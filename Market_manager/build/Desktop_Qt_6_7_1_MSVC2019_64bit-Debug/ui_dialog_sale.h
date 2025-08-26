/********************************************************************************
** Form generated from reading UI file 'dialog_sale.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_SALE_H
#define UI_DIALOG_SALE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog_sale
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *ID_text;
    QLineEdit *quantity_text;
    QPushButton *sell_out;

    void setupUi(QDialog *Dialog_sale)
    {
        if (Dialog_sale->objectName().isEmpty())
            Dialog_sale->setObjectName("Dialog_sale");
        Dialog_sale->resize(222, 300);
        Dialog_sale->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        verticalLayoutWidget = new QWidget(Dialog_sale);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(30, 30, 160, 231));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        ID_text = new QLineEdit(verticalLayoutWidget);
        ID_text->setObjectName("ID_text");

        verticalLayout->addWidget(ID_text);

        quantity_text = new QLineEdit(verticalLayoutWidget);
        quantity_text->setObjectName("quantity_text");

        verticalLayout->addWidget(quantity_text);

        sell_out = new QPushButton(verticalLayoutWidget);
        sell_out->setObjectName("sell_out");
        sell_out->setStyleSheet(QString::fromUtf8("color:black;"));

        verticalLayout->addWidget(sell_out);


        retranslateUi(Dialog_sale);

        QMetaObject::connectSlotsByName(Dialog_sale);
    } // setupUi

    void retranslateUi(QDialog *Dialog_sale)
    {
        Dialog_sale->setWindowTitle(QCoreApplication::translate("Dialog_sale", "Dialog", nullptr));
        sell_out->setText(QCoreApplication::translate("Dialog_sale", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_sale: public Ui_Dialog_sale {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_SALE_H
