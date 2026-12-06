#include <QCoreApplication>
#include "User.h"
#include<QDebug>
#include"Chatroom.h"
void printUser(User* user){
    qInfo()<<"User info:\n \tObject name:"<<user->objectName()
            <<"\n \t Username: "<<user->username()
            <<"\n \t Parent: "<<user->parent()->objectName();

    const QObjectList& c=user->children();
    for(int i=0;i<c.length();i++){
        qInfo()<<"\t Child #"<<(i+1)<<":"<<c[i]->objectName();
    }

}
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    User user1=User("user_1",&a);

    User* user2= new User("user_2",&user1);

    User* user3= new User("user_3",user2);

    printUser(&user1);
    printUser(user2);
    printUser(user3);


    ChatRoom chatroom;
    chatroom.addUser("cmrohityadav");
    chatroom.addUser("vinay");

    auto* Rohit=chatroom.findChild<User*>("cmrohityadav");

    auto* Vinay=chatroom.findChild<User*>("vinay");

    if(Rohit) Rohit->sendMessage("Hi Dosto");
    if(Vinay) Vinay->sendMessage("Ram Ram Bhai");


    chatroom.removeUser("cmrohityadav");
    chatroom.removeUser("manas");



    return a.exec();
}
