# General  info
cmake_minimum_required(VERSION 3.23)
set(PROJECT_NAME FightClubGame)
project(${PROJECT_NAME} VERSION 1.0.0)
message( "-----------------------Project files genertion for ${PROJECT_NAME} --------------------")

# comomn options
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
message( "Output directory: ${CMAKE_RUNTIME_OUTPUT_DIRECTORY}")
set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT ${PROJECT_NAME})

# cpp options
set (CMAKE_CXX_STANDARD 20)
#set (CMAKE_CXX_FLAGS_DEBUG "${CMAKE_CXX_FLAGS_DEBUG} /FA")

#app options
set(SOURCES 
    SOURCE/Source.cpp 
    SOURCE/Game/Character.cpp 
    SOURCE/Utils/Math.cpp 
    SOURCE/Game/Weapon.cpp)
set(INCLUDES 
    SOURCE/Game/Character.h 
    SOURCE/Utils/Math.h 
    SOURCE/Game/Weapon.h)

    source_group("Source files/Utils" FILES "Source/Utils/Math.cpp")
    source_group("Header files/Utils" FILES "Source/Utils/Math.h")

    source_group("Source files/Game" FILES "Source/Game/Weapon.cpp" "Source files/Game" FILES "Source/Game/Character.cpp")
    source_group("Header files/Game" FILES "Source/Game/Weapon.h" "Source files/Game" FILES "Source/Game/Character.h")

add_executable(${PROJECT_NAME} ${SOURCES} ${INCLUDES})

# includes
target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Source)

target_compile_options(${PROJECT_NAME} PRIVATE /FAc)


message("Compiler flags: ${CMAKE_CXX_FLAGS}")
message("Compiler debug flags: ${CMAKE_CXX_FLAGS_DEBUG}")
message("Compiler release flags: ${CMAKE_CXX_FLAGS_RELEASE}")