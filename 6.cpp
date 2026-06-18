#include <iostream> 
using namespace std;
#include <cctype>
int main() {
	
	char myletter;
	//declare the letter 
	cout<<"insert the first letter:";
	cin>>myletter;
	
	//compare if it is uppercase or not 
	if(isupper(myletter)) 
	cout<<"it is:"<<"uppercase letter"<<endl;
	
	else {
		cout<<"Not uppercase letter"<<endl;
	}
	
	
	
	return 0;
}
