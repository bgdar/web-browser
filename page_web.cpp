#include "page_web.h"
#include "ui_page_web.h"
#include "QMessageBox"
#include "QUrl"
// header untuk web engine
#include <QWebEngineView>
#include <QUrl>
#include <QApplication>

// ini adalah halaman atau component yang akan menghandle page page nya
page_web::page_web(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::page_web)
{
    ui->setupUi(this);

    // halama  depan | dari local file
    QUrl dashboard = QUrl::fromLocalFile(QString(":/html/resources/html/dashboard.html"));
    if(!dashboard.isEmpty() || !dashboard.isValid() ){
        ui->webEngineView->setUrl(dashboard);
    }else{
        ui->webEngineView->setUrl(QUrl("https://google.com")); // default ke gogle
    }
}

page_web::~page_web()
{
    delete ui;
}


// HEADER section search start
//Slot untuk tekan Enter di search bar
void page_web::on_bar_search_returnPressed()
{
    QString text = ui->bar_search->text();

    // contoh aksi
    qDebug() << "Search enter:" << text;

    //load content ke web nya
    ui->webEngineView->setUrl(QUrl(text));

}
//Slot untuk tombol search diklik
void page_web::on_btn_search_pressed()
{
    QString text = ui->bar_search->text();

    QMessageBox::information(this,"info",text);

}

void page_web::on_settings_clicked()
{
    // komunikasi nantik secara global untuk update tab yang ada di perent untuk menambh tab baru

}
// HEADER section search end

