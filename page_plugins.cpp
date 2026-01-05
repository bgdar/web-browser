#include "page_plugins.h"
#include "ui_page_plugins.h"

page_plugins::page_plugins(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::page_plugins)
{
    ui->setupUi(this);
}

page_plugins::~page_plugins()
{
    delete ui;
}
