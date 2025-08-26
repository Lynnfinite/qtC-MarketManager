/********************************************************************************
** Form generated from reading UI file 'dialog_delete.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_DELETE_H
#define UI_DIALOG_DELETE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Dialog_Delete
{
public:
    QLineEdit *text;
    QPushButton *sure;

    void setupUi(QDialog *Dialog_Delete)
    {
        if (Dialog_Delete->objectName().isEmpty())
            Dialog_Delete->setObjectName("Dialog_Delete");
        Dialog_Delete->resize(400, 67);
        Dialog_Delete->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        text = new QLineEdit(Dialog_Delete);
        text->setObjectName("text");
        text->setGeometry(QRect(20, 20, 251, 23));
        sure = new QPushButton(Dialog_Delete);
        sure->setObjectName("sure");
        sure->setGeometry(QRect(300, 20, 80, 24));
        sure->setStyleSheet(QString::fromUtf8("color:black;"));

        retranslateUi(Dialog_Delete);

        QMetaObject::connectSlotsByName(Dialog_Delete);
    } // setupUi

    void retranslateUi(QDialog *Dialog_Delete)
    {
        Dialog_Delete->setWindowTitle(QCoreApplication::translate("Dialog_Delete", "Dialog", nullptr));
        sure->setText(QCoreApplication::translate("Dialog_Delete", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_Delete: public Ui_Dialog_Delete {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_DELETE_H
