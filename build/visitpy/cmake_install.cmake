# Install script for directory: /home/users/ecoelho/visit3.4.0/src/visitpy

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
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so"
         RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib" TYPE SHARED_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/lib/libvisitpy.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/libvisitpy.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli"
         RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin" TYPE EXECUTABLE FILES "/home/users/ecoelho/visit3.4.0/build/exe/cli")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/cli")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so"
         RPATH "\$ORIGIN:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit" TYPE MODULE FILES "/home/users/ecoelho/visit3.4.0/build/lib/site-packages/visit/visitmodule.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so"
         OLD_RPATH "/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "\$ORIGIN:/home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/lib/site-packages/visit/visitmodule.so")
    endif()
  endif()
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/visitmodule/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/visit_utils/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/visit_flow/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/pyavt/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/mpicom/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/users/ecoelho/visit3.4.0/build/visitpy/pyui/cmake_install.cmake")
endif()

