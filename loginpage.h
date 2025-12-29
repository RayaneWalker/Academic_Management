#ifndef LOGINPAGE_H
#define LOGINPAGE_H

#include <QWidget>

namespace Ui {
class LoginPage;
}
class MainPage;
class Database;

class LoginPage : public QWidget
{
    Q_OBJECT

public:
    explicit LoginPage(QWidget *parent = nullptr);
    ~LoginPage();

protected:
    void closeEvent(QCloseEvent *event) override;

private slots:
    void on_loginButton_clicked();
    void checkCredentials();

private:
    Ui::LoginPage *ui;
    MainPage *mainPage;
    Database *database;
    bool isDbConnected;
};

#endif // LOGINPAGE_H
