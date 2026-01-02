cmake_minimum_required(VERSION 3.17)
project("Translator")

set(ARNOLD_PATH "C:/Program Files/Autodesk/Arnold/maya2022")
set(ARNOLD_INCLUDE_PATH ${ARNOLD_PATH}/include/arnold ${ARNOLD_PATH}/include/mtoa)
set(ARNOLD_LIB_PATH ${ARNOLD_PATH}/lib)
set(ARNOLD_LIB_NAMES ai.lib mtoa_api.lib)

set(MAYA_PATH "D:/Code/mayaDevkit/2022.5/devkitBase")
set(MAYA_INCLUDE_PATH ${MAYA_PATH}/include)
set(MAYA_LIB_PATH ${MAYA_PATH}/lib)
set(MAYA_LIB_NAMES OpenGl32.lib glu32.lib Foundation.lib OpenMaya.lib OpenMayaRender.lib OpenMayaUI.lib OpenMayaAnim.lib OpenMayaFX.lib)

set(MAIN_SOURCE ${CMAKE_CURRENT_SOURCE_DIR}/src/translator.cpp)

include_directories(${MAYA_INCLUDE_PATH} ${ARNOLD_INCLUDE_PATH})
link_directories(${MAYA_LIB_PATH} ${ARNOLD_LIB_PATH})

add_definitions(-DNT_PLUGIN -DREQUIRE_IOSTREAM)
set(CMAKE_CXX_FLAGS_DEBUG "/MD")

add_library(gpucache_translator SHARED ${MAIN_SOURCE})
target_link_libraries(gpucache_translator ${ARNOLD_LIB_NAMES} ${MAYA_LIB_NAMES})


install(TARGETS gpucache_translator DESTINATION ${CMAKE_CURRENT_SOURCE_DIR}/output/extension)


