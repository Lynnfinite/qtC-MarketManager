#include "supermarket.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QSqlRecord>
#include <QTabWidget>
#include <QTableWidgetItem>
#include <QMessageBox>
#include <qDebug>
#include <QFile>
#include <QTextStream>

SuperMarket::SuperMarket() {

}

void SuperMarket::initialize()
{
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");//sqlite连接
    db.setDatabaseName("goodsInfo.db");

    if(db.open())
    {
        qDebug()<<"Connected to SQL Server!";
    }
    else
    {
        qDebug()<<"Failed to connect to SQL Server:"<<db.lastError().text();
    }

}


void SuperMarket::File()
{
    //打开文件开始读取
    QFile file(":/market_in.txt");
    if(!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qDebug()<<"Error: Failed to open file.";
    }
    QTextStream in(&file);

    //初始化现金值
    Cash = 0.0;
    while(!Cash)
    {
        QString cash = in.readLine();
        if(cash.startsWith("Cash:"))
        {
            Cash = cash.mid(6).toDouble();
        }
    }
    //qDebug() <<Cash;

    //初始化商品属性
    QString currentGoods, currentGuarantee, currentDate, currentCategory, currentWarranty, currentColor;
    int currentQuantity = 0;
    double currentPrice = 0.0;

    while(!in.atEnd())
    {
        while(!currentPrice)
        {
            QString line = in.readLine();
            if(line.startsWith("name:"))
            {
                currentGoods = line.mid(6).trimmed();
            }
            if(line.startsWith("guarantee_period:"))
            {
                int number = line.mid(18).toInt();
                currentGuarantee = QString("%1天").arg(number);
            }
            if(line.startsWith("maintenance_period:"))
            {
                int number = line.mid(20).toInt();
                currentWarranty = QString("%1天").arg(number);
            }
            if(line.startsWith("production_date:"))
            {
                currentDate = line.mid(17).trimmed();
            }
            if(line.startsWith("category:"))
            {
                currentCategory = line.mid(10).trimmed();
            }
            if(line.startsWith("quantity:"))
            {
                currentQuantity = line.mid(10).toInt();
            }
            if(line.startsWith("color:"))
            {
                currentColor = line.mid(7).trimmed();
            }
            if(line.startsWith("price:"))
            {
                currentPrice = line.mid(7).toDouble();
            }
        }


        QSqlQuery insertQuery;
        insertQuery.prepare("INSERT INTO MyTable(goods, guarantee, date, price, category, quantity, warranty, color) VALUES(:goods, :guarantee, :date, :price, :category, :quantity, :warranty, :color)");

        insertQuery.bindValue(":goods", currentGoods);
        insertQuery.bindValue(":guarantee",currentGuarantee);
        insertQuery.bindValue(":date", currentDate);
        insertQuery.bindValue(":category", currentCategory);
        insertQuery.bindValue(":quantity", currentQuantity);
        insertQuery.bindValue(":warranty", currentWarranty);
        insertQuery.bindValue(":color", currentColor);
        insertQuery.bindValue(":price", currentPrice);

        if(!insertQuery.exec())
        {
            qDebug()<<"Error: Failed to insert data into table.";
        }
        currentGoods = "";
        currentGuarantee = "";
        currentDate = "";
        currentCategory = "";
        currentQuantity = 0;
        currentWarranty = "";
        currentColor = "";
        currentPrice = 0.0;

    }



    file.close();

}
