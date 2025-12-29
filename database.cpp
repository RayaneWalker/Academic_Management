#include "Database.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QVariant>

Database::Database(QObject *parent)
    : QObject(parent)
    , isConnected(false)
{
}

Database::~Database()
{
    disconnect();
}

bool Database::connect()
{
    db = QSqlDatabase::addDatabase("QMYSQL");
    db.setHostName("localhost");
    db.setPort(3306);
    db.setDatabaseName("school_management");
    db.setUserName("root");
    db.setPassword("");

    if (!db.open()) {
        qDebug() << "Database Error:" << db.lastError().text();
        return false;
    }

    isConnected = true;
    return true;
}

void Database::disconnect()
{
    if (isConnected) {
        db.close();
        isConnected = false;
    }
}

bool Database::checkLogin(const QString &username, const QString &password)
{
    QSqlQuery query;
    query.prepare("SELECT * FROM users WHERE username = ? AND password = ?");
    query.addBindValue(username);
    query.addBindValue(password);

    if (query.exec() && query.next()) {
        return true;
    }

    return false;
}

bool Database::insertRecord(const QString &table, const QString &field1,
                            const QString &field2, const QString &field3,
                            const QString &field4)
{
    QSqlQuery query;

    if (table == "students") {
        query.prepare("INSERT INTO students (name, email, phone, class) VALUES (?, ?, ?, ?)");
        query.addBindValue(field1);
        query.addBindValue(field2);
        query.addBindValue(field3);
        query.addBindValue(field4);
    }
    else if (table == "grades") {
        query.prepare("INSERT INTO grades (student_id, subject, grade, date) VALUES (?, ?, ?, ?)");
        query.addBindValue(field1.toInt());
        query.addBindValue(field2);
        query.addBindValue(field3);
        query.addBindValue(field4);
    }
    else if (table == "absences") {
        query.prepare("INSERT INTO absences (student_id, date, reason, status) VALUES (?, ?, ?, ?)");
        query.addBindValue(field1.toInt());
        query.addBindValue(field2);
        query.addBindValue(field3);
        query.addBindValue(field4);
    }
    else if (table == "classes") {
        query.prepare("INSERT INTO classes (class_name, teacher, room, schedule) VALUES (?, ?, ?, ?)");
        query.addBindValue(field1);
        query.addBindValue(field2);
        query.addBindValue(field3);
        query.addBindValue(field4);
    }
    else {
        return false;
    }

    if (!query.exec()) {
        qDebug() << "Insert Error:" << query.lastError().text();
        return false;
    }

    return true;
}

bool Database::updateRecord(const QString &tableName, int id, const QString &field1,
                            const QString &field2, const QString &field3, const QString &field4)
{
    QSqlQuery query(db);
    QString sql;

    if (tableName == "students") {
        sql = "UPDATE students SET name = ?, email = ?, phone = ?, class = ? WHERE id = ?";
    } else if (tableName == "grades") {
        sql = "UPDATE grades SET student_id = ?, subject = ?, grade = ?, date = ? WHERE id = ?";
    } else if (tableName == "absences") {
        sql = "UPDATE absences SET student_id = ?, date = ?, reason = ?, status = ? WHERE id = ?";
    } else if (tableName == "classes") {
        // FIXED: Changed 'name' to 'class_name' to match the INSERT statement
        sql = "UPDATE classes SET class_name = ?, teacher = ?, room = ?, schedule = ? WHERE id = ?";
    }

    query.prepare(sql);
    query.addBindValue(field1);
    query.addBindValue(field2);
    query.addBindValue(field3);
    query.addBindValue(field4);
    query.addBindValue(id);

    if (!query.exec()) {
        qDebug() << "Update error:" << query.lastError().text();
        return false;
    }
    return true;
}

bool Database::deleteRecord(const QString &tableName, int id)
{
    QSqlQuery query(db);
    QString sql = QString("DELETE FROM %1 WHERE id = ?").arg(tableName);

    query.prepare(sql);
    query.addBindValue(id);

    if (!query.exec()) {
        qDebug() << "Delete error:" << query.lastError().text();
        return false;
    }
    return true;
}
