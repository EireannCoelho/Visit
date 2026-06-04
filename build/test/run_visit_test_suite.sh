#!/bin/bash
#
# Developers beware...if you are doing development on any of VisIt's test
# harness python code or on data files being used in testing, you will 
# need to remake each time you make a change you wish to test. This is
# because the files need to get copied to their appropriate place in the
# build dir.
#
env PYTHONPATH=/home/users/ecoelho/visit3.4.0/build/lib/site-packages/ \
/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/bin/python3 /home/users/ecoelho/visit3.4.0/src/test/run_visit_test_suite.py \
   -d /home/users/ecoelho/visit3.4.0/build/testdata/ \
   -b /home/users/ecoelho/visit3.4.0/src/test/../../test/baseline/  \
   -t /home/users/ecoelho/visit3.4.0/src/test/tests \
   -o output \
   -s /home/users/ecoelho/visit3.4.0/src/test/skip.json \
   --src /home/users/ecoelho/visit3.4.0/src \
   --cmake /home/users/hank/third_party/cmake/3.24.3/linux-x86_64_gcc-11.4/bin/cmake \
   -e /home/users/ecoelho/visit3.4.0/build/bin/visit "$@"
