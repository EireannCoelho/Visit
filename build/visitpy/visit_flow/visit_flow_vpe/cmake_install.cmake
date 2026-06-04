# Install script for directory: /home/users/ecoelho/visit3.4.0/src/visitpy/visit_flow/visit_flow_vpe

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
  
            if("${CMAKE_INSTALL_PREFIX}" MATCHES "^/.*")
               set(PREFIX_DIR_ABSOLUTE "${CMAKE_INSTALL_PREFIX}")
            else()
               get_filename_component(PREFIX_DIR_ABSOLUTE "/usr/local" ABSOLUTE BASE_DIR "/home/users/ecoelho/visit3.4.0/build")
            endif()
            execute_process(WORKING_DIRECTORY /home/users/ecoelho/visit3.4.0/src/visitpy/visit_flow/visit_flow_vpe
                COMMAND /home/users/hank/third_party/python/3.7.7/linux-x86_64_gcc-11.4/bin/python3 setup.py -v
                    build   --build-base=/home/users/ecoelho/visit3.4.0/build/visitpy/visit_flow/visit_flow_vpe/build_install
                    install --install-purelib=${PREFIX_DIR_ABSOLUTE}/3.4.0/linux-x86_64/lib/site-packages
                OUTPUT_VARIABLE PY_DIST_UTILS_INSTALL_OUT)
            message("${PY_DIST_UTILS_INSTALL_OUT}")
            
endif()

