#include <QCoreApplication>
#include<QTextStream>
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


    return a.exec();
}
