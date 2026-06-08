#include<iostream>
using namespace std;
class Student
{
    private:
    string name; 
    int roll;
    int marks[5];

    public:
    //set name 
    void setName(string n )
    {
        name = n;
    }
      
    // get name
    string getName()
    {
        return name;
    }
      
    //set roll
    void setRoll(int r)
    {
        roll = r;
    }
    //get roll
    int getroll()
    {
        return roll;
    }
    //set marks
    void setMarks(int index , int value)
    {
     marks[index] = value;   
    }
    //get marks
    int getMarks(int index)
    {
        return marks[index];
    }
    
    float calculatePercentage()
    {
        int sum = 0;
        for (int i = 0 ; i < 5 ; i++)
        {
            sum += marks[i];
        }
      
        return sum/5.0;  
    }
    
    char calculateGrade()
    {
       float per = calculatePercentage();
       if(per>= 75) return 'A';
       else if(per>= 60) return 'B';
       else if(per>= 40) return 'C';
       else return 'D';
    }
    
    void addStudent()
    {
        string n;
        int r;
        
        cout << "Enter name:\n";
        getline(cin,n);
        cout << "Enter rollno " << endl;
        cin >> r;
        
        setName(n);
        setRoll(r);
        
        for(int i = 0 ; i < 5 ; i++)
        {
            int m;
            cin >> m;
            setMarks(i,m);
        }
    }
    
     void display()
    {
        
        cout << "Name: " << name << endl;
        cout << "rollno: " << roll << endl;
        cout << "marks:\n";
        for(int i = 0 ; i < 5 ; i++)
        {
            cout << marks[i]<<" ";
        }
       cout << endl;
       cout << "Percentage: " << calculatePercentage() << endl;
       cout << "Grade: " << calculateGrade() << endl;
    }
    
};

int main ()
{
 
  Student s1;
  s1.setName("Tanay Jhariya");
  s1.setRoll(419);
  s1.setMarks(0,85);
  s1.setMarks(1,95);
  s1.setMarks(2,97);
  s1.setMarks(3,99);
  s1.setMarks(4,94);
  s1. addStudent();
  s1.display();
 
 
 
 
}