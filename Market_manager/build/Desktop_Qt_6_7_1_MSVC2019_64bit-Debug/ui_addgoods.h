/********************************************************************************
** Form generated from reading UI file 'addgoods.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDGOODS_H
#define UI_ADDGOODS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddGoods
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *name;
    QLineEdit *guarantee;
    QLineEdit *date;
    QLineEdit *category;
    QLineEdit *quantity;
    QLineEdit *warranty;
    QLineEdit *color;
    QLineEdit *price;
    QPushButton *saveButton;

    void setupUi(QWidget *AddGoods)
    {
        if (AddGoods->objectName().isEmpty())
            AddGoods->setObjectName("AddGoods");
        AddGoods->resize(195, 300);
        AddGoods->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        verticalLayoutWidget = new QWidget(AddGoods);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(30, 10, 141, 281));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        name = new QLineEdit(verticalLayoutWidget);
        name->setObjectName("name");

        verticalLayout->addWidget(name);

        guarantee = new QLineEdit(verticalLayoutWidget);
        guarantee->setObjectName("guarantee");

        verticalLayout->addWidget(guarantee);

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


        retranslateUi(AddGoods);

        QMetaObject::connectSlotsByName(AddGoods);
    } // setupUi

    void retranslateUi(QWidget *AddGoods)
    {
        AddGoods->setWindowTitle(QCoreApplication::translate("AddGoods", "Form", nullptr));
#if QT_CONFIG(tooltip)
        name->setToolTip(QCoreApplication::translate("AddGoods", "<html><head/><body><p>\345\246\202\346\227\240\357\274\214\345\210\231\344\270\215\345\241\253</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        saveButton->setText(QCoreApplication::translate("AddGoods", "\344\277\235\345\255\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddGoods: public Ui_AddGoods {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDGOODS_H
