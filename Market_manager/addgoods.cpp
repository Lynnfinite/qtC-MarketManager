#include "addgoods.h"
#include "ui_addgoods.h"

#include "dailygoods.h"

AddGoods::AddGoods(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AddGoods)
{
    ui->setupUi(this);
    ui->name->setPlaceholderText(QStringLiteral("请输入商品名称"));
    ui->name->setStyleSheet("QLineEdit{color: black;}");
    ui->guarantee->setPlaceholderText(QStringLiteral("请输入商品保质期"));
    ui->guarantee->setStyleSheet("QLineEdit{color: black;}");
    ui->date->setPlaceholderText(QStringLiteral("请输入商品生产日期"));
    ui->date->setStyleSheet("QLineEdit{color: black;}");
    ui->category->setPlaceholderText(QStringLiteral("请输入商品类别"));
    ui->category->setStyleSheet("QLineEdit{color: black;}");
    ui->quantity->setPlaceholderText(QStringLiteral("请输入商品数量"));
    ui->quantity->setStyleSheet("QLineEdit{color: black;}");
    ui->warranty->setPlaceholderText(QStringLiteral("请输入商品保修期"));
    ui->warranty->setStyleSheet("QLineEdit{color: black;}");
    ui->color->setPlaceholderText(QStringLiteral("请输入商品颜色"));
    ui->color->setStyleSheet("QLineEdit{color: black;}");
    ui->price->setPlaceholderText(QStringLiteral("请输入商品价格"));
    ui->price->setStyleSheet("QLineEdit{color: black;}");
}

AddGoods::~AddGoods()
{
    delete ui;
}

void AddGoods::on_saveButton_clicked()
{
    qDebug()<<"saved!";

    //传入特定商品类，再进行保存到sql数据库操作，重载<<
    if(ui->category->text() == "DailyGoods")
    {
        DailyGoods current;

        current.setBaseInfo(ui->name->text(),ui->date->text(),ui->price->text().toDouble(),ui->quantity->text().toInt());

        current.saveIntoDatabase();
    }

    this->close();
}

