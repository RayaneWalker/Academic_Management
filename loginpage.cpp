#include "LoginPage.h"
#include "ui_LoginPage.h"
#include "MainPage.h"
#include "Database.h"

#include <QMessageBox>
#include <QApplication>
#include <QCloseEvent>

LoginPage::LoginPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::LoginPage)
    , mainPage(nullptr)
    , database(nullptr)
    , isDbConnected(false)
{
    ui->setupUi(this);

    setWindowTitle("Applicationn");
    setFixedSize(400, 350);

    database = new Database(this);
    isDbConnected = database->connect();

    if (!isDbConnected) {
        QMessageBox::critical(this, "Database Error",
                              "Cannot connect to database.");
    }

    ui->usernameInput->setFocus();
}

LoginPage::~LoginPage()
{
    delete mainPage;
    delete ui;
}

void LoginPage::on_loginButton_clicked()
{
    if (!isDbConnected) {
        QMessageBox::warning(this, "Error", "Database not connected!");
        return;
    }

    QString username = ui->usernameInput->text().trimmed();
    QString password = ui->passwordInput->text();

    if (username.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Error", "Please enter username and password!");
        return;
    }

    checkCredentials();
}

void LoginPage::checkCredentials()
{
    QString username = ui->usernameInput->text().trimmed();
    QString password = ui->passwordInput->text();

    if (database->checkLogin(username, password)) {
        QMessageBox::information(this, "Success", "Login successful!");

        if (!mainPage)
            mainPage = new MainPage();

        mainPage->show();
        hide();
    } else {
        QMessageBox::warning(this, "Login Failed", "Invalid username or password!");
        ui->passwordInput->clear();
        ui->passwordInput->setFocus();
    }
}

void LoginPage::closeEvent(QCloseEvent *event)
{
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirm Exit",
                                  "Are you sure you want to exit?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        database->disconnect();
        event->accept();
        QApplication::quit();
    } else {
        event->ignore();
    }
}
