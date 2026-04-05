#include<iostream>
#include<fstream>
using namespace std;
class passenger
{
    private:
          string travelsname;
          string journeydate;
          string passengername;
          string adharno;
          string gender;
          int age;
    public:
           void inputdata()
           {
             cout<<"enter travels name :"<<endl;
             cin>>travelsname;
             cout<<"enter jorney date :"<<endl;
             cin>>journeydate;
             cout<<"enter passenger name :"<<endl;
             cin>>passengername;
             cout<<"enter adhar number :"<<endl;
             cin>>adharno;
             cout<<"enter gender :"<<endl;
             cin>>gender;
             cout<<"enter age :"<<endl;
             cin>>age;
           }
           void displaydata()
           {
            cout<<"\n passanger data \n";
            cout<<"travelsname="<<travelsname<<endl<<"journeydate="<<journeydate<<endl<<"passengername="<<passengername<<endl<<"adhar number="<<adharno<<endl<<"gender="<<gender<<endl<<"age="<<age<<endl;
           }
           void saveToFile() 
           {
             ofstream file("passenger.txt", ios::app);  // Append mode
             if (file.is_open()) 
             {
                 file 
                      << travelsname<< " "
                      << journeydate<< " "
                      << passengername << " "
                      << adharno << " "
                      << gender << endl;
                 file.close();
                 cout << "✅ Data saved to passenger.txt successfully.\n";
             } else 
             {
                 cout << "❌ Error opening file!\n";
             }
           }
};
int main()
{
    passenger p1;
    p1.inputdata();
    p1.displaydata();
    p1.saveToFile();  // Save info to file
    return 0;  
}