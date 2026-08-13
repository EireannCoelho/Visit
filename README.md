# My changes to bugs in Visit 3.4.0

# Bug #19215
## What the bug was

VisIt’s ASCII database readers relied heavily on atoi and atof, which don’t report parse errors and silently 
accept partial or invalid input (e.g. "12abc" becomes 12, "foo" becomes 0). That made corrupted or malformed 
ASCII files hard to diagnose, especially when failures happened deep into a large file read.

## What I did to fix it

I added centralized parsing helpers, StringHelpers::vstrtonum and try_vstrtonum, built on strtol/strtod with 
errno, endptr, and trailing-junk checks, then migrated database and common code to use them instead of atoi/atof. 
I also updated StringToInt and str_to_u_numeric to use the new utilities, fixed ConfigManager to respect LC_NUMERIC,
and added a CI script to prevent regressions.

## Challenges I ran into

The draft PR branch wasn’t available locally, so I had to reconstruct the approach from the existing design and 
migrate a large number of call sites consistently. Another tricky part was matching old reader behavior without 
reintroducing silent truncation—fixed-width and multi-value lines needed careful handling, especially where readers
null-terminate substrings or use eptr for partial parsing.

## How I verified it works

I ran StringHelpers_test and additional smoke checks for valid input, invalid input, default-value fallback, 
unsigned rejection, and multi-value parsing with eptr. I also ran check_ascii_parsing.sh to confirm no atoi/atof/atol
remain in src/databases and src/common, and verified migrated plugins like Spheral, Cube, and Tecplot still compile 
against the updated code.


# Bug #18494
## What the bug was
VisIt uses two pipeline arrays, avtOriginalCellNumbers and avtOriginalNodeNumbers, to map sliced or modified meshes
back to original cell/node ids for picking, queries, and named selections. The bug was that they used inconsistent 
32-bit types (vtkUnsignedIntArray vs vtkIntArray), which was error-prone, limited domains to roughly one billion 
elements, and included a latent pick-query downcast that silently failed on node lookups.

## What I did to fix it
I unified both arrays on signed 64-bit vtkIdTypeArray / vtkIdType, updating every producer and typed consumer 
(creators, downcasts, raw pointer reads, and GetDataType() checks) across about 43 source files while leaving 
type-agnostic vtkDataArray* code unchanged. I also added 64-bit VTK↔VTK-m conversion support in 
avtDataRepresentation.C so the arrays are not dropped after the type change.

## Challenges I ran into
The fix was cross-cutting—any missed typed access could cause silent corruption after widening from 4 to 8 bytes 
per value—and required special handling for MIR’s -1 sentinel, named selections, Label plot type checks, and 
Exodus’s compose logic. Build issues added friction: missing upstream source files blocked CMake, ix-dev lacks 
Silo and VTKm for full runtime testing, and build artifacts were accidentally mixed into the commit.

## How I verified it works
I verified the change by compiling individual sources, confirming sizeof(vtkIdType) == 8, completing CMake 
configure, and building/linking core libraries (avtpipeline_ser, avtdatabase_ser, avtquery_ser, visit_vtk, 
ELabelPlot_ser, winutil), plus auditing for leftover wrong downcasts and (unsigned int *) reads. I have not 
yet run a full runtime smoke test (pick after slice, VTKm round-trip, or Silo workflows), since those need a 
complete engine/viewer build and config options not enabled on ix-dev.

# Bug #20181
## What the bug was
avtMeshMetaData had rarely used fields hasNumberCells and numberCells, set by only four database plugins and 
used in one place: IndexSelect’s default max index for 1D point/unstructured meshes. Most readers never set them,
so IndexSelect often got wrong or useless defaults; the fields were mostly redundant with logicalBounds[0], which 
those plugins already set to the same value.

## What I did to fix it
I removed the fields and SetNumberCells/UnsetNumberCells from the attribute definition and generated bindings 
(C++, Java, Python), deleted all SetNumberCells calls in Vs, Geqdsk, Nektar++, and M3DC1, and changed IndexSelect 
to use mmd->logicalBounds[0] instead of mmd->numberCells in both the .C and .code sources.

## Challenges I ran into
There was no configured CMake build tree, so I couldn’t compile or run a live smoke test. The Java and Python 
bindings needed careful hand-editing and renumbering of field indices after removing two fields from the type map,
since codegen tools weren’t available to regenerate them.

## How I verified it works
I grepped the repo and confirmed no remaining references to numberCells, hasNumberCells, or the related
setters/getters. I also checked consistency across files (50-field TMFS, matching SelectAll/GetFieldName/FieldsEqual
counts, Java indices 0–49) and confirmed every database that had set numberCells also set logicalBounds[0] to the 
same value, so IndexSelect behavior should be unchanged.


# Time estimate 
## Bug 19215: 5 hours
## Bug 18494: 4.5 hours 
## Bug 20181: 3 hours 
