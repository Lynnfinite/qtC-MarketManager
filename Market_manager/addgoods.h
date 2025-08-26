#ifndef ADDGOODS_H
#define ADDGOODS_H

#include <QWidget>

namespace Ui {
class AddGoods;
}

class AddGoods : public QWidget
{
    Q_OBJECT

public:
    explicit AddGoods(QWidget *parent = nullptr);
    ~AddGoods();

private slots:
    void on_saveButton_clicked();

private:
    Ui::AddGoods *ui;
};

#endif // ADDGOODS_H
