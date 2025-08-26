#include "food.h"

Food::Food() {}

std::ostream &operator <<(std::ostream &goodsout,const Food &item)//输出商品信息 用于“商品信息”按钮
{
    return goodsout;
}

std::istream &operator >>(std::istream &goodsin,const Food &item)//读入商品信息 用于“增加商品”按钮
{
    return goodsin;
}

void Food::setBaseInfo(QString name, QString date, double price, int quantity, int guarantee)
{
    category = "Food";
    this->name = name;
    this->production_date = date;
    this->price = price;
    this->quantity = quantity;
    this->guarantee = guarantee;
}

void Food::saveIntoDatabase()
{
    QSqlQuery query;
    query.prepare("INSERT INTO MyTable (goods, guarantee, date, price, category, quantity, warranty, color) VALUES(:goods, :guarantee, :date, :price, :category, :quantity, :warranty, :color)");
    query.bindValue(":goods", this->name);
    query.bindValue(":category", this->category);
    query.bindValue(":price", this->price);
    query.bindValue(":quantity", this->quantity);
    query.bindValue(":date", this->production_date);
    query.bindValue(":guarantee", QString("%1天").arg(this->guarantee));

    query.bindValue(":warranty", "");
    query.bindValue(":color", "");



    if (query.exec()) {
        qDebug() <<"save into Database!";
    } else {
        qDebug() << "插入失败: " << query.lastError().text();
    }
}

void Food::Show()
{
    qDebug()<<category;
}
