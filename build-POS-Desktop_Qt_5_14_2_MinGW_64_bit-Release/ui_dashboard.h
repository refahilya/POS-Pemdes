/********************************************************************************
** Form generated from reading UI file 'dashboard.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DASHBOARD_H
#define UI_DASHBOARD_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dashboard
{
public:
    QAction *actionTransaksi_Baru;
    QAction *actionInfo;
    QAction *actionLogout;
    QAction *actionDaftar_Produk;
    QAction *actionDaftar_Riwayat;
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *pageTransaksi;
    QLabel *labelTransaksi;
    QLabel *labelLabelTanggal;
    QLabel *labelTambahBarang;
    QLabel *labelDaftarBelanjaan;
    QLabel *labelLabelIDTransaksi;
    QTableView *tableViewKeranjang;
    QLabel *labelLabelGrandTotal;
    QLabel *labelLabelBayar;
    QLabel *labelLabelKembali;
    QLineEdit *lineEditTambahProduk;
    QLineEdit *lineEditBayar;
    QPushButton *btnBatal;
    QPushButton *btnSimpan;
    QPushButton *btnTambah;
    QLabel *labelGrandTotal;
    QLabel *labelTanggal;
    QLabel *labelIDTransaksi;
    QLabel *labelKembalian;
    QWidget *pageProduk;
    QTableView *tableViewProduk;
    QLabel *labelLabelIDProduk;
    QLabel *labelNama;
    QLabel *labelHarga;
    QLabel *labelStok;
    QLineEdit *lineEditNamaProduk;
    QLineEdit *lineEditHarga;
    QLineEdit *lineEditStok;
    QLabel *labelIDProduk;
    QPushButton *btnBatalEditProduk;
    QPushButton *btnSimpanPerubahan;
    QPushButton *btnHapusProduk;
    QPushButton *btnTambahProduk;
    QLabel *labelLabelDaftarProduk;
    QWidget *pageRiwayat;
    QLabel *labelLabelDaftarRiwayat;
    QTableView *tableViewRiwayat;
    QLabel *labelLabelIDTransaksiRiwayat;
    QLabel *labelIDTransaksiPilihan;
    QPushButton *btnCetakPilihan;
    QPushButton *btnCetakSemua;
    QMenuBar *menubar;
    QMenu *menuKasir;
    QMenu *menuManajemen_Produk;
    QMenu *menuRIwayat_Transaksi;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Dashboard)
    {
        if (Dashboard->objectName().isEmpty())
            Dashboard->setObjectName(QString::fromUtf8("Dashboard"));
        Dashboard->resize(1019, 698);
        actionTransaksi_Baru = new QAction(Dashboard);
        actionTransaksi_Baru->setObjectName(QString::fromUtf8("actionTransaksi_Baru"));
        actionInfo = new QAction(Dashboard);
        actionInfo->setObjectName(QString::fromUtf8("actionInfo"));
        actionLogout = new QAction(Dashboard);
        actionLogout->setObjectName(QString::fromUtf8("actionLogout"));
        actionDaftar_Produk = new QAction(Dashboard);
        actionDaftar_Produk->setObjectName(QString::fromUtf8("actionDaftar_Produk"));
        actionDaftar_Riwayat = new QAction(Dashboard);
        actionDaftar_Riwayat->setObjectName(QString::fromUtf8("actionDaftar_Riwayat"));
        centralwidget = new QWidget(Dashboard);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(10, 10, 1001, 641));
        pageTransaksi = new QWidget();
        pageTransaksi->setObjectName(QString::fromUtf8("pageTransaksi"));
        labelTransaksi = new QLabel(pageTransaksi);
        labelTransaksi->setObjectName(QString::fromUtf8("labelTransaksi"));
        labelTransaksi->setGeometry(QRect(30, 10, 281, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("MS UI Gothic"));
        font.setPointSize(20);
        labelTransaksi->setFont(font);
        labelLabelTanggal = new QLabel(pageTransaksi);
        labelLabelTanggal->setObjectName(QString::fromUtf8("labelLabelTanggal"));
        labelLabelTanggal->setGeometry(QRect(40, 70, 71, 21));
        QFont font1;
        font1.setFamily(QString::fromUtf8("MS UI Gothic"));
        font1.setPointSize(12);
        labelLabelTanggal->setFont(font1);
        labelTambahBarang = new QLabel(pageTransaksi);
        labelTambahBarang->setObjectName(QString::fromUtf8("labelTambahBarang"));
        labelTambahBarang->setGeometry(QRect(40, 110, 141, 21));
        labelTambahBarang->setFont(font1);
        labelDaftarBelanjaan = new QLabel(pageTransaksi);
        labelDaftarBelanjaan->setObjectName(QString::fromUtf8("labelDaftarBelanjaan"));
        labelDaftarBelanjaan->setGeometry(QRect(40, 160, 141, 16));
        labelDaftarBelanjaan->setFont(font1);
        labelLabelIDTransaksi = new QLabel(pageTransaksi);
        labelLabelIDTransaksi->setObjectName(QString::fromUtf8("labelLabelIDTransaksi"));
        labelLabelIDTransaksi->setGeometry(QRect(620, 70, 121, 16));
        labelLabelIDTransaksi->setFont(font1);
        tableViewKeranjang = new QTableView(pageTransaksi);
        tableViewKeranjang->setObjectName(QString::fromUtf8("tableViewKeranjang"));
        tableViewKeranjang->setGeometry(QRect(30, 190, 931, 321));
        labelLabelGrandTotal = new QLabel(pageTransaksi);
        labelLabelGrandTotal->setObjectName(QString::fromUtf8("labelLabelGrandTotal"));
        labelLabelGrandTotal->setGeometry(QRect(40, 530, 101, 21));
        labelLabelGrandTotal->setFont(font1);
        labelLabelBayar = new QLabel(pageTransaksi);
        labelLabelBayar->setObjectName(QString::fromUtf8("labelLabelBayar"));
        labelLabelBayar->setGeometry(QRect(40, 570, 55, 21));
        labelLabelBayar->setFont(font1);
        labelLabelKembali = new QLabel(pageTransaksi);
        labelLabelKembali->setObjectName(QString::fromUtf8("labelLabelKembali"));
        labelLabelKembali->setGeometry(QRect(40, 610, 81, 16));
        labelLabelKembali->setFont(font1);
        lineEditTambahProduk = new QLineEdit(pageTransaksi);
        lineEditTambahProduk->setObjectName(QString::fromUtf8("lineEditTambahProduk"));
        lineEditTambahProduk->setGeometry(QRect(180, 110, 301, 31));
        lineEditBayar = new QLineEdit(pageTransaksi);
        lineEditBayar->setObjectName(QString::fromUtf8("lineEditBayar"));
        lineEditBayar->setGeometry(QRect(160, 560, 131, 31));
        btnBatal = new QPushButton(pageTransaksi);
        btnBatal->setObjectName(QString::fromUtf8("btnBatal"));
        btnBatal->setGeometry(QRect(670, 540, 131, 71));
        QFont font2;
        font2.setFamily(QString::fromUtf8("MS UI Gothic"));
        font2.setPointSize(14);
        btnBatal->setFont(font2);
        btnSimpan = new QPushButton(pageTransaksi);
        btnSimpan->setObjectName(QString::fromUtf8("btnSimpan"));
        btnSimpan->setGeometry(QRect(820, 540, 131, 71));
        btnSimpan->setFont(font2);
        btnTambah = new QPushButton(pageTransaksi);
        btnTambah->setObjectName(QString::fromUtf8("btnTambah"));
        btnTambah->setGeometry(QRect(490, 110, 101, 31));
        labelGrandTotal = new QLabel(pageTransaksi);
        labelGrandTotal->setObjectName(QString::fromUtf8("labelGrandTotal"));
        labelGrandTotal->setGeometry(QRect(170, 530, 111, 21));
        QFont font3;
        font3.setFamily(QString::fromUtf8("Segoe UI"));
        font3.setPointSize(14);
        labelGrandTotal->setFont(font3);
        labelTanggal = new QLabel(pageTransaksi);
        labelTanggal->setObjectName(QString::fromUtf8("labelTanggal"));
        labelTanggal->setGeometry(QRect(180, 70, 191, 16));
        labelTanggal->setFont(font1);
        labelIDTransaksi = new QLabel(pageTransaksi);
        labelIDTransaksi->setObjectName(QString::fromUtf8("labelIDTransaksi"));
        labelIDTransaksi->setGeometry(QRect(760, 70, 121, 16));
        labelIDTransaksi->setFont(font1);
        labelKembalian = new QLabel(pageTransaksi);
        labelKembalian->setObjectName(QString::fromUtf8("labelKembalian"));
        labelKembalian->setGeometry(QRect(170, 600, 111, 21));
        labelKembalian->setFont(font3);
        stackedWidget->addWidget(pageTransaksi);
        pageProduk = new QWidget();
        pageProduk->setObjectName(QString::fromUtf8("pageProduk"));
        tableViewProduk = new QTableView(pageProduk);
        tableViewProduk->setObjectName(QString::fromUtf8("tableViewProduk"));
        tableViewProduk->setGeometry(QRect(30, 80, 931, 391));
        labelLabelIDProduk = new QLabel(pageProduk);
        labelLabelIDProduk->setObjectName(QString::fromUtf8("labelLabelIDProduk"));
        labelLabelIDProduk->setGeometry(QRect(40, 490, 91, 16));
        labelLabelIDProduk->setFont(font1);
        labelNama = new QLabel(pageProduk);
        labelNama->setObjectName(QString::fromUtf8("labelNama"));
        labelNama->setGeometry(QRect(40, 530, 121, 16));
        labelNama->setFont(font1);
        labelHarga = new QLabel(pageProduk);
        labelHarga->setObjectName(QString::fromUtf8("labelHarga"));
        labelHarga->setGeometry(QRect(40, 570, 91, 16));
        labelHarga->setFont(font1);
        labelStok = new QLabel(pageProduk);
        labelStok->setObjectName(QString::fromUtf8("labelStok"));
        labelStok->setGeometry(QRect(40, 610, 91, 16));
        labelStok->setFont(font1);
        lineEditNamaProduk = new QLineEdit(pageProduk);
        lineEditNamaProduk->setObjectName(QString::fromUtf8("lineEditNamaProduk"));
        lineEditNamaProduk->setGeometry(QRect(170, 520, 201, 31));
        QFont font4;
        font4.setPointSize(10);
        lineEditNamaProduk->setFont(font4);
        lineEditHarga = new QLineEdit(pageProduk);
        lineEditHarga->setObjectName(QString::fromUtf8("lineEditHarga"));
        lineEditHarga->setGeometry(QRect(170, 560, 201, 31));
        lineEditHarga->setFont(font4);
        lineEditStok = new QLineEdit(pageProduk);
        lineEditStok->setObjectName(QString::fromUtf8("lineEditStok"));
        lineEditStok->setGeometry(QRect(170, 600, 201, 31));
        lineEditStok->setFont(font4);
        labelIDProduk = new QLabel(pageProduk);
        labelIDProduk->setObjectName(QString::fromUtf8("labelIDProduk"));
        labelIDProduk->setGeometry(QRect(170, 490, 141, 21));
        labelIDProduk->setFont(font1);
        btnBatalEditProduk = new QPushButton(pageProduk);
        btnBatalEditProduk->setObjectName(QString::fromUtf8("btnBatalEditProduk"));
        btnBatalEditProduk->setGeometry(QRect(450, 520, 141, 71));
        QFont font5;
        font5.setFamily(QString::fromUtf8("MS UI Gothic"));
        font5.setPointSize(16);
        btnBatalEditProduk->setFont(font5);
        btnSimpanPerubahan = new QPushButton(pageProduk);
        btnSimpanPerubahan->setObjectName(QString::fromUtf8("btnSimpanPerubahan"));
        btnSimpanPerubahan->setGeometry(QRect(600, 520, 191, 71));
        btnSimpanPerubahan->setFont(font2);
        btnHapusProduk = new QPushButton(pageProduk);
        btnHapusProduk->setObjectName(QString::fromUtf8("btnHapusProduk"));
        btnHapusProduk->setGeometry(QRect(800, 520, 151, 71));
        btnHapusProduk->setFont(font2);
        btnTambahProduk = new QPushButton(pageProduk);
        btnTambahProduk->setObjectName(QString::fromUtf8("btnTambahProduk"));
        btnTambahProduk->setGeometry(QRect(760, 10, 201, 51));
        btnTambahProduk->setFont(font5);
        labelLabelDaftarProduk = new QLabel(pageProduk);
        labelLabelDaftarProduk->setObjectName(QString::fromUtf8("labelLabelDaftarProduk"));
        labelLabelDaftarProduk->setGeometry(QRect(30, 20, 211, 31));
        labelLabelDaftarProduk->setFont(font);
        stackedWidget->addWidget(pageProduk);
        pageRiwayat = new QWidget();
        pageRiwayat->setObjectName(QString::fromUtf8("pageRiwayat"));
        labelLabelDaftarRiwayat = new QLabel(pageRiwayat);
        labelLabelDaftarRiwayat->setObjectName(QString::fromUtf8("labelLabelDaftarRiwayat"));
        labelLabelDaftarRiwayat->setGeometry(QRect(30, 20, 361, 31));
        labelLabelDaftarRiwayat->setFont(font);
        tableViewRiwayat = new QTableView(pageRiwayat);
        tableViewRiwayat->setObjectName(QString::fromUtf8("tableViewRiwayat"));
        tableViewRiwayat->setGeometry(QRect(30, 70, 931, 411));
        labelLabelIDTransaksiRiwayat = new QLabel(pageRiwayat);
        labelLabelIDTransaksiRiwayat->setObjectName(QString::fromUtf8("labelLabelIDTransaksiRiwayat"));
        labelLabelIDTransaksiRiwayat->setGeometry(QRect(30, 530, 131, 21));
        labelLabelIDTransaksiRiwayat->setFont(font1);
        labelIDTransaksiPilihan = new QLabel(pageRiwayat);
        labelIDTransaksiPilihan->setObjectName(QString::fromUtf8("labelIDTransaksiPilihan"));
        labelIDTransaksiPilihan->setGeometry(QRect(170, 530, 121, 21));
        labelIDTransaksiPilihan->setFont(font1);
        btnCetakPilihan = new QPushButton(pageRiwayat);
        btnCetakPilihan->setObjectName(QString::fromUtf8("btnCetakPilihan"));
        btnCetakPilihan->setGeometry(QRect(490, 520, 211, 51));
        btnCetakPilihan->setFont(font2);
        btnCetakSemua = new QPushButton(pageRiwayat);
        btnCetakSemua->setObjectName(QString::fromUtf8("btnCetakSemua"));
        btnCetakSemua->setGeometry(QRect(750, 520, 211, 51));
        btnCetakSemua->setFont(font2);
        stackedWidget->addWidget(pageRiwayat);
        Dashboard->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Dashboard);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1019, 26));
        menuKasir = new QMenu(menubar);
        menuKasir->setObjectName(QString::fromUtf8("menuKasir"));
        menuManajemen_Produk = new QMenu(menubar);
        menuManajemen_Produk->setObjectName(QString::fromUtf8("menuManajemen_Produk"));
        menuRIwayat_Transaksi = new QMenu(menubar);
        menuRIwayat_Transaksi->setObjectName(QString::fromUtf8("menuRIwayat_Transaksi"));
        Dashboard->setMenuBar(menubar);
        statusbar = new QStatusBar(Dashboard);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        Dashboard->setStatusBar(statusbar);

        menubar->addAction(menuKasir->menuAction());
        menubar->addAction(menuManajemen_Produk->menuAction());
        menubar->addAction(menuRIwayat_Transaksi->menuAction());
        menuKasir->addAction(actionTransaksi_Baru);
        menuKasir->addAction(actionLogout);
        menuManajemen_Produk->addAction(actionDaftar_Produk);
        menuRIwayat_Transaksi->addAction(actionDaftar_Riwayat);

        retranslateUi(Dashboard);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Dashboard);
    } // setupUi

    void retranslateUi(QMainWindow *Dashboard)
    {
        Dashboard->setWindowTitle(QCoreApplication::translate("Dashboard", "MainWindow", nullptr));
        actionTransaksi_Baru->setText(QCoreApplication::translate("Dashboard", "Transaksi Baru", nullptr));
        actionInfo->setText(QCoreApplication::translate("Dashboard", "Info", nullptr));
        actionLogout->setText(QCoreApplication::translate("Dashboard", "Logout", nullptr));
        actionDaftar_Produk->setText(QCoreApplication::translate("Dashboard", "Daftar Produk", nullptr));
        actionDaftar_Riwayat->setText(QCoreApplication::translate("Dashboard", "Daftar Riwayat", nullptr));
        labelTransaksi->setText(QCoreApplication::translate("Dashboard", "Transaksi Penjualan", nullptr));
        labelLabelTanggal->setText(QCoreApplication::translate("Dashboard", "Tanggal", nullptr));
        labelTambahBarang->setText(QCoreApplication::translate("Dashboard", "Tambah Barang", nullptr));
        labelDaftarBelanjaan->setText(QCoreApplication::translate("Dashboard", "Daftar Belanjaan", nullptr));
        labelLabelIDTransaksi->setText(QCoreApplication::translate("Dashboard", "ID Transaksi", nullptr));
        labelLabelGrandTotal->setText(QCoreApplication::translate("Dashboard", "Grand Total", nullptr));
        labelLabelBayar->setText(QCoreApplication::translate("Dashboard", "Bayar", nullptr));
        labelLabelKembali->setText(QCoreApplication::translate("Dashboard", "Kembali", nullptr));
        btnBatal->setText(QCoreApplication::translate("Dashboard", "Batal", nullptr));
        btnSimpan->setText(QCoreApplication::translate("Dashboard", "Simpan", nullptr));
        btnTambah->setText(QCoreApplication::translate("Dashboard", "Tambah", nullptr));
        labelGrandTotal->setText(QString());
        labelTanggal->setText(QCoreApplication::translate("Dashboard", "TextLabel", nullptr));
        labelIDTransaksi->setText(QCoreApplication::translate("Dashboard", "TextLabel", nullptr));
        labelKembalian->setText(QString());
        labelLabelIDProduk->setText(QCoreApplication::translate("Dashboard", "ID Produk", nullptr));
        labelNama->setText(QCoreApplication::translate("Dashboard", "Nama Produk", nullptr));
        labelHarga->setText(QCoreApplication::translate("Dashboard", "Harga", nullptr));
        labelStok->setText(QCoreApplication::translate("Dashboard", "Stok", nullptr));
        labelIDProduk->setText(QString());
        btnBatalEditProduk->setText(QCoreApplication::translate("Dashboard", "Batal", nullptr));
        btnSimpanPerubahan->setText(QCoreApplication::translate("Dashboard", "Simpan Perubahan", nullptr));
        btnHapusProduk->setText(QCoreApplication::translate("Dashboard", "Hapus Produk", nullptr));
        btnTambahProduk->setText(QCoreApplication::translate("Dashboard", "Tambah Produk", nullptr));
        labelLabelDaftarProduk->setText(QCoreApplication::translate("Dashboard", "Daftar Produk", nullptr));
        labelLabelDaftarRiwayat->setText(QCoreApplication::translate("Dashboard", "Daftar Riwayat Transaksi", nullptr));
        labelLabelIDTransaksiRiwayat->setText(QCoreApplication::translate("Dashboard", "ID Transaksi  :", nullptr));
        labelIDTransaksiPilihan->setText(QString());
        btnCetakPilihan->setText(QCoreApplication::translate("Dashboard", "Cetak Pilihan", nullptr));
        btnCetakSemua->setText(QCoreApplication::translate("Dashboard", "Cetak Semua", nullptr));
        menuKasir->setTitle(QCoreApplication::translate("Dashboard", "Kasir", nullptr));
        menuManajemen_Produk->setTitle(QCoreApplication::translate("Dashboard", "Manajemen Produk", nullptr));
        menuRIwayat_Transaksi->setTitle(QCoreApplication::translate("Dashboard", "Riwayat Transaksi", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dashboard: public Ui_Dashboard {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DASHBOARD_H
