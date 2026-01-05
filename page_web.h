#ifndef PAGE_WEB_H
#define PAGE_WEB_H

#include <QWidget>

namespace Ui {
class page_web;
}

class page_web : public QWidget
{
    Q_OBJECT

public:
    explicit page_web(QWidget *parent = nullptr);
    ~page_web();

private slots :
    void on_bar_search_returnPressed();
    void on_btn_search_pressed();

    void on_settings_clicked();

private:
    Ui::page_web *ui;
};

#endif // PAGE_WEB_H
