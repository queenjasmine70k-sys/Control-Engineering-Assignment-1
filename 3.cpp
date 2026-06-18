#include <iostream>
using namespace std;

int main() {
	int number1;
	int number2;
	int number3;
	int result;
	
	//decleration
	cout<<"first number:";
	cin>>number1;
	
	cout<<"second number:";
	cin>>number2;
	
	cout<<"third number:";
	cin>>number3;
	
	//operation
	
	if (number1 == number2 && number2 == number3)
	cout<<"it is:"<<"Equal"<<endl;
	 else {
		cout<<"Not Equal:"<<endl;
	}
	
	
	return 0;
	}
	
