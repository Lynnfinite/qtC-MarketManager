#ifndef ELECTRICALAPPLIANCE_H
#define ELECTRICALAPPLIANCE_H

#include "goods.h"

class ElectricalAppliance : virtual public Goods
{

public:
    ElectricalAppliance();
    friend std::ostream &operator <<(std::ostream &goodsout,class ElectricalAppliance item);
    friend std::istream &operator >>(std::istream &goodsin,class ElectricalAppliance item);

    void setBaseInfo(QString name, QString date, double price, int quantity, int warranty, QString color);
    void Show();
    void saveIntoDatabase();
    QString color;
    int warranty;
};

#endif // ELECTRICALAPPLIANCE_H
