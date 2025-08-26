#include "dialog_return.h"
#include "ui_dialog_return.h"

#include "return_order.h"

Dialog_return::Dialog_return(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog_return)
{
    ui->setupUi(this);
    ui->name->setPlaceholderText(QStringLiteral("请输入退回商品名称"));
    ui->name->setStyleSheet("QLineEdit{color: black;}");
    ui->guarantee->setPlaceholderText(QStringLiteral("请输入退回商品保质期"));
    ui->guarantee->setStyleSheet("QLineEdit{color: black;}");
    ui->date->setPlaceholderText(QStringLiteral("请输入退回商品生产日期"));
    ui->date->setStyleSheet("QLineEdit{color: black;}");
    ui->category->setPlaceholderText(QStringLiteral("请输入退回商品类别"));
    ui->category->setStyleSheet("QLineEdit{color: black;}");
    ui->quantity->setPlaceholderText(QStringLiteral("请输入退回商品数量"));
    ui->quantity->setStyleSheet("QLineEdit{color: black;}");
    ui->warranty->setPlaceholderText(QStringLiteral("请输入退回商品保修期"));
    ui->warranty->setStyleSheet("QLineEdit{color: black;}");
    ui->color->setPlaceholderText(QStringLiteral("请输入退回商品颜色"));
    ui->color->setStyleSheet("QLineEdit{color: black;}");
    ui->price->setPlaceholderText(QStringLiteral("请输入退回商品价格"));
    ui->price->setStyleSheet("QLineEdit{color: black;}");
    ui->number->setPlaceholderText(QStringLiteral("请输入购买id"));
    ui->number->setStyleSheet("QLineEdit{color: black;}");
    ui->reason->setPlaceholderText(QStringLiteral("请输入退回原因"));
    ui->reason->setStyleSheet("QLineEdit{color: black;}");
}

Dialog_return::~Dialog_return()
{
    delete ui;
}

void Dialog_return::on_pushButton_clicked()
{
    return_Order order(ui->name->text(),
                 ui->date->text(),
                 ui->category->text(),
                 ui->warranty->text(),
                 ui->guarantee->text(),
                 ui->color->text(),
                 ui->price->text(),
                 ui->number->text(),
                 ui->reason->text(),ui->quantity->text().toInt());

    order.ensure_cate_then_sell();

    this->close();
}

