#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
int n;
string name;
int marks;
ofstream fout("students.txt");
cout << "Enter number of students: ";
cin >> n;
for(int i = 1; i <= n; i++){
cout << "Enter Name: ";
cin >> name;
cout << "Enter Marks: ";
cin >> marks;
fout << name << " " << marks << endl;
}
fout.close();
ifstream fin("students.txt");
cout << endl;
cout << "Student Information:" << endl;
while(fin >> name >> marks){
cout << "Name: " << name << "  Marks: " << marks << endl;
}
fin.close();
return 0;
}
