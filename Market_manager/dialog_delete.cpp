#include "dialog_delete.h"
#include "ui_dialog_delete.h"

Dialog_Delete::Dialog_Delete(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog_Delete)
{
    ui->setupUi(this);
    ui->text->setPlaceholderText(QStringLiteral("请输入要删除的商品序号"));
    ui->text->setStyleSheet("QLineEdit{color: black;}");
    //connect(ui->sure,SIGNAL(clicked(bool)),this,SLOT(on_sure_clicked()));
}

Dialog_Delete::~Dialog_Delete()
{
    delete ui;
}

void Dialog_Delete::on_sure_clicked()
{
    QSqlQuery query;
    query.prepare("DELETE FROM MyTable WHERE ID = :ID");
    query.bindValue(":ID",ui->text->text());
    //qDebug() <<ui->text->text();

    if(query.exec())
    {
        qDebug() <<"Deleting...";
    }
    else
    {
        qDebug() <<"删除失败";
    }
    emit sendData(ui->text->text());
    this->close();


}

