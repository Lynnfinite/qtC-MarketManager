/********************************************************************************
** Form generated from reading UI file 'dialog_info.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_INFO_H
#define UI_DIALOG_INFO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_Dialog_Info
{
public:
    QLabel *Info;

    void setupUi(QDialog *Dialog_Info)
    {
        if (Dialog_Info->objectName().isEmpty())
            Dialog_Info->setObjectName("Dialog_Info");
        Dialog_Info->resize(258, 208);
        Dialog_Info->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        Info = new QLabel(Dialog_Info);
        Info->setObjectName("Info");
        Info->setGeometry(QRect(50, 20, 181, 161));
        Info->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        retranslateUi(Dialog_Info);

        QMetaObject::connectSlotsByName(Dialog_Info);
    } // setupUi

    void retranslateUi(QDialog *Dialog_Info)
    {
        Dialog_Info->setWindowTitle(QCoreApplication::translate("Dialog_Info", "Dialog", nullptr));
        Info->setText(QCoreApplication::translate("Dialog_Info", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_Info: public Ui_Dialog_Info {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_INFO_H
