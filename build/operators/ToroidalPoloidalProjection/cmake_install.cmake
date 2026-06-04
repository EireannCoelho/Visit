# Install script for directory: /home/users/ecoelho/visit3.4.0/src/operators/ToroidalPoloidalProjection

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/usr/local")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/plugins/operators/libIToroidalPoloidalProjectionOperator.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib/.:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libIToroidalPoloidalProjectionOperator.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qwt/6.1.2/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/plugins/operators/libGToroidalPoloidalProjectionOperator.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib/.:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qwt/6.1.2/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/qwt/6.1.2/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libGToroidalPoloidalProjectionOperator.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/plugins/operators/libVToroidalPoloidalProjectionOperator.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib/.:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/qt/5.14.2/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libVToroidalPoloidalProjectionOperator.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/plugins/operators/libSToroidalPoloidalProjectionOperator.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib/.:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libSToroidalPoloidalProjectionOperator.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib/.:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/plugins/operators/libEToroidalPoloidalProjectionOperator_ser.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

