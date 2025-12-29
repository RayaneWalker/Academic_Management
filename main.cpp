#include "loginpage.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setWindowIcon(QIcon(":/icons/appIcon.ico"));
    LoginPage w;
    w.show();
    return a.exec();
}
