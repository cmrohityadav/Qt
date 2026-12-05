cmake_minimum_required(VERSION 3.19)
project(basic_console LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(basic_console
    main.cpp
)

target_link_libraries(basic_console
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS basic_console
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
