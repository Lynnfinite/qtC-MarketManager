#ifndef DIALOG_DELETE_H
#define DIALOG_DELETE_H

#include <QDialog>
#include <QSqlQuery>

namespace Ui {
class Dialog_Delete;
}

class Dialog_Delete : public QDialog
{
    Q_OBJECT
signals:
    void sendData(QString data);

public:
    explicit Dialog_Delete(QWidget *parent = nullptr);
    ~Dialog_Delete();

private slots:
    void on_sure_clicked();

private:
    Ui::Dialog_Delete *ui;
};

#endif // DIALOG_DELETE_H
