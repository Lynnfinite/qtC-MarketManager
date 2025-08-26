#ifndef DIALOG_RETURN_H
#define DIALOG_RETURN_H

#include <QDialog>

namespace Ui {
class Dialog_return;
}

class Dialog_return : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog_return(QWidget *parent = nullptr);
    ~Dialog_return();

private slots:
    void on_pushButton_clicked();

private:
    Ui::Dialog_return *ui;
};

#endif // DIALOG_RETURN_H
