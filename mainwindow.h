#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

// ini slote slot yang aktive di app ini , tombol di click , di hapus dll
private slots:

    void onTabBarClicked(int index);
      void onTabBarDoubleClicked(int index);


      void on_settings_clicked();

      void on_plugin_toggled(bool checked);

  private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
