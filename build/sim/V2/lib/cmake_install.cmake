# Install script for directory: /home/users/ecoelho/visit3.4.0/src/sim/V2/lib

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib" TYPE STATIC_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/lib/libsimV2.a")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib" TYPE STATIC_LIBRARY FILES "/home/users/ecoelho/visit3.4.0/build/lib/libsimV2f.a")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so"
         RPATH "/usr/local/lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib" TYPE SHARED_LIBRARY PERMISSIONS OWNER_READ OWNER_WRITE OWNER_EXECUTE GROUP_READ GROUP_WRITE GROUP_EXECUTE WORLD_READ WORLD_EXECUTE FILES "/home/users/ecoelho/visit3.4.0/build/lib/libsimV2dyn.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so"
         OLD_RPATH "::::::::::::::"
         NEW_RPATH "/usr/local/lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/lib/libsimV2dyn.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/3.4.0/linux-x86_64/libsim/V2/include" TYPE FILE PERMISSIONS OWNER_READ OWNER_WRITE GROUP_READ GROUP_WRITE WORLD_READ FILES
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisItControlInterface_V2.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisItControlInterface_V2_plotting.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisItDataInterface_V2.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisItInterfaceTypes_V2.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_CSGMesh.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_CommandMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_CurveData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_CurveMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_CurvilinearMesh.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_DomainBoundaries.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_DomainList.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_DomainNesting.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_ExpressionMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_MaterialData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_MaterialMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_MeshMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_MessageMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_NameList.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_OptionList.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_PointMesh.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_RectilinearMesh.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_SimulationMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_SpeciesData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_SpeciesMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_UnstructuredMesh.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_VariableData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_VariableMetaData.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_View2D.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/VisIt_View3D.h"
    "/home/users/ecoelho/visit3.4.0/src/sim/V2/lib/visitfortransimV2interface.inc"
    )
endif()

