#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QSpacerItem>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // *** Создаём основной компоновщик ***
    QVBoxLayout *mainLayout = new QVBoxLayout;

    // *** Выравниваем все элементы по центру ***
    mainLayout->setAlignment(Qt::AlignCenter);

    // *** Добавляем сообщение об ошибках вверху ***
    ui->label_main->setAlignment(Qt::AlignCenter);
    mainLayout->addWidget(ui->label_main);

    // *** Блок min/max ***
    QHBoxLayout *rangeLayout = new QHBoxLayout;
    rangeLayout->setAlignment(Qt::AlignCenter);

    // Минимум
    QVBoxLayout *minLayout = new QVBoxLayout;
    minLayout->addWidget(ui->label_min);
    minLayout->addWidget(ui->lineEdit_min);
    minLayout->addWidget(ui->pushButton_confirm_min);

    // Максимум
    QVBoxLayout *maxLayout = new QVBoxLayout;
    maxLayout->addWidget(ui->label_max);
    maxLayout->addWidget(ui->lineEdit_max);
    maxLayout->addWidget(ui->pushButton_confirm_max);

    rangeLayout->addLayout(minLayout);
    rangeLayout->addSpacing(20);  // Отступ между min/max
    rangeLayout->addLayout(maxLayout);
    mainLayout->addLayout(rangeLayout);

    // *** Блок ввода числа ***
    QVBoxLayout *numberLayout = new QVBoxLayout;
    numberLayout->setAlignment(Qt::AlignCenter);
    numberLayout->addWidget(ui->label_number);
    numberLayout->addWidget(ui->lineEdit);
    numberLayout->addWidget(ui->pushButton_confirm);
    mainLayout->addLayout(numberLayout);

    // *** Блок кнопок увеличения/уменьшения ***
    QHBoxLayout *buttonsLayout = new QHBoxLayout;
    buttonsLayout->setAlignment(Qt::AlignCenter);
    buttonsLayout->addWidget(ui->pushButton_sub);
    buttonsLayout->addWidget(ui->pushButton_add);
    mainLayout->addLayout(buttonsLayout);

    // *** Устанавливаем компоновку в центральный виджет ***
    QWidget *centralWidget = new QWidget(this);
    centralWidget->setLayout(mainLayout);
    setCentralWidget(centralWidget);

    // *** Стиль кнопок ***
    QString buttonStyle = "QPushButton { background-color: #4CAF50; color: white; font-size: 14px; border-radius: 5px; padding: 5px; }"
                          "QPushButton:hover { background-color: #45a049; }";
    ui->pushButton_add->setStyleSheet(buttonStyle);
    ui->pushButton_sub->setStyleSheet("background-color: #f44336; color: white; font-size: 14px; border-radius: 5px; padding: 5px;");
    ui->pushButton_confirm->setStyleSheet("background-color: #008CBA; color: white; font-size: 14px; border-radius: 5px; padding: 5px;");
    ui->pushButton_confirm_min->setStyleSheet("background-color: #FFC107; color: black; font-size: 14px; border-radius: 5px; padding: 5px;");
    ui->pushButton_confirm_max->setStyleSheet("background-color: #FFC107; color: black; font-size: 14px; border-radius: 5px; padding: 5px;");

    // *** Улучшаем стиль полей ввода ***
    QString inputStyle = "border: 1px solid gray; border-radius: 5px; padding: 3px; font-size: 14px;";
    ui->lineEdit->setStyleSheet(inputStyle);
    ui->lineEdit_min->setStyleSheet(inputStyle);
    ui->lineEdit_max->setStyleSheet(inputStyle);

    // *** Шрифт заголовка ***
    QFont titleFont("Arial", 12, QFont::Bold);
    ui->label_main->setFont(titleFont);

    // *** Подключаем сигналы ***
    connect(ui->pushButton_add, &QPushButton::clicked, this, &MainWindow::addNumberPressed);
    connect(ui->pushButton_sub, &QPushButton::clicked, this, &MainWindow::subNumberPressed);
    connect(ui->pushButton_confirm, &QPushButton::clicked, this, &MainWindow::getNumber);
    connect(ui->pushButton_confirm_min, &QPushButton::clicked, this, &MainWindow::getMinNumber);
    connect(ui->pushButton_confirm_max, &QPushButton::clicked, this, &MainWindow::getMaxNumber);

    ui->label_main->setText("Введите границы промежутка, а затем число.");
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::getNumber(){
    ui->label_main->clear();
    if(min == INT_MAX){
         ui->label_main->setText("Ошибка! Установите нижнюю границу.");
         ui->lineEdit->clear();
    }
    else if(max == INT_MIN){
         ui->label_main->setText("Ошибка! Установите верхнюю границу.");
         ui->lineEdit->clear();
    }
    else{
        bool ok;
        int value = ui->lineEdit->text().toInt(&ok);
        if (!ok) {
            ui->label_main->setText("Ошибка! Введите корректное число.");
            ui->lineEdit->clear();
            return;
        }

        else if (value > max) {
            ui->label_main->setText("Ошибка! Число выходит за верхнюю границу.");
            ui->lineEdit->clear();

        }

        else if (value < min) {
            ui->label_main->setText("Ошибка! Число выходит за нижнюю границу.");
            ui->lineEdit->clear();
        }
        else{
            number = value;
            ui->label_main->setText("Вы ввели число!");
        }

    }
}
void MainWindow::getMinNumber(){
    ui->label_main->clear();
    bool ok;
    int value = ui->lineEdit_min->text().toInt(&ok);
    if (ok) {
        if(value >= max && max != INT_MIN){
            ui->label_main->setText("Ошибка! Введите корректное число для минимума.");
            ui->lineEdit_min->clear();
        }
        else{
            min = value;
            ui->label_main->setText("Вы установили нижнюю границу!");
        }
    } else {
        ui->label_main->setText("Ошибка! Введите корректное число для минимума.");
        ui->lineEdit_min->clear();
    }
}
void MainWindow::getMaxNumber(){
     ui->label_main->clear();
    bool ok;
    int value = ui->lineEdit_max->text().toInt(&ok);
    if (ok) {

        if(value <= min && min != INT_MAX){
            ui->label_main->setText("Ошибка! Введите корректное число для максимума.");
            ui->lineEdit_max->clear();
        }
        else{
            max = value;
            ui->label_main->setText("Вы установили верхнюю границу!");
        }

    }
    else {
        ui->label_main->setText("Ошибка! Введите корректное число для максимума.");
        ui->lineEdit_max->clear();
    }
}

void MainWindow::addNumberPressed(){
     ui->label_main->clear();
    if(number < max && number >= min){
        number++;
        ui->lineEdit->setText(QString::number(number));
        ui->label_main->setText("Вы увеличили число на 1.");
    }
    else{
        ui->label_main->setText("Дальнейшее увеличение невозможно");
    }
}

void MainWindow::subNumberPressed(){
    ui->label_main->clear();
    if(number > min && number <= max){
        number--;
        ui->lineEdit->setText(QString::number(number));
         ui->label_main->setText("Вы уменьшили число на 1.");
    }
    else{
         ui->label_main->setText("Дальнейшее уменьшение невозможно");
    }
}
