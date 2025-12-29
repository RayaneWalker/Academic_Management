/********************************************************************************
** Form generated from reading UI file 'loginpage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINPAGE_H
#define UI_LOGINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginPage
{
public:
    QLabel *titleLabel;
    QLabel *usernameLabel;
    QLineEdit *usernameInput;
    QLabel *passwordLabel;
    QLineEdit *passwordInput;
    QPushButton *loginButton;

    void setupUi(QWidget *LoginPage)
    {
        if (LoginPage->objectName().isEmpty())
            LoginPage->setObjectName("LoginPage");
        LoginPage->resize(400, 350);
        titleLabel = new QLabel(LoginPage);
        titleLabel->setObjectName("titleLabel");
        titleLabel->setGeometry(QRect(50, 40, 300, 40));
        QFont font;
        font.setPointSize(20);
        font.setBold(true);
        titleLabel->setFont(font);
        titleLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        usernameLabel = new QLabel(LoginPage);
        usernameLabel->setObjectName("usernameLabel");
        usernameLabel->setGeometry(QRect(50, 100, 300, 20));
        usernameInput = new QLineEdit(LoginPage);
        usernameInput->setObjectName("usernameInput");
        usernameInput->setGeometry(QRect(50, 125, 300, 30));
        passwordLabel = new QLabel(LoginPage);
        passwordLabel->setObjectName("passwordLabel");
        passwordLabel->setGeometry(QRect(50, 170, 300, 20));
        passwordInput = new QLineEdit(LoginPage);
        passwordInput->setObjectName("passwordInput");
        passwordInput->setGeometry(QRect(50, 195, 300, 30));
        passwordInput->setEchoMode(QLineEdit::EchoMode::Password);
        loginButton = new QPushButton(LoginPage);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(50, 250, 300, 40));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        loginButton->setFont(font1);

        retranslateUi(LoginPage);

        QMetaObject::connectSlotsByName(LoginPage);
    } // setupUi

    void retranslateUi(QWidget *LoginPage)
    {
        LoginPage->setWindowTitle(QCoreApplication::translate("LoginPage", "Login", nullptr));
        titleLabel->setText(QCoreApplication::translate("LoginPage", "Login", nullptr));
        usernameLabel->setText(QCoreApplication::translate("LoginPage", "Username:", nullptr));
        usernameInput->setPlaceholderText(QCoreApplication::translate("LoginPage", "Enter username", nullptr));
        passwordLabel->setText(QCoreApplication::translate("LoginPage", "Password:", nullptr));
        passwordInput->setPlaceholderText(QCoreApplication::translate("LoginPage", "Enter password", nullptr));
        loginButton->setText(QCoreApplication::translate("LoginPage", "Login", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginPage: public Ui_LoginPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINPAGE_H
