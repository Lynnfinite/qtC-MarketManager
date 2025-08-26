#include "dailygoods.h"
#include <QTextStream>
#include <QCoreApplication>
#include "widget.h"

DailyGoods::DailyGoods() {}

std::ostream &operator <<(std::ostream &goodsout,const DailyGoods &item)//输出商品信息 用于“商品信息”按钮（？
{

    qDebug() << item.category << item.name << item.price << item.production_date << item.quantity;

    return goodsout;
}

std::istream &operator >>(std::istream &goodsin,DailyGoods &item)//读入商品信息 但好像没什么用
{
    QTextStream input(stdin);

    input >> item.name >> item.production_date >> item.price >> item.quantity;

    return goodsin;
}

void DailyGoods::setBaseInfo(QString name, QString date, double price, int quantity)
{
    this->category = "DailyGoods";
    this->name = name;
    this->production_date = date;
    this->price = price;
    this->quantity = quantity;
}

void DailyGoods::saveIntoDatabase()
{
    QSqlQuery query;
    query.prepare("INSERT INTO MyTable (goods, guarantee, date, price, category, quantity, warranty, color) VALUES(:goods, :guarantee, :date, :price, :category, :quantity, :warranty, :color)");
    query.bindValue(":goods", this->name);
    query.bindValue(":category", this->category);
    query.bindValue(":price", this->price);
    query.bindValue(":quantity", this->quantity);
    query.bindValue(":date", this->production_date);

    query.bindValue(":guarantee", "");
    query.bindValue(":warranty", "");
    query.bindValue(":color", "");



    if (query.exec()) {
        qDebug() <<"save into Database!";
    } else {
        qDebug() << "插入失败: " << query.lastError().text();
    }
}

void DailyGoods::Show()
{
    qDebug()<<category;
}
