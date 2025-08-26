#ifndef RETURN_ORDER_H
#define RETURN_ORDER_H

#include "order.h"
#include <QString>

#include "dailygoods.h"
#include "food.h"
#include "electricalappliance.h"
#include "widget.h"

class return_Order : public Order
{
public:
    return_Order(QString name,
                 QString date,
                 QString category,
                 QString warranty,
                 QString guarantee,
                 QString color,
                 QString price,
                 QString buyer_id,
                 QString reason,int quant);
    QString name;
    QString date;
    QString category;
    QString warranty;
    QString guarantee;
    QString color;
    QString price;
    QString buyer_id;
    QString reason;
    void ensure_cate_then_sell();
    void save_file();
};

#endif // RETURN_ORDER_H
