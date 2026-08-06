#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include "EquipmentAPI.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_save_clicked();
    void on_load_clicked();
    void on_clear_clicked();

private:
    Ui::MainWindow *ui;
    EquipmentAPI m_api;
};
#endif // MAINWINDOW_H
