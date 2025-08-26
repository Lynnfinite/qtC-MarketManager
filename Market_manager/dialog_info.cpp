#include "dialog_info.h"
#include "ui_dialog_info.h"

Dialog_Info::Dialog_Info(item &goods, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog_Info)
{
    ui->setupUi(this);
    //qDebug() <<goods.category;
    //ui->Info->
    ui->Info->setText(QString("商品种类：%1\n商品名称：%2\n商品价格：%3\n商品数量：%4\n").arg(goods.category).arg(goods.name).arg(goods.price).arg(goods.quantity));
    QString currentText = ui->Info->text();
    if(goods.category == "food")
    {
        ui->Info->setText(currentText + QString("保质期：%1天\n").arg(goods.guarantee));
    }
    else if(goods.category == "ElectricalAppliance")
    {
        ui->Info->setText(currentText + QString("保修期：%1天\n颜色：%2\n").arg(goods.warranty).arg(goods.color));
    }
}

Dialog_Info::~Dialog_Info()
{
    delete ui;
}
