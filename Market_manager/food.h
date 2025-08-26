#ifndef FOOD_H
#define FOOD_H

#include "goods.h"

class Food : virtual public Goods
{

public:
    Food();
    friend std::ostream &operator <<(std::ostream &goodsout,class Food item);
    friend std::istream &operator >>(std::istream &goodsin,class Food item);

    void setBaseInfo(QString name, QString date, double price, int quantity, int guarantee);
    void Show();
    void saveIntoDatabase();

    int guarantee;
};

#endif // FOOD_H
