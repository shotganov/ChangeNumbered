/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_min;
    QLineEdit *lineEdit_max;
    QLabel *label_min;
    QLabel *label_max;
    QLabel *label_number;
    QPushButton *pushButton_add;
    QPushButton *pushButton_sub;
    QPushButton *pushButton_confirm;
    QPushButton *pushButton_confirm_min;
    QPushButton *pushButton_confirm_max;
    QLabel *label_main;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(546, 411);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(220, 100, 113, 28));
        lineEdit_min = new QLineEdit(centralwidget);
        lineEdit_min->setObjectName("lineEdit_min");
        lineEdit_min->setGeometry(QRect(70, 230, 113, 28));
        lineEdit_max = new QLineEdit(centralwidget);
        lineEdit_max->setObjectName("lineEdit_max");
        lineEdit_max->setGeometry(QRect(370, 230, 113, 28));
        label_min = new QLabel(centralwidget);
        label_min->setObjectName("label_min");
        label_min->setGeometry(QRect(10, 230, 63, 20));
        label_max = new QLabel(centralwidget);
        label_max->setObjectName("label_max");
        label_max->setGeometry(QRect(300, 230, 63, 20));
        label_number = new QLabel(centralwidget);
        label_number->setObjectName("label_number");
        label_number->setGeometry(QRect(160, 100, 63, 20));
        pushButton_add = new QPushButton(centralwidget);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(160, 150, 83, 29));
        pushButton_sub = new QPushButton(centralwidget);
        pushButton_sub->setObjectName("pushButton_sub");
        pushButton_sub->setGeometry(QRect(310, 150, 83, 29));
        pushButton_confirm = new QPushButton(centralwidget);
        pushButton_confirm->setObjectName("pushButton_confirm");
        pushButton_confirm->setGeometry(QRect(350, 100, 41, 29));
        pushButton_confirm->setAutoFillBackground(false);
        pushButton_confirm_min = new QPushButton(centralwidget);
        pushButton_confirm_min->setObjectName("pushButton_confirm_min");
        pushButton_confirm_min->setGeometry(QRect(190, 230, 41, 29));
        pushButton_confirm_min->setAutoFillBackground(false);
        pushButton_confirm_max = new QPushButton(centralwidget);
        pushButton_confirm_max->setObjectName("pushButton_confirm_max");
        pushButton_confirm_max->setGeometry(QRect(490, 230, 41, 29));
        pushButton_confirm_max->setAutoFillBackground(false);
        label_main = new QLabel(centralwidget);
        label_main->setObjectName("label_main");
        label_main->setGeometry(QRect(20, 20, 511, 41));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 546, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_min->setText(QCoreApplication::translate("MainWindow", "\320\275\320\270\320\266\320\275\321\217\321\217:", nullptr));
        label_max->setText(QCoreApplication::translate("MainWindow", "\320\262\320\265\321\200\321\205\320\275\321\217\321\217:", nullptr));
        label_number->setText(QCoreApplication::translate("MainWindow", "\320\247\320\270\321\201\320\273\320\276:", nullptr));
        pushButton_add->setText(QCoreApplication::translate("MainWindow", "\320\243\320\262\320\265\320\273\320\270\321\207\320\270\321\202\321\214", nullptr));
        pushButton_sub->setText(QCoreApplication::translate("MainWindow", "\320\243\320\274\320\265\320\275\321\214\321\210\320\270\321\202\321\214", nullptr));
        pushButton_confirm->setText(QCoreApplication::translate("MainWindow", "\342\234\223", nullptr));
        pushButton_confirm_min->setText(QCoreApplication::translate("MainWindow", "\342\234\223", nullptr));
        pushButton_confirm_max->setText(QCoreApplication::translate("MainWindow", "\342\234\223", nullptr));
        label_main->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
