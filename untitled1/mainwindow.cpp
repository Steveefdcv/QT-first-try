#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Имена кнопочек
    ui->radioButton->setText("Вариант 1");
    ui->radioButton_2->setText("Вариант 2");

    // Выпадающий список (не больше 10 элементов)
    ui->comboBox->addItem("Элемент 1");
    ui->comboBox->addItem("Элемент 2");
    ui->comboBox->addItem("Элемент 3");
    ui->comboBox->addItem("Элемент 4");
    ui->comboBox->addItem("Элемент 5");

    // Кнопка: надпись и тип Toggle
    ui->pushButton->setText("Увеличить прогресс");
    ui->pushButton->setCheckable(true);

    // Прогресс-бар: минимум, максимум, текущее значение
    ui->progressBar->setMinimum(0);
    ui->progressBar->setMaximum(100);
    ui->progressBar->setValue(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}
// вроде всё
void MainWindow::on_pushButton_clicked()
{
    int value = ui->progressBar->value() + 10;

    if (value > 100)
        value = 0;

    ui->progressBar->setValue(value);
}