#include "electricalappliance.h"

ElectricalAppliance::ElectricalAppliance() {}

std::ostream &operator <<(std::ostream &goodsout,const ElectricalAppliance &item)//输出商品信息 用于“商品信息”按钮
{
    return goodsout;
}

std::istream &operator >>(std::istream &goodsin,const ElectricalAppliance &item)//读入商品信息 用于“增加商品”按钮
{
    return goodsin;
}

void ElectricalAppliance::setBaseInfo(QString name, QString date, double price, int quantity, int warranty, QString color)
{
    category = "ElectricalAppliance";
    this->name = name;
    this->production_date = date;
    this->price = price;
    this->quantity = quantity;
    this->warranty = warranty;
    this->color = color;
}

void ElectricalAppliance::saveIntoDatabase()
{
    QSqlQuery query;
    query.prepare("INSERT INTO MyTable (goods, guarantee, date, price, category, quantity, warranty, color) VALUES(:goods, :guarantee, :date, :price, :category, :quantity, :warranty, :color)");
    query.bindValue(":goods", this->name);
    query.bindValue(":category", this->category);
    query.bindValue(":price", this->price);
    query.bindValue(":quantity", this->quantity);
    query.bindValue(":date", this->production_date);
    query.bindValue(":warranty", QString("%1天").arg(this->warranty));
    query.bindValue(":color", this->color);

    query.bindValue(":guarantee", "");




    if (query.exec()) {
        qDebug() <<"save into Database!";
    } else {
        qDebug() << "插入失败: " << query.lastError().text();
    }
}

void ElectricalAppliance::Show()
{
    qDebug()<<category;
}
