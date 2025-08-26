#ifndef DIALOG_SALE_H
#define DIALOG_SALE_H

#include <QDialog>
#include <QSqlQuery>
//#include "widget.h"

namespace Ui {
class Dialog_sale;
}

class Dialog_sale : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog_sale(QWidget *parent = nullptr);
    ~Dialog_sale();

private slots:
    void on_sell_out_clicked();

private:
    Ui::Dialog_sale *ui;
};

#endif // DIALOG_SALE_H
