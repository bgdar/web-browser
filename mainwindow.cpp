#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "ui_page_settings.h"

#include "page_web.h"
#include "page_settings.h"
#include "page_plugins.h"

#include <QMessageBox>
#include <QTabBar>
#include <QStyle>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Web Broswer");

    // ui->settings->setIcon("");

    // mainTabLayout
    // pastikan tab terakhir adalah "+"
    ui->mainTabLayout->setTabText(
        ui->mainTabLayout->count() - 1,
        "+"
        );

    // HAPUS page kosong tab pertama untuk jaga jaga jika ada isi
    QWidget *empty = ui->mainTabLayout->widget(0);
    ui->mainTabLayout->removeTab(0);
    delete empty;

    // PASANG page_web sebagai tab default
    QWidget *pageWeb = new page_web(this);
    ui->mainTabLayout->insertTab(0, pageWeb, "Tab 1");
    ui->mainTabLayout->setCurrentIndex(0);

    // connect tab "+"
    connect(
        ui->mainTabLayout->tabBar(),
        &QTabBar::tabBarClicked,
        this,
        &MainWindow::onTabBarClicked
        );
    connect(
        ui->mainTabLayout->tabBar(),
        &QTabBar::tabBarDoubleClicked,
        this,
        &MainWindow::onTabBarDoubleClicked
        );


}

MainWindow::~MainWindow()
{
    delete ui;
}

// HEader start


void MainWindow::on_settings_clicked()
{
    QWidget *pageSettings = new page_settings(this);

    //ambil index tabLayour yang ada saat ini
    int lastIndex = ui->mainTabLayout->currentIndex();

    ui->mainTabLayout->insertTab(
        lastIndex,
        pageSettings,
        QIcon(":/icon/resources/icon/settings.ico"),
        QString("settings")
        );

}
void MainWindow::on_plugin_toggled(bool checked)
{
    QWidget *pagePlugins = new page_plugins(this);

    //ambil index tabLayour yang ada saat ini
    int lastIndex = ui->mainTabLayout->currentIndex();

   // if(checked){
        ui->mainTabLayout->insertTab(
            lastIndex,
            pagePlugins,
            QIcon(""),
            QString("Plugins")
            );
  //  }else{


}
//Header End


// bagian tab page utama yang di click
void MainWindow::onTabBarClicked(int index)
{
    int plusIndex = ui->mainTabLayout->count() - 1;
    int lastIndex = ui->mainTabLayout->currentIndex();
    qDebug() << "las index" << lastIndex ;

    // Klik tab "+"
    // if (index == plusIndex)
    if(index  ==  plusIndex)
    {
        QWidget *pageWeb = new page_web(this);

        ui->mainTabLayout->insertTab(
            plusIndex,
            pageWeb,
            QString("Tab %1").arg(plusIndex + 1)
            );

        // langsung pindah ke tab baru
        ui->mainTabLayout->setCurrentIndex(plusIndex);
    }
}

void MainWindow::onTabBarDoubleClicked(int index)
{
    // ignore double click di area kosong
    if (index < 0)
        return;

    int tabCount = ui->mainTabLayout->count();

    // Jika tinggal 1 tab → TOLAK
    if (tabCount <= 1)
    {
        QMessageBox::information(
            this,
            "Informasi",
            "Minimal harus ada 1 tab."
            );
        return;
    }

    // Jangan hapus tab "+"
    if (index == tabCount - 1)
        return;

    QWidget *page = ui->mainTabLayout->widget(index);


    ui->mainTabLayout->removeTab(index);
    delete page;
}






