#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QPixmap"
#include"QMessageBox"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QPixmap pix(":/new/prefix1/login_image.png");
    int x=ui->label_img->width();
    int y=ui->label_img->height();
    ui->label_img->setPixmap(pix.scaled(x,y,Qt::KeepAspectRatio));

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_Login_clicked()
{
    QString username=ui->line_edit_Username->text();
    QString password=ui->line_edit_Password->text();

    if(username=="sravani" && password=="12345678")
    {
       dialog = new Dialog(this);
       dialog->show();
    }

    else
    {
        QMessageBox::warning(this,"login","Incorrect username and password");
    }
}

