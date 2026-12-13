cmake_minimum_required(VERSION 3.16)
project(CreatureQuest LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(creaturequest src/main.cpp)
set_target_properties(creaturequest PROPERTIES SUFFIX ".js" RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/site")
if(EMSCRIPTEN)
  target_link_options(creaturequest PRIVATE
    "-sWASM=1"
    "-sALLOW_MEMORY_GROWTH=1"
    "-sEXPORTED_FUNCTIONS=['_main','_move_player','_get_player_x','_get_player_y','_get_tile','_get_encounter_count','_reset_game']"
    "-sEXPORTED_RUNTIME_METHODS=['ccall']"
  )
endif()
file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/site")
configure_file(web/index.html "${CMAKE_BINARY_DIR}/site/index.html" COPYONLY)