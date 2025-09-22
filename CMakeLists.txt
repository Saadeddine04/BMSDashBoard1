# Copyright (C) 2023 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial OR BSD-3-Clause
cmake_minimum_required(VERSION 3.16)

project(BMSDashboard1 VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick Widgets Charts)

qt_standard_project_setup(REQUIRES 6.8)

qt_add_executable(appBMSDashboard1
    main.cpp
    BMS.h
    BMS.cpp


)

qt_add_qml_module(appBMSDashboard1
    URI BMSDashboard1
    VERSION 1.0
    QML_FILES
    qml/Main.qml
        QML_FILES qml/BmsLogo.qml
        QML_FILES qml/BmsInfo.qml
        QML_FILES qml/SystemOnline.qml
        QML_FILES qml/Header.qml
        QML_FILES qml/BmsInfo1.qml
        QML_FILES qml/ProgBar.qml
        QML_FILES qml/StatusCard2.qml
        QML_FILES qml/BmsInfo2.qml
        QML_FILES qml/BmsInfo3.qml
        QML_FILES qml/BmsFailureState.qml
        QML_FILES qml/Icon.qml
        QML_FILES qml/StatusCard3.qml
        QML_FILES qml/SOC.qml
        QML_FILES qml/ErrorModel.qml
        QML_FILES qml/WarningModel.qml
        QML_FILES qml/chart1.qml


        QML_FILES qml/Button.qml


        RESOURCES resources.qrc
        SOURCES BMS.h BMS.cpp
        SOURCES bmsdataprovider.h bmsdataprovider.cpp
        SOURCES statuscard.h statuscard.cpp
        SOURCES statuscard3.h statuscard3.cpp
        SOURCES bms_info2.h bms_info2.cpp
        SOURCES bms_info2.h bms_info2.cpp
        SOURCES bms_info3.h bms_info3.cpp
        SOURCES BmsData.h
        SOURCES bmsfailurestate.h bmsfailurestate.cpp
        SOURCES statusfailure.h statusfailure.cpp
        RESOURCES icons.qrc
)
qt_add_resources(myapp "resources"
PREFIX "qml/icons/battery.png"
FILES qml/icons/battery.png
)


# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
set_target_properties(appBMSDashboard1 PROPERTIES
#    MACOSX_BUNDLE_GUI_IDENTIFIER com.example.appBMSDashboard1
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appBMSDashboard1
    PRIVATE Qt6::Quick  Qt6::Widgets Qt6::Charts

)

include(GNUInstallDirs)
install(TARGETS appBMSDashboard1
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
