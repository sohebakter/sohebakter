#include <iostream>
#include <string>
using namespace std;

int main(){
string s;
cout << "Enter Input= ";
cin >> s;
if(s[0]=='/' && s[1]=='/'){
cout << "This is a single line comment";
}
else if(s[0]=='/' && s[1]=='*' && s[s.length()-2]=='*' && s[s.length()-1]=='/' && s.length()>4){
cout << "This is a multi line comment";
}
else{
cout << "This is not a comment.";
}

return 0;
}
