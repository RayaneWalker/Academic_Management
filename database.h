#ifndef DATABASE_H
#define DATABASE_H

#include <QObject>
#include <QSqlDatabase>
#include <QSqlRecord>

class Database : public QObject
{
    Q_OBJECT

public:
    explicit Database(QObject *parent = nullptr);
    ~Database();

    bool connect();
    void disconnect();
    bool checkLogin(const QString &username, const QString &password);
    bool insertRecord(const QString &table, const QString &field1,
                      const QString &field2, const QString &field3,
                      const QString &field4);

    QSqlDatabase getDatabase() const { return db; }
    bool updateRecord(const QString &tableName, int id, const QString &field1,
                      const QString &field2, const QString &field3, const QString &field4);
    bool deleteRecord(const QString &tableName, int id);
private:
    QSqlDatabase db;
    bool isConnected;
};

#endif // DATABASE_H
