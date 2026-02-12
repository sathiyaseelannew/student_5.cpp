#include <iostream>
#include <string.h>
using namespace std;

class Student{
 private:
    string name;
    int standard,roll_no;
    int total_marks;
public:
void set(string name1,int standard1,int roll_no1,int marks1){
    name=name1;
    standard=standard1;
    roll_no=roll_no1;
    total_marks=marks1;
}
void calculations(){
    cout<<"Name of student is "<<name<<"\n";
    cout<<"Standard of student is "<<standard<<"\n";
    cout<<"Roll number of the student is "<<roll_no<<"\n";
    int marks=total_marks/10;
    switch(marks){
                 case 9:
                cout<<"S grade\n";
                break;

                case 8:
                cout<<"A grade\n";
                break;

                case 7:
                cout<<"B grade\n";
                break;

                case 6:
                cout<<"C grade\n";
                break;

                case 5:
                cout<<"D grade\n";
                break;

                case 4:
                cout<<"E grade\n";
                break;

                default:
            if(marks >= 0 && marks < 50)
               { 
                cout << "Grade: F";
            }
            else
                cout << "Invalid Marks";
             }
    }
};
int main() {
    string name1;
    int id,stand,mark;
    cout << "Enter the name of student:\n";
    cin >> name1;
    cout << "Enter the standard:\n";
    cin >> stand;
    cout << "Enter the rollNO:\n";
    cin >> id;
    cout << "Enter the total marks(0-100):\n";
    cin >> mark;
    Student s;
    s.set(name1,stand,id,mark);
    s.calculations();
    return 0;
}
