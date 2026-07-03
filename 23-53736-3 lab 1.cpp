#include <iostream>
using namespace std;

int main(){
int arr[] = {10, 20, 30, 40, 50};
int sum = 0;
float average;
for(int i = 0; i < 5; i++){
sum = sum + arr[i];
}

average = (float)sum / 5;

cout << "Average = " << average << endl;

return 0;
}









