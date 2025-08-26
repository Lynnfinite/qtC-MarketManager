#include "sale_order.h"

sale_Order::sale_Order() {}

void sale_Order::sell_out(int item_ID,int Quant)//卖出在MyTable里改数量 计算销售额
{
    QSqlQuery query;
    query.prepare("UPDATE MyTable set 'quantity' = (quantity-:quant) WHERE ID = :ID");
    query.bindValue(":ID",item_ID);
    query.bindValue(":quant",Quant);
    if(query.exec())
    {
        qDebug() <<"selling...";

    }
    else
    {
        qDebug() << "Fail to sell out!";
    }

    query.prepare(("SELECT * FROM MyTable WHERE ID = :ID"));
    query.bindValue(":ID",item_ID);
    query.exec();
    query.first();
    //qDebug() << query.value(4).toString();
    cash_calcu += query.value(4).toDouble()*Quant;
    //qDebug() << cash_calcu;

    save_file(item_ID,Quant);
}

void sale_Order::save_file(int item_ID,int Quant)//保存销售记录
{
    QString sell_quant;
    sell_quant = QString::number(Quant);

    QString str_id;
    str_id = QString::number(item_ID);

    QFile file("sale_order.txt");
    if(!file.open(QIODevice::Append | QIODevice::Text))
    {
        qDebug()<<"failed to open file";
    }

    QTextStream out(&file);

    QSqlQuery query;
    query.prepare("SELECT * FROM MyTable WHERE ID = :ID");
    query.bindValue(":ID",str_id);
    if(!query.exec())
    {
        qDebug() << "fail to save sale order file!";
    }
    else
    {
        query.next();
        QString line;
        QSqlRecord record = query.record();
        line += "name: " + record.value("goods").toString() + "\n";
        line += "category: " + record.value("category").toString() + "\n";
        line += "sell_quantity: " + sell_quant + "\n";
        line += "price: " + record.value("price").toString() + "\n";

        out << line << "\n\n";
    }

    file.close();
}
