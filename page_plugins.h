#ifndef PAGE_PLUGINS_H
#define PAGE_PLUGINS_H

#include <QWidget>

namespace Ui {
class page_plugins;
}

class page_plugins : public QWidget
{
    Q_OBJECT

public:
    explicit page_plugins(QWidget *parent = nullptr);
    ~page_plugins();

private:
    Ui::page_plugins *ui;
};

#endif // PAGE_PLUGINS_H
