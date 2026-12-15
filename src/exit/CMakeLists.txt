
add_library(Exit STATIC)

add_library(CtrlC::Exit ALIAS Exit)

target_compile_features(Exit PUBLIC cxx_std_23)

if (WIN32)
    target_sources(Exit PRIVATE Windows.cpp)
elseif (UNIX)
    target_sources(Exit PRIVATE Posix.cpp)
else ()
    message(FATAL_ERROR "Unsupported platform")
endif ()

target_include_directories(Exit
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)
