cmake_minimum_required(VERSION 3.16)

project(circle_calculator VERSION 1.0 LANGUAGES CXX)

# --- Build Settings ---
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Find required components (usually system headers like std::numbers don't need find_package,
# but if you added libraries later, they would go here)
find_package(Threads REQUIRED) # Good practice for some math libs
# --- Executable Creation ---
add_executable(circle_calculator calculate_circle.cpp)

option(STATIC_BUILD "Link statically (for the AppImage)" OFF)
if(STATIC_BUILD)
    target_link_options(circle_calculator PRIVATE -static)
endif()
# Set properties helpful for packaging (optional but recommended)
target_compile_features(circle_calculator PRIVATE cxx_std_23)

# Add install rules so packages can install your app
install(TARGETS circle_calculator DESTINATION bin)
#install(FILES README.md DESTINATION share/circle_calculator) # Optional: install readme if you have one
