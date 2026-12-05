#include <QCoreApplication>
#include "Task.h"
#include "TaskManager.h"
/*
    *void onTaskCompleted(const QString& description){
    qInfo()<<"[slot] task completed: "<<description;
}
*/
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    /*
    Task* task1=new Task("BUY CUPID",&a);
    Task* task2=new Task("BUY TCS",&a);

    QObject::connect(task1,&Task::taskCompleted,onTaskCompleted);
    QObject::connect(task2,&Task::taskCompleted,onTaskCompleted);

    task1->complete();
    task2->complete();
    */

    TaskManager* taskManager= new TaskManager(&a);

    Task* task1=new Task("BUY CUPID");
    Task* task2=new Task("BUY MARKSANS");
    Task* task3=new Task("BUY SOUTH INDIAN BANK");

    taskManager->addTask(task1);
    taskManager->addTask(task2);
    taskManager->addTask(task3);

    taskManager->completeAllTasks();

    return a.exec();
}
