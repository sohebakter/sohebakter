#include <iostream>
#include <string>
using namespace std;
void checkExpression(string exp){
int equal = 0;
int op = 0;
bool invalid = false;
for(int i=0; i<exp.length(); i++){
if(exp[i]=='=')
equal++;
if(exp[i]=='+' || exp[i]=='-' || exp[i]=='*' || exp[i]=='/')op++;
if(exp[i]>='A' && exp[i]<='Z' && exp[i+1]>='A' && exp[i+1]<='Z')
invalid = true;
}
if(equal==1 && op<=2 && invalid==false)
cout<<"Valid Expression"<<endl;
else
cout<<"Invalid Expression"<<endl;
}
void checkIncrement(string s){
if(s=="X++" || s=="++X" || s=="X--" || s=="--X")
cout<<"Valid"<<endl;
else
cout<<"Invalid"<<endl;
}
int main(){
string exp, s;
cout<<"Enter Expression=";
cin>>exp;
checkExpression(exp);
cout<<"Enter Increment/Decrement Expression=";
cin>>s;
checkIncrement(s);
return 0;
}
