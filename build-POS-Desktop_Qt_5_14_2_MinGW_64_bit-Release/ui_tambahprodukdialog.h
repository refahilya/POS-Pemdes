/********************************************************************************
** Form generated from reading UI file 'tambahprodukdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TAMBAHPRODUKDIALOG_H
#define UI_TAMBAHPRODUKDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_TambahProdukDialog
{
public:
    QLabel *label;
    QLineEdit *lineEditNama;
    QLineEdit *lineEditHarga;
    QLineEdit *lineEditStok;
    QPushButton *pushButton;
    QPushButton *btnSimpan;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QDialog *TambahProdukDialog)
    {
        if (TambahProdukDialog->objectName().isEmpty())
            TambahProdukDialog->setObjectName(QString::fromUtf8("TambahProdukDialog"));
        TambahProdukDialog->resize(400, 300);
        label = new QLabel(TambahProdukDialog);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(80, 10, 241, 51));
        QFont font;
        font.setFamily(QString::fromUtf8("MS UI Gothic"));
        font.setPointSize(16);
        label->setFont(font);
        lineEditNama = new QLineEdit(TambahProdukDialog);
        lineEditNama->setObjectName(QString::fromUtf8("lineEditNama"));
        lineEditNama->setGeometry(QRect(140, 80, 201, 31));
        lineEditHarga = new QLineEdit(TambahProdukDialog);
        lineEditHarga->setObjectName(QString::fromUtf8("lineEditHarga"));
        lineEditHarga->setGeometry(QRect(140, 120, 201, 31));
        lineEditStok = new QLineEdit(TambahProdukDialog);
        lineEditStok->setObjectName(QString::fromUtf8("lineEditStok"));
        lineEditStok->setGeometry(QRect(140, 160, 201, 31));
        pushButton = new QPushButton(TambahProdukDialog);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(60, 240, 121, 41));
        QFont font1;
        font1.setFamily(QString::fromUtf8("MS UI Gothic"));
        font1.setPointSize(10);
        pushButton->setFont(font1);
        btnSimpan = new QPushButton(TambahProdukDialog);
        btnSimpan->setObjectName(QString::fromUtf8("btnSimpan"));
        btnSimpan->setGeometry(QRect(220, 240, 121, 41));
        btnSimpan->setFont(font1);
        label_2 = new QLabel(TambahProdukDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(60, 90, 55, 16));
        QFont font2;
        font2.setFamily(QString::fromUtf8("MS UI Gothic"));
        font2.setPointSize(12);
        label_2->setFont(font2);
        label_3 = new QLabel(TambahProdukDialog);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(60, 130, 61, 21));
        label_3->setFont(font2);
        label_4 = new QLabel(TambahProdukDialog);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(60, 170, 61, 21));
        label_4->setFont(font2);

        retranslateUi(TambahProdukDialog);

        QMetaObject::connectSlotsByName(TambahProdukDialog);
    } // setupUi

    void retranslateUi(QDialog *TambahProdukDialog)
    {
        TambahProdukDialog->setWindowTitle(QCoreApplication::translate("TambahProdukDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("TambahProdukDialog", "Tambah Produk Baru", nullptr));
        pushButton->setText(QCoreApplication::translate("TambahProdukDialog", "Batal", nullptr));
        btnSimpan->setText(QCoreApplication::translate("TambahProdukDialog", "Simpan", nullptr));
        label_2->setText(QCoreApplication::translate("TambahProdukDialog", "Nama", nullptr));
        label_3->setText(QCoreApplication::translate("TambahProdukDialog", "Harga", nullptr));
        label_4->setText(QCoreApplication::translate("TambahProdukDialog", "Stok", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TambahProdukDialog: public Ui_TambahProdukDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TAMBAHPRODUKDIALOG_H
