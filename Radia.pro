#-------------------------------------------------
#
# Project created by QtCreator 2019-05-14T21:46:16
#
#-------------------------------------------------

QT       += core gui
QT += svg
QT += sql
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
INCLUDEPATH += $$PWD/src
TARGET = Radia
TEMPLATE = app

# The following define makes your compiler emit warnings if you use
# any feature of Qt which has been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

CONFIG += c++11

SOURCES += \
    src/controller.cpp \
    src/dials/dial.cpp \
    src/dials/dial_layout.cpp \
    src/faces/face.cpp \
    src/fins/fin.cpp \
    src/fins/finrender.cpp \
    src/main.cpp \
    src/populators/database.cpp \
    src/populators/filehandler.cpp \
    src/populators/pinnedpopulator.cpp \
    src/populators/popularitypopulator.cpp \
    src/populators/test_populator.cpp \
    src/radia.cpp \
    src/radia_layout.cpp

HEADERS += \
    src/controller.h \
    src/dials/dial.h \
    src/dials/dial_layout.h \
    src/dials/iDial.h \
    src/faces/face.h \
    src/fins/fin.h \
    src/fins/finrender.h \
    src/populators/database.h \
    src/populators/filehandler.h \
    src/populators/ipopulator.h \
    src/populators/pinnedpopulator.h \
    src/populators/popularitypopulator.h \
    src/populators/test_populator.h \
    src/radia.h \
    src/radia_layout.h \
    src/shared/iEventHandler.h

FORMS += \
        radia.ui

#QMAKE_CXXFLAGS += -fsanitize=address -fno-omit-frame-pointer
QMAKE_CXXFLAGS += -frtti

#QMAKE_LFLAGS += -fsanitize=address

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
