#include <iostream>
using namespace std;

class Staff
{
public:
    void showRole()
    {
        cout << "Staff works in the hospital." << endl;
    }
};

class Doctor : public Staff
{
public:
    void showRole()
    {
        cout << "Doctor treats patient and gives prescription." << endl;
    }
};

class Nurse : public Staff
{
public:
    void showRole()
    {
        cout << "Nurse cares for patient and assists doctors." << endl;
    }
};

int main()
{
    Doctor doc;
    Nurse nurse;

    doc.showRole();
    nurse.showRole();

    return 0;
}