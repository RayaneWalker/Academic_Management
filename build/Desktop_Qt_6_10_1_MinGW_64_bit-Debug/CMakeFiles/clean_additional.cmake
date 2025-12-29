# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\ProjectCpp_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ProjectCpp_autogen.dir\\ParseCache.txt"
  "ProjectCpp_autogen"
  )
endif()
