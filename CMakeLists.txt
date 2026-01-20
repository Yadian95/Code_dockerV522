# For more information about build system see
# https://docs.espressif.com/projects/esp-idf/en/latest/api-guides/build-system.html
# The following five lines of boilerplate have to be in your project's
# CMakeLists in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.5)

set(ADF_PATH "/opt/esp/esp-adf")

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(oxy_puppy_show_V2 VERSION 2.0)