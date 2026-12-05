#include<iostream>
#include<string>

using namespace std;

int main(){
	
	int teaCups;
	
	cout<<"Enter the number of tea cups to serve: ";
	cin>> teaCups;
	
	while(teaCups > 0){
		cout<<"Serving the cups of tea\n"<<teaCups<<" Remaining"<<endl;
		
		teaCups -= 1;
	}
	return 0;
}
