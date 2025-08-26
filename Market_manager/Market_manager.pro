QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    dailygoods.cpp \
    dialog_add.cpp \
    dialog_delete.cpp \
    dialog_info.cpp \
    dialog_return.cpp \
    dialog_sale.cpp \
    electricalappliance.cpp \
    food.cpp \
    goods.cpp \
    item.cpp \
    main.cpp \
    order.cpp \
    return_order.cpp \
    sale_order.cpp \
    supermarket.cpp \
    widget.cpp

HEADERS += \
    dailygoods.h \
    dialog_add.h \
    dialog_delete.h \
    dialog_info.h \
    dialog_return.h \
    dialog_sale.h \
    electricalappliance.h \
    food.h \
    goods.h \
    item.h \
    order.h \
    return_order.h \
    sale_order.h \
    supermarket.h \
    widget.h

FORMS += \
    dialog_add.ui \
    dialog_delete.ui \
    dialog_info.ui \
    dialog_return.ui \
    dialog_sale.ui \
    widget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    background.qrc \
    files.qrc
