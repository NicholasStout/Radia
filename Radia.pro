#-------------------------------------------------
#
# Project created by QtCreator 2019-05-14T21:46:16
#
#-------------------------------------------------

QT       += core gui
QT += svg
QT += sql
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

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
    controller.cpp \
    database.cpp \
    dial.cpp \
    dial_layout.cpp \
    face.cpp \
    filehandler.cpp \
    finrender.cpp \
        main.cpp \
    pinnedpopulator.cpp \
    popularitypopulator.cpp \
        radia.cpp \
    model.cpp \
    fin.cpp \
    radia_layout.cpp \
    test_populator.cpp

HEADERS += \
    controller.h \
    database.h \
    dial.h \
    dial_layout.h \
    face.h \
    filehandler.h \
    finrender.h \
    iDial.h \
    iEventHandler.h \
    ipopulator.h \
    pinnedpopulator.h \
    popularitypopulator.h \
        radia.h \
    model.h \
    fin.h \
    radia_layout.h \
    test_populator.h

FORMS += \
        radia.ui

#QMAKE_CXXFLAGS += -fsanitize=address -fno-omit-frame-pointer
QMAKE_CXXFLAGS += -frtti

#QMAKE_LFLAGS += -fsanitize=address

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
