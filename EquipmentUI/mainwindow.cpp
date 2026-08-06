#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QDebug>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_save_clicked()
{
    m_api.setEquipmentNo(ui->equipmentNo->text().toStdString());
    m_api.setEquipmentContractInfo(ui->contactInfo->text().toStdString());
    m_api.setEquipmentFailureInfo(ui->failureInfo->text().toStdString());

    m_api.saveEquipment();
}

void MainWindow::on_load_clicked()
{
    bool found = m_api.fetchEquipment(ui->equipmentNo->text().toStdString());

    if (found) {
        QString contractInfo = QString::fromStdString(m_api.getEquipmentContractInfo());
        QString failureInfo = QString::fromStdString(m_api.getEquipmentFailureInfo());

        ui->contactInfo->setText(contractInfo);
        ui->failureInfo->setText(failureInfo);
    } else {
        QMessageBox::information(this, "Equipment", "Equipment Not Found");
    }
}

void MainWindow::on_clear_clicked()
{
    ui->equipmentNo->clear();
    ui->contactInfo->clear();
    ui->failureInfo->clear();
}

