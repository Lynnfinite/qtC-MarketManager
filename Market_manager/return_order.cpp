#include "return_order.h"

#include <QRegularExpression>

return_Order::return_Order(QString name,
                           QString date,
                           QString category,
                           QString warranty,
                           QString guarantee,
                           QString color,
                           QString price,
                           QString buyer_id,
                           QString reason,int quant) {

    this->name = name;
    this->date = date;
    this->category = category;
    this->warranty = warranty;
    this->guarantee = guarantee;
    this->color = color;
    this->price = price;
    this->buyer_id = buyer_id;
    this->reason = reason;
    this->quant = quant;
}

void return_Order::ensure_cate_then_sell()
{
    if(category == "DailyGoods")
    {
        QSqlQuery query;
        query.prepare("SELECT * FROM MyTable WHERE goods = :name AND price = :price");
        query.bindValue(":name",name);
        query.bindValue(":price",price);

        if(!query.exec())
        {
            qDebug()<<"Query execution failed";
        }
        if(query.next())
        {
            int existQuant = 0;
            existQuant = query.value(6).toInt();
            int nowQuant = 0;
            nowQuant = existQuant + quant;

            query.prepare("UPDATE MyTable SET quantity = :quant WHERE goods = :name AND price = :price");
            query.bindValue(":quant",nowQuant);
            query.bindValue(":name",name);
            query.bindValue(":price",price);

            if(query.exec())
            {
                qDebug()<<"updating...";
            }
            else
            {
                qDebug()<<"failed to update quantity";
            }
        }
        else
        {
            qDebug()<<"creating new...";

                DailyGoods current;

            current.setBaseInfo(name,date,price.toDouble(),quant);

                current.saveIntoDatabase();

        }

        cash_calcu -= quant * price.toDouble();
        //qDebug() << cash_calcu;
    }
    else if(category == "food")
    {
        QSqlQuery query;
        query.prepare("SELECT * FROM MyTable WHERE goods = :name AND price = :price AND guarantee = :guarantee");
        query.bindValue(":name",name);
        query.bindValue(":price",price);
        query.bindValue(":guarantee",guarantee);

        if(!query.exec())
        {
            qDebug()<<"Query execution failed";
        }
        if(query.next())
        {
            int existQuant = 0;
            existQuant = query.value(6).toInt();
            int nowQuant = 0;
            nowQuant = existQuant + quant;

            query.prepare("UPDATE MyTable SET quantity = :quant WHERE goods = :name AND price = :price AND guarantee = :guarantee");
            query.bindValue(":quant",nowQuant);
            query.bindValue(":name",name);
            query.bindValue(":price",price);
            query.bindValue(":guarantee",guarantee);

            if(query.exec())
            {
                qDebug()<<"updating...";
            }
            else
            {
                qDebug()<<"failed to update quantity";
            }
        }
        else
        {
            qDebug()<<"creating new...";

            int guarant = 0;
            QRegularExpression re("(\\d+)");
            QRegularExpressionMatch match = re.match(guarantee);

            // 如果找到匹配的数字部分，进行转换
            if (match.hasMatch()) {
                QString numberStr = match.captured(1);
                bool ok;
                int number = numberStr.toInt(&ok);
                if (ok) {
                    guarant = number;
                }
            }

            Food current;

            current.setBaseInfo(name, date,price.toDouble(),quant, guarant);

            current.saveIntoDatabase();

        }

        cash_calcu -= quant * price.toDouble();
    }
    else if(category == "ElectricalAppliance")
    {
        QSqlQuery query;
        query.prepare("SELECT * FROM MyTable WHERE goods = :name AND price = :price AND color = :color");
        query.bindValue(":name",name);
        query.bindValue(":price",price);
        query.bindValue(":color",color);

        if(!query.exec())
        {
            qDebug()<<"Query execution failed";
        }
        if(query.next())
        {
            int existQuant = 0;
            existQuant = query.value(6).toInt();
            int nowQuant = 0;
            nowQuant = existQuant + quant;

            query.prepare("UPDATE MyTable SET quantity = :quant WHERE goods = :name AND price = :price AND color = :color");
            query.bindValue(":quant",nowQuant);
            query.bindValue(":name",name);
            query.bindValue(":price",price);
            query.bindValue(":color",color);

            if(query.exec())
            {
                qDebug()<<"updating...";
            }
            else
            {
                qDebug()<<"failed to update quantity";
            }
        }
        else
        {
            qDebug()<<"creating new...";

            int warr = 0;
            QRegularExpression re("(\\d+)");
            QRegularExpressionMatch match = re.match(warranty);

            // 如果找到匹配的数字部分，进行转换
            if (match.hasMatch()) {
                QString numberStr = match.captured(1);
                bool ok;
                int number = numberStr.toInt(&ok);
                if (ok) {
                    warr = number;
                }
            }

            ElectricalAppliance current;

            current.setBaseInfo(name,date,price.toDouble(),quant,warr, color);

            current.saveIntoDatabase();

        }

        cash_calcu -= quant * price.toDouble();
    }

    save_file();
}

void return_Order::save_file()
{
    QString quantity;
    quantity = QString::number(quant);
    QFile file("return_order.txt");
    if(!file.open(QIODevice::Append | QIODevice::Text))
    {
        qDebug()<<"failed to open file";
    }

    QTextStream out(&file);

    QString line;
    line += "buyer_id: " + buyer_id + "\n";
    line += "return_reason: " + reason + "\n";
    line += "item_name: " + name + "\n";
    line += "quantity: " + quantity + "\n";

    out << line << "\n\n";

    file.close();
}
