#ifndef CHATROOM_H
#define CHATROOM_H

#include <QObject>
#include<QList>
#include<QString>
#include"User.h"
class ChatRoom : public QObject
{
    Q_OBJECT
public:
    explicit ChatRoom(QObject *parent = nullptr);

    void addUser(const QString& username);
    void removeUser(const QString& username);

    ~ChatRoom();

private slots:
    void onMessageRecieved(const QString& senderUserName,const QString& message);

private:
    QList<User*>m_users;
};

#endif // CHATROOM_H
