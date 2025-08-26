#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include<QPainter>
#include<QDialog>
#include <QSqlQuery>

#include "dialog_delete.h"

extern double cash_calcu;
//#include "addgoods.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();
    void paintEvent(QPaintEvent * event);
    void Query();
    void File();
    int extractNumberFromQVariant(const QVariant &variant);


public slots:
    void updateData(QString data);
    void on_deleteGoods_button_clicked();

private slots:
    void on_initialize_clicked();

    void on_addGoods_button_clicked();

    void on_goodsInfo_clicked();

    void on_sale_button_clicked();

    void on_return_button_clicked();

    void on_calcu_clicked();

    void on_saveFile_clicked();

private:
    Ui::Widget *ui;
    Dialog_Delete *t_dialog;
};
#endif // WIDGET_H
