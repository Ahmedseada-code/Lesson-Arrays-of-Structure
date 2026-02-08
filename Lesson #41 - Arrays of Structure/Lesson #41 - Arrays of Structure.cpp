// Lesson #41 - Arrays of Structure.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
struct stpersoninfo
{
    string name;
int age;
string phone;
string address;
};
void readperson(stpersoninfo& info)
{
    cout << "enter your name:\n";
getline(cin,info.name);
cout << "enter your age \n";
cin >> info.age;
cout << "enter your phone number: \n";
cin >> info.phone;
cout << "enter your address: \n";
cin >> info.address;
cin.ignore();

}
void printperson(stpersoninfo info)
{
cout << "------------------------------" << endl;
cout << "full name : " << info.name << endl;
cout << " age : " << info.age << endl;
cout << "phone number : " << info.phone << endl;
cout << "address is : " << info.address << endl;
cout << "------------------------------" << endl;

}
void readpersons(stpersoninfo persons[2])
{
    readperson(persons[0]);
    readperson(persons[1]);

}
void printpersons(stpersoninfo persons[2])
{
    printperson(persons[0]);
    printperson(persons[1]);
}
int main()
{
    stpersoninfo persons[2];
    readpersons(persons);
    printpersons(persons);
}
