#include<iostream>
using namespace std;
int main(){
	//binary search--sorted array
	int left = 0, right = 10, mid, flag = 0;
	int input[11]={1,2,3,4,5,6,7,8,9,10,11};
	int toSearch;
	cin>> toSearch;
	
	while(left <= right){
		
		mid = (left+right)/2;
		if(toSearch == input[mid]) {
			flag = 1;
			cout<<" value find at index"<<mid<<endl;
			break;
		}
		if(toSearch > input[mid]) {
			left = mid +1;
		}
		else {
			right = mid-1;
		}
    }
     if(flag == 0){
     	cout<<"value not found";
	 }
	 return 0;
     
}
