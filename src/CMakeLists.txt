# Note that headers are optional, and do not affect add_library, but they will not
# show up in IDEs unless they are listed in add_library.

# Make a main target
add_executable(pegboard main.c)

# Might need this later if I want to write some type of library
# target_include_directories(modern_library PUBLIC ../include)

# This depends on (header only) boost

# All users of this library will need at least C++11
target_compile_features(pegboard PUBLIC c_std_17)

# IDEs should put the headers in a nice place
source_group(
  TREE "${PROJECT_SOURCE_DIR}/include"
  PREFIX "Header Files"
  FILES ${HEADER_LIST})

