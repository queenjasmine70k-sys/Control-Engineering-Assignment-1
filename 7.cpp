#include <iostream>
#include <string>
 using namespace std;
 
 int main() {
	std::string mystring; 
	
	//decleration of strig 
	cout<<"input strings:";
	cin>>mystring;
	
	
	//check to see if string is present 
	if (mystring.find('a') != std::string::npos) 
	cout<<"it:"<<"contains 'a'"<<endl;
	
	else{
		cout<<"Does Not contain 'a'"<<endl;
	}	
	
	
	
	

	return 0;
 } 
