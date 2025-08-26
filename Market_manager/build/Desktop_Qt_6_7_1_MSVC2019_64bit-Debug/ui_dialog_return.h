/********************************************************************************
** Form generated from reading UI file 'dialog_return.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_RETURN_H
#define UI_DIALOG_RETURN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog_return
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
    QLineEdit *number;
    QLineEdit *reason;
    QPushButton *pushButton;

    void setupUi(QDialog *Dialog_return)
    {
        if (Dialog_return->objectName().isEmpty())
            Dialog_return->setObjectName("Dialog_return");
        Dialog_return->resize(203, 367);
        Dialog_return->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        verticalLayoutWidget = new QWidget(Dialog_return);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 20, 160, 321));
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

        number = new QLineEdit(verticalLayoutWidget);
        number->setObjectName("number");

        verticalLayout->addWidget(number);

        reason = new QLineEdit(verticalLayoutWidget);
        reason->setObjectName("reason");

        verticalLayout->addWidget(reason);

        pushButton = new QPushButton(verticalLayoutWidget);
        pushButton->setObjectName("pushButton");
        pushButton->setStyleSheet(QString::fromUtf8("color:black;"));

        verticalLayout->addWidget(pushButton);


        retranslateUi(Dialog_return);

        QMetaObject::connectSlotsByName(Dialog_return);
    } // setupUi

    void retranslateUi(QDialog *Dialog_return)
    {
        Dialog_return->setWindowTitle(QCoreApplication::translate("Dialog_return", "Dialog", nullptr));
        pushButton->setText(QCoreApplication::translate("Dialog_return", "\347\241\256\350\256\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_return: public Ui_Dialog_return {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_RETURN_H
