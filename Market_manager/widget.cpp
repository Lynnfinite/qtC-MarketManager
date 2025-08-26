#include "widget.h"
#include "ui_widget.h"
#include "supermarket.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QSqlRecord>
#include <QTabWidget>
#include <QTableWidgetItem>
#include <QMessageBox>
#include <qDebug>
#include <QFile>
#include <QTextStream>

#include "dialog_add.h"
#include "dialog_delete.h"
#include "dialog_info.h"
#include "dialog_sale.h"
#include "dialog_return.h"

double cash_calcu = 0.0;

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    ui->tableWidget->verticalHeader()->setVisible(false);
    connect(ui->deleteGoods_button,SIGNAL(clicked(bool)),this,SLOT(on_deleteGoods_button_clicked()));
}

Widget::~Widget()
{
    delete ui;
}

void Widget::paintEvent(QPaintEvent *event)//主界面的背景
{

    QPainter painter(this);
    painter.setOpacity(0.4);

    painter.drawPixmap(rect(),QPixmap(":/1.png"),QRect());

}

void Widget::on_initialize_clicked()//实现初始化按钮，应用sqlite读入存储market_in.txt
{
    //qDebug()<<"Pushed!";
    SuperMarket supermarket;
    supermarket.initialize();

    ui->tableWidget->setRowCount(0);
    ui->tableWidget->setColumnCount(9);
    ui->tableWidget->setHorizontalHeaderLabels({"序号","商品","保质期","生产日期","售价","种类","数量","保修期","颜色"});

    QSqlQuery query;
    query.exec("DELETE FROM MyTable");
    if(!query.exec("CREATE TABLE IF NOT EXISTS MyTable(ID INTEGER PRIMARY KEY AUTOINCREMENT, goods TEXT, guarantee TEXT, date TEXT, price REAL, category TEXT, quantity INT, warranty TEXT, color TEXT)"))
    {
        qDebug()<<"Error: Failed to create table";
    }

    supermarket.File();

    Query();//从SQLdatabase读取内容显示到tableWidget

    ui->cash_show->setText("+0.00");
}

void Widget::Query()//用来载入tableWidget
{
    //ui->tableWidget->clear();
    QSqlQuery clear;
    clear.exec("DELETE FROM sqlite_sequence");
    //clear.exec("CREATE TABLE temp")

    int row= 0;
    //query.clear();
    ui->tableWidget->setRowCount(0);

    QSqlQuery query;
    if (query.exec("SELECT * FROM MyTable")) {

        QSqlRecord record = query.record();
        ui->tableWidget->setColumnCount(record.count());
        ui->tableWidget->setHorizontalHeaderLabels({"序号","商品","保质期","生产日期","售价","种类","数量","保修期","颜色"});

        // 输出查询结果
        while (query.next()) {
            ui->tableWidget->insertRow(row);
            for (int var = 0; var < record.count(); ++var) {
                ui->tableWidget->setItem(row,var,new QTableWidgetItem(query.value(var).toString()));

            }
            row++;
        }
    } else {
        qDebug() << "查询失败: " << query.lastError().text();
    }
}

void Widget::on_addGoods_button_clicked()//用于添加商品
{
    Dialog_Add *dialog = new Dialog_Add;
    dialog->exec();
    //ui->tableWidget->clear();
    Query();
}


void Widget::on_deleteGoods_button_clicked()
{

    t_dialog = new Dialog_Delete();
    connect(t_dialog,SIGNAL(sendData(QString)),this,SLOT(updateData(QString)));
    if(t_dialog->exec()==QDialog::Accepted){

    }
    delete t_dialog;
    Query();
}
void Widget::updateData(QString data)//用于删除商品的函数
{
    QString temp = data;
    //qDebug()<<temp;
    QSqlQuery clear;
    clear.prepare("UPDATE MyTable SET 'ID'=(ID-1) WHERE ID>:ID");
    clear.bindValue(":ID",temp.toInt());
    clear.exec();
    //qDebug()<<temp.toInt();

}


