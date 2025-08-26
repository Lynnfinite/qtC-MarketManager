#ifndef SALE_ORDER_H
#define SALE_ORDER_H

#include "order.h"
#include <QSqlQuery>
#include <QDebug>
#include "widget.h"

class sale_Order : public Order
{
public:
    sale_Order();
    int ID;
    void sell_out(int item_ID,int Quant);
    void save_file(int item_ID,int Quant);
};

#endif // SALE_ORDER_H
