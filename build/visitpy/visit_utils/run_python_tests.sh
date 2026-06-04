#!/bin/sh

# Copyright (c) Lawrence Livermore National Security, LLC and other VisIt
# Project developers.  See the top-level LICENSE file for dates and other
# details.  No copyright assignment is required to contribute to VisIt.

cd /home/users/ecoelho/visit3.4.0/src/visitpy/visit_utils
#
/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/bin/python3 -B setup.py test $@
#
cd /home/users/ecoelho/visit3.4.0/build/visitpy/visit_utils