void Widget::on_goodsInfo_clicked()//用于显示商品信息的函数
{
    QTableWidgetItem* curItem = ui->tableWidget->currentItem();
    if(curItem == NULL)
    {
        //QMessageBox error;
        //QMessageBox::critical(this, tr("info_error"), "<font color = 'black'>请先点选需要查询信息的商品序号!");
        QMessageBox msgBox;
        msgBox.setText("<font color = 'black'>请先点选需要查询信息的商品序号！");
        msgBox.setStyleSheet("background-color: white;");
        msgBox.setIcon(QMessageBox::Critical);

        QAbstractButton *okButton = msgBox.addButton(tr("OK"),QMessageBox::AcceptRole);
        okButton->setStyleSheet("color: black;");

        msgBox.exec();
        return;//加个判断防止未点选序号就进行显示导致的崩溃
    }

    QSqlQuery info;
    info.prepare("SELECT * FROM MyTable WHERE ID = :ID");
    info.bindValue(":ID",curItem->text().toInt());
    //qDebug() <<curItem->text().toInt();

    if(info.exec())
    {
        info.next();
        QString category = info.value(5).toString();
        //qDebug() <<extractNumberFromQVariant(info.value(2));

            item goods;
            goods.setBaseInfo(info.value(1).toString(),info.value(3).toString(),info.value(4).toDouble(),info.value(6).toInt(),extractNumberFromQVariant(info.value(2)), extractNumberFromQVariant(info.value(7)), info.value(8).toString(), category);
            Dialog_Info *dialog = new Dialog_Info(goods);
            dialog->exec();



    }
    else
    {
        qDebug() <<"error!";
    }



}
int Widget::extractNumberFromQVariant(const QVariant &variant)
{
    // 获取字符串
    QString str = variant.toString();

    // 使用正则表达式提取数字部分
    QRegularExpression re("(\\d+)");
    QRegularExpressionMatch match = re.match(str);

    // 如果找到匹配的数字部分，进行转换
    if (match.hasMatch()) {
        QString numberStr = match.captured(1);
        bool ok;
        int number = numberStr.toInt(&ok);
        if (ok) {
            return number;
        }
    }

    // 如果没有找到匹配的数字部分，或转换失败，返回一个默认值
    return -1;
}


void Widget::on_sale_button_clicked()
{
    Dialog_sale *dialog = new Dialog_sale;
    dialog->exec();
    int id = 0;
    //查表判断商品卖出后剩余数量是否为0，若为0，执行删除操作
    QSqlQuery t;
    t.prepare("SELECT ID FROM MyTable WHERE quantity = 0");
    t.exec();
    if(t.next())
    {
        id = t.value(0).toInt();
        t.prepare("DELETE FROM MyTable WHERE quantity = 0");
        t.exec();
        t.prepare("UPDATE MyTable SET 'ID' = (ID-1) WHERE ID>:ID");
        t.bindValue(":ID",id);
        t.exec();

    }
    Query();
    //qDebug()<<t.value(0).toInt();
}

void Widget::on_return_button_clicked()//退货的函数
{
    Dialog_return* dialog = new Dialog_return;
    dialog->exec();

    Query();
}


void Widget::on_calcu_clicked()//算营业额的函数
{
    if(cash_calcu>=0.0)
    {
        QString text = "+";
        QString formatvalue = QString::number(cash_calcu,'f',2);
        text += formatvalue;
        ui->cash_show->setText(text);
    }
    else
    {
        QString text = "-";
        QString formatvalue = QString::number(cash_calcu,'f',2);
        text += formatvalue;
        ui->cash_show->setText(text);
    }
}


void Widget::on_saveFile_clicked()//保存文件的函数
{
    QSqlQuery query("SELECT * FROM MyTable");
    if(!query.exec())
    {
        qDebug()<<"saveFile failed!";
    }

    QFile file("market_out.txt");
    if(!file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        qDebug()<<"failed to open file";
    }
    QTextStream out(&file);

    while(query.next())
    {
        QString line;
        QSqlRecord record = query.record();
        if(record.value("category").toString() == "DailyGoods")
        {
            line += "name: " + record.value("goods").toString() + "\n";
            line += "production_date: " + record.value("date").toString() + "\n";
            line += "category: " + record.value("category").toString() + "\n";
            line += "quantity: " + record.value("quantity").toString() + "\n";
            line += "price: " + record.value("price").toString() + "\n";
        }
        else if(record.value("category").toString() == "food")
        {
            line += "name: " + record.value("goods").toString() + "\n";
            line += "guarantee_period: " + record.value("guarantee").toString() + "\n";
            line += "production_date: " + record.value("date").toString() + "\n";
            line += "category: " + record.value("category").toString() + "\n";
            line += "quantity: " + record.value("quantity").toString() + "\n";
            line += "price: " + record.value("price").toString() + "\n";
        }
        else if(record.value("category").toString() == "ElectricalAppliance")
        {
            line += "name: " + record.value("goods").toString() + "\n";
            line += "maintenance_period: " + record.value("warranty").toString() + "\n";
            line += "production_date: " + record.value("date").toString() + "\n";
            line += "category: " + record.value("category").toString() + "\n";
            line += "quantity: " + record.value("quantity").toString() + "\n";
            line += "color: " + record.value("color").toString() + "\n";
            line += "price: " + record.value("price").toString() + "\n";
        }


        out << line << "\n\n";
    }

    file.close();

    qDebug() << "Data exported to market_out.txt";

    this->close();
}

