
# Keep alphabetically sorted.
file(GLOB HDRS "include/tig/*.h")

# Keep alphabetically sorted.
file(GLOB SRCS "src/*.cpp")

add_library(tig_common INTERFACE)

target_include_directories(tig_common INTERFACE
    ${ZLIB_INCLUDE_DIRS}
    ${BINK_COMPAT_INCLUDE_DIR}
    ${MSS_COMPAT_INCLUDE_DIR}
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

target_link_libraries(tig_common INTERFACE
    fpattern::fpattern
    SDL3::SDL3
    SDL3_mixer::SDL3_mixer
    ${ZLIB_LIBRARIES}
    ${BINK_COMPAT_LIBRARY}
    ${MSS_COMPAT_LIBRARY}
)

if(WIN32)
    target_compile_definitions(tig_common INTERFACE
        _CRT_NONSTDC_NO_WARNINGS
        _CRT_SECURE_NO_WARNINGS
    )
endif()

add_library(tig STATIC
    ${HDRS}
    ${SRCS}
)

if(MSVC)
    target_compile_options(tig PRIVATE /J)
elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(tig PRIVATE -funsigned-char)
endif()

# Derive settings from common library.
target_link_libraries(tig PUBLIC tig_common)

# Turn on strict mode (but only for the library itself, hence PRIVATE).
if(MSVC)
    target_compile_options(tig PRIVATE /W4)
else()
    target_compile_options(tig PRIVATE -Wall -Wextra)
endif()

set(TIG_LIBRARY "tig" PARENT_SCOPE)
set(TIG_INCLUDE_DIR "${tig_SOURCE_DIR}/include" PARENT_SCOPE)
