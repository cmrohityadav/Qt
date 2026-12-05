#include <QCoreApplication>
#include<QTextStream>
#include<QDebug>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QTextStream inputStream(stdin);
    QTextStream outputStream(stdout);

    outputStream<<"Enter your username:";
    outputStream.flush();

    QString username=inputStream.readLine();

    outputStream<<"Hello "<<username;
    outputStream.flush();

    qInfo()<<"Enter City: ";
    QString city=inputStream.readLine();
    qInfo()<<"City: "<<city;


    return a.exec();
}
