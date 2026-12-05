#include "Task.h"

Task::Task(QString description,QObject *parent)
    : QObject{parent},m_description(description),
    m_bCompleted(false)
{}

void Task::complete()
{
    if(!m_bCompleted){
        m_bCompleted=true;
        qInfo()<<"Task Completed: "<<m_description;

        emit taskCompleted(m_description);
    }
}

QString Task::description()
{
    return m_description;
}

bool Task::completed()
{
    return m_bCompleted;
}
