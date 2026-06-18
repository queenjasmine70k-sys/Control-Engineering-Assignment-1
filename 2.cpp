#include  <iostream>

using namespace std;

int main() {
   float  number1;
	char operationn;
	float product;
	float number2;
	float exponentiation;

	//decleration
	cout<<"value of pi:";
	cin>>number1;

	cout<<"value of r:";
	cin>>number2;
	
	//process
	exponentiation = number2 * number2;
	
	//multiply the exponentiatio by the pi(number1)
	product = number1 * exponentiation;

	cout<<"the area is:"<<product<<endl;

	return	0;
}
