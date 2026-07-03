#include <iostream>
#include <string>
using namespace std;

int main(){
string input;
int count = 0;
cout << "Enter Input=";
cin >> input;
for(int i = 0; i < input.length(); i++){
if(input[i]=='+' || input[i]=='-' || input[i]=='*' || input[i]=='/' || input[i]=='='){
count++;
cout << "Operator " << count << " : " << input[i] << endl;
}
}
cout << "Number of Operators = " << count << endl;

return 0;
}







