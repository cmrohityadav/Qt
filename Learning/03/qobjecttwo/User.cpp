#include "User.h"

User::User(QString username,QObject *parent)
    : QObject{parent},m_username(username)
{
    setObjectName(username);
}

QString User::username() const{
    return m_username;
}

void User::sendMessage(const QString &message)
{
    emit messageSent(m_username,message);
}
