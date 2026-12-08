#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::onBtnResetClicked);
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::onBtnCountClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBtnCountClicked()
{
    counter++;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);

    ui->labelInfo->setText("Painiketta painettu " + s + " kertaa");

}


void MainWindow::onBtnResetClicked()
{
    counter = 0;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);

    ui->labelInfo->setText("Painiketta painettu 0 kertaa");

}

