#ifndef TASK_H
#define TASK_H

#include <QObject>
#include<QString>
#include<QDebug>
class Task : public QObject
{
    Q_OBJECT
public:
    explicit Task(QString description,QObject *parent = nullptr);

    void complete();
    QString description();
    bool completed();
private:
    QString  m_description;
    bool m_bCompleted;

signals:
    void taskCompleted(const QString& description); //we just create like function but not define it becouse it is signal

};

#endif // TASK_H
