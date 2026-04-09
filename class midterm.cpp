#include <iostream>
using namespace std;
class student 
{
    int id;
    string name;
    float marks[3];

    public:
    void setdata()
    {
        cout << "Enter Your Name : "; 
        cin >> name;

        cout << "Enter Your ID : ";
        cin >> id;

        for(int i = 0 ; i < 3 ; i++)
        {
            cout << "Enter Mark " << i+1 << "  ";
            cin >> marks[i];
        }

    }

    float calcaverage()
    {
        float sum = 0 ;

        for(int i = 0 ; i < 3 ; i++)
        {
            sum+=marks[i];
        }

        return sum/3 ;
    }

    void displaydata()
    {
        cout << "\n\nName : " << name << "\n\nID : " << id << endl;
        for(int i = 0 ; i < 3 ; i++)
        {
            cout << "\n\nThe Marks : " << marks[i];
        }

        cout << "\n\nThe Average Marks : " << calcaverage();
    }


};

int main()
{
    student x;

    x.displaydata();
}