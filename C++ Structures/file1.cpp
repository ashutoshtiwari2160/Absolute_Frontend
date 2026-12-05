#include<bits/stdc++.h>
using namespace std ;
struct Smartphone {
    string name ;
    int storageSpace ;
    string color ;
    float price ;

} ;
struct Person {
    string name ;
    int age ;
    Smartphone smartphone ;

} ;
void printSmartphoneInfo(Smartphone mysmartphone) {
cout<<"Name: "<<mysmartphone.name<<endl;
cout<<"StorageSpace: "<<mysmartphone.storageSpace<<endl;
cout<<"color:"<<mysmartphone.color<<endl;
cout<<"price:"<<mysmartphone.price<<endl;
}
void printPersonInfo(Person person){
    cout<<"name: "<<person.name<<endl;
    cout<<"age: "<<person.age<<endl;
    printSmartphoneInfo(person.smartphone) ;
}
int main (){
   Smartphone smartphone ;
   smartphone.name = "Iphone 17" ;
   smartphone.storageSpace = 512 ;
   smartphone.color = "Black" ;
   smartphone.price = 999.99 ;

   Smartphone smartphone2 ;
   smartphone2.name = "Samsung Galaxy s26 ultra";
   smartphone2.storageSpace = 1024 ;
   smartphone2.color = "Gray";
   smartphone2.price = 899.99 ;
//    printSmartphoneInfo(smartphone);
//    printSmartphoneInfo(smartphone2);
   Person p ;
   p.name = "Ashutosh" ;
   p.age = 19  ;
   p.smartphone = smartphone2 ;
   printPersonInfo(p) ;

    return 0 ;
}