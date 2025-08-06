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

private slots:
    void getNumber(); //
    void getMinNumber(); //
    void getMaxNumber(); //
    void addNumberPressed(); //
    void subNumberPressed();


public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();


private:
    Ui::MainWindow *ui;
    int min = INT_MAX;
    int max = INT_MIN;
    int number;
};
#endif // MAINWINDOW_H
