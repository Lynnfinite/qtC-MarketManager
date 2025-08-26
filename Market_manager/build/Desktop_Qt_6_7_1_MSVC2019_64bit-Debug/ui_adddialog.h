/********************************************************************************
** Form generated from reading UI file 'adddialog.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDDIALOG_H
#define UI_ADDDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddDialog
{
public:
    QLineEdit *nameEditor;
    QPushButton *saveButton;

    void setupUi(QWidget *AddDialog)
    {
        if (AddDialog->objectName().isEmpty())
            AddDialog->setObjectName("AddDialog");
        AddDialog->resize(182, 300);
        AddDialog->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        nameEditor = new QLineEdit(AddDialog);
        nameEditor->setObjectName("nameEditor");
        nameEditor->setGeometry(QRect(30, 20, 113, 31));
        nameEditor->setStyleSheet(QString::fromUtf8("color:black;"));
        saveButton = new QPushButton(AddDialog);
        saveButton->setObjectName("saveButton");
        saveButton->setGeometry(QRect(50, 250, 80, 31));
        saveButton->setStyleSheet(QString::fromUtf8("color: black;\n"
"background-color: rgb(197, 197, 197);\n"
"font: 12px;\n"
"border: 3px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));

        retranslateUi(AddDialog);

        QMetaObject::connectSlotsByName(AddDialog);
    } // setupUi

    void retranslateUi(QWidget *AddDialog)
    {
        AddDialog->setWindowTitle(QCoreApplication::translate("AddDialog", "Form", nullptr));
#if QT_CONFIG(tooltip)
        nameEditor->setToolTip(QCoreApplication::translate("AddDialog", "<html><head/><body><p>name\357\274\232</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        saveButton->setText(QCoreApplication::translate("AddDialog", "\344\277\235\345\255\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddDialog: public Ui_AddDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDDIALOG_H
