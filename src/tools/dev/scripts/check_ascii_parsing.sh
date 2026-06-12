#!/usr/bin/env bash
# Copyright (c) Lawrence Livermore National Security, LLC and other VisIt
# Project developers.  See the top-level LICENSE file for dates and other
# details.  No copyright assignment is required to contribute to VisIt.
#
# Fail if unchecked C atoi/atof/atol appear in database or common code.
# Use StringHelpers::vstrtonum / try_vstrtonum instead (issue #19215).

set -euo pipefail

ROOT="$(cd "$(dirname "$0")/../../.." && pwd)"
PATTERN='\\b(atoi|atof|atol)\\('
GLOB='*.{C,cxx,cpp,h,hpp}'

cd "$ROOT"

matches=""
if command -v rg >/dev/null 2>&1; then
    matches=$(rg -n "$PATTERN" src/databases src/common --glob "$GLOB" || true)
else
    matches=$(grep -RInE "$PATTERN" \
        --include='*.C' --include='*.cxx' --include='*.cpp' \
        --include='*.h' --include='*.hpp' \
        src/databases src/common 2>/dev/null || true)
fi

if [ -n "$matches" ]; then
    echo "ERROR: Found unchecked atoi/atof/atol in src/databases or src/common." >&2
    echo "Use StringHelpers::vstrtonum or try_vstrtonum instead." >&2
    echo "$matches" >&2
    exit 1
fi

echo "check_ascii_parsing: OK"
