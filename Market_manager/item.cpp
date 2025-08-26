#include "item.h"

item::item() {}

void item::setBaseInfo(QString name, QString date, double price, int quantity,int guarantee, int warranty, QString color, QString category)
{
    this->category = category;
    this->name = name;
    this->production_date = date;
    this->price = price;
    this->quantity = quantity;
    this->warranty = warranty;
    this->color = color;
    this->guarantee = guarantee;
}

void item::Show()
{

}

void item::saveIntoDatabase()
{

}
