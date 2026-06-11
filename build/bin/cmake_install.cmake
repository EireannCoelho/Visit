# Install script for directory: /home/users/ecoelho/visit3.4.0/src/bin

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE FILE PERMISSIONS OWNER_READ OWNER_WRITE OWNER_EXECUTE GROUP_READ GROUP_WRITE GROUP_EXECUTE WORLD_READ WORLD_EXECUTE FILES
    "/home/users/ecoelho/visit3.4.0/src/bin/Doxyfile"
    "/home/users/ecoelho/visit3.4.0/src/bin/curv3dprep"
    "/home/users/ecoelho/visit3.4.0/src/bin/frontendlauncher"
    "/home/users/ecoelho/visit3.4.0/src/bin/frontendlauncher.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/makemili_driver"
    "/home/users/ecoelho/visit3.4.0/src/bin/mcurvit"
    "/home/users/ecoelho/visit3.4.0/src/bin/mkgrdbl"
    "/home/users/ecoelho/visit3.4.0/src/bin/mpeg2encode"
    "/home/users/ecoelho/visit3.4.0/src/bin/qtviswinExample"
    "/home/users/ecoelho/visit3.4.0/src/bin/qtvtkExample"
    "/home/users/ecoelho/visit3.4.0/src/bin/qvtkopenglExample"
    "/home/users/ecoelho/visit3.4.0/src/bin/regen-ajp"
    "/home/users/ecoelho/visit3.4.0/src/bin/run_doxygen"
    "/home/users/ecoelho/visit3.4.0/src/bin/surfcomp"
    "/home/users/ecoelho/visit3.4.0/src/bin/text2polys"
    "/home/users/ecoelho/visit3.4.0/src/bin/time_annotation"
    "/home/users/ecoelho/visit3.4.0/src/bin/visit"
    "/home/users/ecoelho/visit3.4.0/src/bin/visit_composite"
    "/home/users/ecoelho/visit3.4.0/src/bin/visit_transition"
    "/home/users/ecoelho/visit3.4.0/src/bin/visitconvert"
    "/home/users/ecoelho/visit3.4.0/src/bin/visitprotocol"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2atts"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2avt"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2cmake"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2info"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2java"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2plugin"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2python"
    "/home/users/ecoelho/visit3.4.0/src/bin/xml2window"
    "/home/users/ecoelho/visit3.4.0/src/bin/xmledit"
    "/home/users/ecoelho/visit3.4.0/src/bin/xmltest"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/bin" TYPE FILE PERMISSIONS OWNER_READ OWNER_WRITE OWNER_EXECUTE GROUP_READ GROUP_WRITE GROUP_EXECUTE WORLD_READ WORLD_EXECUTE FILES "/home/users/ecoelho/visit3.4.0/src/bin/internallauncher")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/bin" TYPE FILE PERMISSIONS OWNER_READ OWNER_WRITE OWNER_EXECUTE GROUP_READ GROUP_WRITE GROUP_EXECUTE WORLD_READ WORLD_EXECUTE FILES
    "/home/users/ecoelho/visit3.4.0/src/bin/makemovie.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/makemoviemain.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/visitcinema.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/visitcinemamain.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/visitdiff.py"
    "/home/users/ecoelho/visit3.4.0/src/bin/makemili_driver_ser"
    )
endif()

