
add_library(Notify STATIC)

add_library(CtrlC::Notify ALIAS Notify)

target_compile_features(Notify PUBLIC cxx_std_23)

if (WIN32)
    target_sources(Notify PRIVATE Windows.cpp)
elseif (UNIX)
    find_path(SYSTEMD_INCLUDE_DIR systemd/sd-daemon.h REQUIRED)

    find_library(SYSTEMD_LIBRARY systemd REQUIRED)

    target_sources(Notify PRIVATE Posix.cpp)

    target_include_directories(Notify PRIVATE
            ${SYSTEMD_INCLUDE_DIR}
    )

    target_link_libraries(Notify PRIVATE
            ${SYSTEMD_LIBRARY}
    )
else ()
    message(FATAL_ERROR "Unsupported platform")
endif ()

target_include_directories(Notify
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)
