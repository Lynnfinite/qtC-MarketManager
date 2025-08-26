/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLabel *label;
    QLabel *label_2;
    QPushButton *initialize;
    QPushButton *addGoods_button;
    QPushButton *deleteGoods_button;
    QPushButton *test;
    QLabel *label_3;
    QPushButton *goodsInfo;
    QPushButton *sale_button;
    QPushButton *return_button;
    QPushButton *saveFile;
    QLabel *label_4;
    QPushButton *calcu;
    QTableWidget *tableWidget;
    QLabel *cash_show;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(698, 482);
        Widget->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(255, 255, 255);"));
        label = new QLabel(Widget);
        label->setObjectName("label");
        label->setGeometry(QRect(210, 10, 281, 51));
        label->setMinimumSize(QSize(231, 41));
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 170, 255);"));
        label->setFrameShape(QFrame::Box);
        label->setLineWidth(0);
        label->setScaledContents(true);
        label->setAlignment(Qt::AlignCenter);
        label->setWordWrap(false);
        label->setOpenExternalLinks(false);
        label_2 = new QLabel(Widget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(120, 70, 451, 51));
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 255, 255);\n"
""));
        initialize = new QPushButton(Widget);
        initialize->setObjectName("initialize");
        initialize->setGeometry(QRect(140, 80, 80, 31));
        initialize->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 3px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        addGoods_button = new QPushButton(Widget);
        addGoods_button->setObjectName("addGoods_button");
        addGoods_button->setGeometry(QRect(260, 80, 80, 31));
        addGoods_button->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        deleteGoods_button = new QPushButton(Widget);
        deleteGoods_button->setObjectName("deleteGoods_button");
        deleteGoods_button->setGeometry(QRect(370, 80, 80, 31));
        deleteGoods_button->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        test = new QPushButton(Widget);
        test->setObjectName("test");
        test->setGeometry(QRect(470, 80, 80, 31));
        test->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        label_3 = new QLabel(Widget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(570, 120, 101, 221));
        label_3->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 170, 255);"));
        goodsInfo = new QPushButton(Widget);
        goodsInfo->setObjectName("goodsInfo");
        goodsInfo->setGeometry(QRect(590, 140, 61, 31));
        goodsInfo->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        sale_button = new QPushButton(Widget);
        sale_button->setObjectName("sale_button");
        sale_button->setGeometry(QRect(590, 180, 61, 31));
        sale_button->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        return_button = new QPushButton(Widget);
        return_button->setObjectName("return_button");
        return_button->setGeometry(QRect(590, 240, 61, 31));
        return_button->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        saveFile = new QPushButton(Widget);
        saveFile->setObjectName("saveFile");
        saveFile->setGeometry(QRect(590, 280, 61, 31));
        saveFile->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        label_4 = new QLabel(Widget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(180, 390, 311, 51));
        label_4->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 170, 255);"));
        calcu = new QPushButton(Widget);
        calcu->setObjectName("calcu");
        calcu->setGeometry(QRect(220, 400, 80, 31));
        calcu->setStyleSheet(QString::fromUtf8("color: black;\n"
"font: bold 12px;\n"
"border: 1px black;\n"
"border-radius: 8px;\n"
"padding: 2px 4px;"));
        tableWidget = new QTableWidget(Widget);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(120, 130, 431, 241));
        tableWidget->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"\n"
""));
        tableWidget->horizontalHeader()->setDefaultSectionSize(90);
        tableWidget->verticalHeader()->setDefaultSectionSize(25);
        cash_show = new QLabel(Widget);
        cash_show->setObjectName("cash_show");
        cash_show->setGeometry(QRect(360, 400, 101, 31));
        cash_show->setStyleSheet(QString::fromUtf8("color:blacl;"));
        label_2->raise();
        label->raise();
        initialize->raise();
        addGoods_button->raise();
        deleteGoods_button->raise();
        test->raise();
        label_3->raise();
        goodsInfo->raise();
        sale_button->raise();
        return_button->raise();
        saveFile->raise();
        label_4->raise();
        calcu->raise();
        tableWidget->raise();
        cash_show->raise();

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "<html><head/><body><p><span style=\" font-size:24pt; font-weight:700; color:#000000;\">\350\266\205\345\270\202\345\225\206\345\223\201\347\256\241\347\220\206\347\263\273\347\273\237</span></p></body></html>", nullptr));
        label_2->setText(QString());
        initialize->setText(QCoreApplication::translate("Widget", "\345\210\235\345\247\213\345\214\226", nullptr));
        addGoods_button->setText(QCoreApplication::translate("Widget", "\345\242\236\345\212\240\345\225\206\345\223\201", nullptr));
        deleteGoods_button->setText(QCoreApplication::translate("Widget", "\345\210\240\351\231\244\345\225\206\345\223\201", nullptr));
        test->setText(QCoreApplication::translate("Widget", "\345\233\276\347\211\207\346\211\253\346\217\217", nullptr));
        label_3->setText(QString());
        goodsInfo->setText(QCoreApplication::translate("Widget", "\345\225\206\345\223\201\344\277\241\346\201\257", nullptr));
        sale_button->setText(QCoreApplication::translate("Widget", "\345\215\226\345\207\272\345\225\206\345\223\201", nullptr));
        return_button->setText(QCoreApplication::translate("Widget", "\351\200\200\345\233\236\345\225\206\345\223\201", nullptr));
        saveFile->setText(QCoreApplication::translate("Widget", "\344\277\235\345\255\230\344\277\241\346\201\257", nullptr));
        label_4->setText(QString());
        calcu->setText(QCoreApplication::translate("Widget", "\350\256\241\347\256\227\350\220\245\344\270\232\351\242\235", nullptr));
        cash_show->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
