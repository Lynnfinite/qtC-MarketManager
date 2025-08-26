#ifndef ITEM_H
#define ITEM_H

#include "food.h"
#include "electricalappliance.h"
#include "dailygoods.h"

class item : public Food, public ElectricalAppliance, public DailyGoods
{
public:
    item();
    void Show();
    void saveIntoDatabase();
    using Food::setBaseInfo;
    void setBaseInfo(QString name, QString date, double price, int quantity,int guarantee, int warranty, QString color, QString category);
};

#endif // ITEM_H
