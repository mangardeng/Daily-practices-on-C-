#include <iostream>
#include <string>
using namespace std;

int main(){
//declaring variables
string name, dateOfjoining, address, studentid;
char gender;
int trimester, year;
// to get input
cout<< "Enter your name: "; getline(cin, name);

cout<< "Enter date of joining (YYYY-MM-DD):";
getline(cin,dateOfjoining );

cout<< "Enter your address: ";
getline(cin, address);

cout<< "Enter your gender(M/F): ";
cin >>gender;

cout<< "Enter your trimester:(1-3): ";
cin>> trimester;

cout<< "Enter your year: ";
cin >>year;

cout<< "Enter your Student ID:: ";
cin >>studentid;

//display the enter details
cout<< "\n===== Student Details==========" <<endl;
cout<< "Name:" << name << endl;
cout<< "Date of joining:" << dateOfjoining<< endl;
cout<< "Address:"<< address<< endl;
cout<< "Gender: "<< gender<< endl;
cout<< "Trimester: "<< trimester<< endl;
cout<< "Year: "<< year<< endl;
cout<< "Student ID: "<< studentid<< endl;

return 0;
}
