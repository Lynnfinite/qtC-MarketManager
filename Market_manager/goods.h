#ifndef GOODS_H
#define GOODS_H
#include <QString>
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QSqlRecord>


class Goods
{
public:
    Goods();
    virtual void Show() = 0;
    void setBaseInfo();
    virtual void saveIntoDatabase() = 0;
public:
    QString category;
    QString name;
    QString production_date;
    double price;
    int quantity;
};

#endif // GOODS_H
