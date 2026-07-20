#include<iostream>
using namespace std;
int main(){
	//linear search
	int i = 0, flag = 0; 
	int input[10]= {1,2,3,4,5,6,7,8,9,10};
	int toSearch;
	cin>>toSearch;
	for(i= 0; i<10; i++){
		if(toSearch == input[i]){
			flag =1;
			cout<<"target found at index"<<i;
			break;
		}
	}
	if(flag == 0){
		cout<<"value not found";
	}
}
