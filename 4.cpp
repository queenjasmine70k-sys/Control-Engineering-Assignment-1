#include <iostream>
#include <string>
using namespace std;

int main() {
	std::string emptystring;
	//declare empty string
	
	cout<<"input string:";
	cin>>emptystring;
	
	//compare string
	
	if (emptystring == "hello")
	cout<<"it is:"<<"Equal"<<endl;
	else{
		cout<<"goodbye"<<endl;
	}
	
	
	return 0;
}
