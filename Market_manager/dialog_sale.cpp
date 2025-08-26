#include "dialog_sale.h"
#include "ui_dialog_sale.h"

#include "widget.h"
#include "sale_order.h"

Dialog_sale::Dialog_sale(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog_sale)
{
    ui->setupUi(this);
    ui->ID_text->setPlaceholderText(QStringLiteral("请输入要卖出的商品序号"));
    ui->ID_text->setStyleSheet("QLineEdit{color: black;}");
    ui->quantity_text->setPlaceholderText(QStringLiteral("请输入要卖出的数量"));
    ui->quantity_text->setStyleSheet("QLineEdit{color: black;}");
}

Dialog_sale::~Dialog_sale()
{
    delete ui;
}

void Dialog_sale::on_sell_out_clicked()
{
    sale_Order selling;
    selling.sell_out(ui->ID_text->text().toInt(),ui->quantity_text->text().toInt());
    this->close();
}

