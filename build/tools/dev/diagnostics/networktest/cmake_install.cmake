# Install script for directory: /home/users/ecoelho/visit3.4.0/src/tools/dev/diagnostics/networktest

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
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient"
         RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin" TYPE EXECUTABLE FILES "/home/users/ecoelho/visit3.4.0/build/exe/networktestclient")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestclient")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver"
         RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin" TYPE EXECUTABLE FILES "/home/users/ecoelho/visit3.4.0/build/exe/networktestserver")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver"
         OLD_RPATH "/home/users/ecoelho/visit3.4.0/build/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib:"
         NEW_RPATH "/usr/local/lib:/home/users/hank/third_party/zlib/1.2.11/linux-x86_64_gcc-11.4/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin/networktestserver")
    endif()
  endif()
endif()

