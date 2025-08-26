/********************************************************************************
** Form generated from reading UI file 'dialog_add.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_ADD_H
#define UI_DIALOG_ADD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog_Add
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *name;
    QLineEdit *date;
    QLineEdit *category;
    QLineEdit *quantity;
    QLineEdit *warranty;
    QLineEdit *guarantee;
    QLineEdit *color;
    QLineEdit *price;
    QPushButton *saveButton;

    void setupUi(QDialog *Dialog_Add)
    {
        if (Dialog_Add->objectName().isEmpty())
            Dialog_Add->setObjectName("Dialog_Add");
        Dialog_Add->resize(193, 345);
        Dialog_Add->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        verticalLayoutWidget = new QWidget(Dialog_Add);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 10, 151, 321));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        name = new QLineEdit(verticalLayoutWidget);
        name->setObjectName("name");

        verticalLayout->addWidget(name);

        date = new QLineEdit(verticalLayoutWidget);
        date->setObjectName("date");

        verticalLayout->addWidget(date);

        category = new QLineEdit(verticalLayoutWidget);
        category->setObjectName("category");

        verticalLayout->addWidget(category);

        quantity = new QLineEdit(verticalLayoutWidget);
        quantity->setObjectName("quantity");

        verticalLayout->addWidget(quantity);

        warranty = new QLineEdit(verticalLayoutWidget);
        warranty->setObjectName("warranty");

        verticalLayout->addWidget(warranty);

        guarantee = new QLineEdit(verticalLayoutWidget);
        guarantee->setObjectName("guarantee");

        verticalLayout->addWidget(guarantee);

        color = new QLineEdit(verticalLayoutWidget);
        color->setObjectName("color");

        verticalLayout->addWidget(color);

        price = new QLineEdit(verticalLayoutWidget);
        price->setObjectName("price");

        verticalLayout->addWidget(price);

        saveButton = new QPushButton(verticalLayoutWidget);
        saveButton->setObjectName("saveButton");
        saveButton->setStyleSheet(QString::fromUtf8("color:black;"));

        verticalLayout->addWidget(saveButton);


        retranslateUi(Dialog_Add);

        QMetaObject::connectSlotsByName(Dialog_Add);
    } // setupUi

    void retranslateUi(QDialog *Dialog_Add)
    {
        Dialog_Add->setWindowTitle(QCoreApplication::translate("Dialog_Add", "Dialog", nullptr));
#if QT_CONFIG(tooltip)
        name->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\277\205\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        date->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\277\205\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        category->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\277\205\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        quantity->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\277\205\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        warranty->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\246\202\346\227\240\357\274\214\345\210\231\344\270\215\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        guarantee->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\246\202\346\227\240\357\274\214\345\210\231\344\270\215\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        color->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\246\202\346\227\240\357\274\214\345\210\231\344\270\215\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        price->setToolTip(QCoreApplication::translate("Dialog_Add", "<html><head/><body><p><span style=\" color:#0000ff;\">\345\277\205\345\241\253</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        saveButton->setText(QCoreApplication::translate("Dialog_Add", "\344\277\235\345\255\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_Add: public Ui_Dialog_Add {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_ADD_H
