#ifndef DAILYGOODS_H
#define DAILYGOODS_H

#include "goods.h"
//#include "widget.h"

class DailyGoods : virtual public Goods
{
public:
    DailyGoods();
    friend std::ostream &operator <<(std::ostream &goodsout,class DailyGoods item);
    friend std::istream &operator >>(std::istream &goodsin,class DailyGoods item);

    using Goods::setBaseInfo;
    void setBaseInfo(QString name, QString date, double price, int quantity);
    void Show();
    void saveIntoDatabase();
};

#endif // DAILYGOODS_H
