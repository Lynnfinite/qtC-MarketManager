#ifndef DIALOG_INFO_H
#define DIALOG_INFO_H

#include <QDialog>

#include "item.h"

namespace Ui {
class Dialog_Info;
}

class Dialog_Info : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog_Info(item &goods, QWidget *parent = nullptr);
    ~Dialog_Info();

private:
    Ui::Dialog_Info *ui;
};

#endif // DIALOG_INFO_H
