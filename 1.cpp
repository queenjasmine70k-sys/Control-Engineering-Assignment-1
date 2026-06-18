#include <iostream>
using namespace std;

int main() {
int number1;
int number2;
int result;
char  operation;
//decleration 
cout<<"enter number 1:";
cin>>number1;

cout<<"enter number 2:";
cin>>number2;

//ask the operation to be used 

cout<< "entter the operation(+,-,*):";
cin>>operation;

//perform the operation as chosen

if (operation == '+') {result= number1 + number2;
cout<<"the sum is:"<<result<<endl;

} else if (operation == '-') {result= number1 - number2;
cout<<"the difference is:"<<result<<endl;


} else if (operation == '*') {result= number1 * number2;
cout<<"the product is:"<<result<<endl;

} else {
	cout<< "invalid operation:"<<endl;
}


result ;0;


}

