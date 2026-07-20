#include<iostream>
using namespace std;
int main(){
	//linear search -- repeatitive elements
	int i = 0, flag = 0;
	int input[]= { 22,33,22,44,66,44,77,88,99,100};
	int searchAgain;
	cin>>searchAgain;
	for(i = 0; i< 10; i++){
		if(searchAgain == input[i]){
			flag = 1;
			cout<<"value found at index"<<i<<endl;
		}
	}
	if(flag == 0){
		cout<<"value not found";
	}
}
