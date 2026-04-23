#include <iostream>
#include <cstring>
using namespace std;

class Person {
private:
    char name[50];
    int studentID;
    int age;

public:
  
    void init(const char* n, int id, int a) {
        strcpy(name, n);  
        studentID = id;   
        age = a;          
    }

    
    void printStudentInfo() {
        cout << "Name: " << name << ", ID: " << studentID << ", Age: " << age << endl;
    }

    
    int getID() {
        return studentID;
    }

    
    int getAge() {
        return age;
    }

    
    char* getName() {
        return name;
    }

    
    void setName(const char* n) {
        strcpy(name, n);
    }

    void setID(int id) {
        studentID = id;
    }

    void setAge(int a) {
        age = a;
    }
};

void personSwap(Person &p1, Person &p2) {
    
    char tempName[50];
    int tempID, tempAge;

    
    strcpy(tempName, p1.getName());
    tempID = p1.getID();
    tempAge = p1.getAge();

    
    p1.setName(p2.getName());
    p1.setID(p2.getID());
    p1.setAge(p2.getAge());

    
    p2.setName(tempName);
    p2.setID(tempID);
    p2.setAge(tempAge);
}

int main() {
    Person Kiso, Blessings;

    
    Kiso.init("Kiso", 2420005, 26);
    Blessings.init("Blessings", 2420007, 20);

    cout << "Before Swap:" << endl;
    Kiso.printStudentInfo();
    Blessings.printStudentInfo();

    cout << endl;

    
    personSwap(Blessings, Kiso);

    cout << "After Swap:" << endl;
    Kiso.printStudentInfo();
    Blessings.printStudentInfo();

    return 0;
}
