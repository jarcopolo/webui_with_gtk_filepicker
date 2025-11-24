cmake_minimum_required(VERSION 3.30)
project(webui_with_gtk_filepicker C)

set(CMAKE_C_STANDARD 11)

# Find and include all .a files from the lib/ directory
file(GLOB_RECURSE STATIC_LIBRARIES "lib/*.a")

# Find GTK3
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTK REQUIRED IMPORTED_TARGET gtk+-3.0)


include_directories(${PROJECT_SOURCE_DIR}/include)

add_executable(webui_with_gtk_filepicker
        src/main.c
        include/webui.h
        ext/osdialog.c
        ext/osdialog_gtk.c
)


target_link_libraries(webui_with_gtk_filepicker
        ${STATIC_LIBRARIES}
        PkgConfig::GTK
)

