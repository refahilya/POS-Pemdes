/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout_8;
    QVBoxLayout *verticalLayout_6;
    QSpacerItem *verticalSpacer_2;
    QLabel *namaApl;
    QLabel *logoLogin;
    QSpacerItem *verticalSpacer_3;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_7;
    QFrame *frameLogin;
    QLineEdit *username;
    QLineEdit *password;
    QLabel *label_2;
    QPushButton *loginButton;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1019, 698);
        QFont font;
        font.setPointSize(16);
        MainWindow->setFont(font);
        MainWindow->setStyleSheet(QString::fromUtf8(" #centralWidget {\n"
" background: rgba(32, 80, 96, 100);\n"
" border-image: url(:/images/bg.png);\n"
" }\n"
" #frameLogin {\n"
" background: rgba(227, 238, 255, 100);\n"
" }"));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        horizontalLayoutWidget = new QWidget(centralWidget);
        horizontalLayoutWidget->setObjectName(QString::fromUtf8("horizontalLayoutWidget"));
        horizontalLayoutWidget->setGeometry(QRect(10, 10, 1003, 661));
        horizontalLayout_8 = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalLayout_8->setContentsMargins(0, 0, 0, 0);
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalLayout_6->setContentsMargins(100, -1, 0, -1);
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_2);

        namaApl = new QLabel(horizontalLayoutWidget);
        namaApl->setObjectName(QString::fromUtf8("namaApl"));
        QFont font1;
        font1.setFamily(QString::fromUtf8("MS UI Gothic"));
        font1.setPointSize(30);
        font1.setBold(true);
        font1.setWeight(75);
        namaApl->setFont(font1);
        namaApl->setAlignment(Qt::AlignCenter);

        verticalLayout_6->addWidget(namaApl);

        logoLogin = new QLabel(horizontalLayoutWidget);
        logoLogin->setObjectName(QString::fromUtf8("logoLogin"));
        logoLogin->setPixmap(QPixmap(QString::fromUtf8("iluslogin350.png")));

        verticalLayout_6->addWidget(logoLogin);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_3);


        horizontalLayout_8->addLayout(verticalLayout_6);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        verticalLayout_7->setContentsMargins(50, 50, 50, 50);
        frameLogin = new QFrame(horizontalLayoutWidget);
        frameLogin->setObjectName(QString::fromUtf8("frameLogin"));
        frameLogin->setMinimumSize(QSize(400, 200));
        frameLogin->setMaximumSize(QSize(16777215, 400));
        frameLogin->setStyleSheet(QString::fromUtf8("#frameLogin {\n"
"    border: 1px solid #000000;   /* warna hitam, bisa diganti */\n"
"    border-radius: 5px;          /* sudut membulat */\n"
"}"));
        frameLogin->setFrameShape(QFrame::StyledPanel);
        frameLogin->setFrameShadow(QFrame::Raised);
        username = new QLineEdit(frameLogin);
        username->setObjectName(QString::fromUtf8("username"));
        username->setGeometry(QRect(40, 170, 321, 41));
        QFont font2;
        font2.setFamily(QString::fromUtf8("MS UI Gothic"));
        font2.setPointSize(14);
        username->setFont(font2);
        password = new QLineEdit(frameLogin);
        password->setObjectName(QString::fromUtf8("password"));
        password->setGeometry(QRect(40, 230, 321, 41));
        password->setFont(font2);
        password->setEchoMode(QLineEdit::PasswordEchoOnEdit);
        label_2 = new QLabel(frameLogin);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(40, 110, 101, 31));
        QFont font3;
        font3.setFamily(QString::fromUtf8("MS UI Gothic"));
        font3.setPointSize(20);
        font3.setBold(true);
        font3.setWeight(75);
        label_2->setFont(font3);
        label_2->setLineWidth(0);
        loginButton = new QPushButton(frameLogin);
        loginButton->setObjectName(QString::fromUtf8("loginButton"));
        loginButton->setGeometry(QRect(260, 290, 101, 41));
        QFont font4;
        font4.setFamily(QString::fromUtf8("MS UI Gothic"));
        font4.setPointSize(16);
        loginButton->setFont(font4);

        verticalLayout_7->addWidget(frameLogin);


        horizontalLayout_8->addLayout(verticalLayout_7);

        MainWindow->setCentralWidget(centralWidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        namaApl->setText(QCoreApplication::translate("MainWindow", "POS TOKO JAYA", nullptr));
        logoLogin->setText(QString());
        username->setText(QString());
        password->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        loginButton->setText(QCoreApplication::translate("MainWindow", "login", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
