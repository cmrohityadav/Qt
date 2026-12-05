cmake_minimum_required(VERSION 3.19)
project(qobject LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(qobject
    main.cpp
    Task.h Task.cpp
    Taskmanager.h Taskmanager.cpp
)

target_link_libraries(qobject
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS qobject
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
