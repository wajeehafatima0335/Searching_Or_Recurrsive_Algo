#include<iostream>
using namespace std;
	//binary search -- multiple occurences
	//search function
	void binarySearch(int inputArr[], int size, int target){
		int left = 0, right = size-1, mid;
		int foundIdx = -1;  
		
		while(left <= right){
		 mid = (left + right)/2;
		if(target == inputArr[mid]){
			foundIdx = mid; 
		}
		if(target > inputArr[mid]){
			left = mid +1;
		}
		else{
			right = mid -1;
		}
	}
	if(foundIdx == -1){
	cout<<"Target not found!";
	return;
   }
   left = mid-1;
   while(left >= 0 && inputArr[left]==target){
   	left--;
   }
   right=mid+1;
   while(left<size && inputArr[right]==target){
   	right++;
   }
   for(int i = left+1; i<right; i++)
   cout<<"value found at index"<<i<<endl;
   }
   
	
	int main(){
		int n;
		 cout<<"enter the size of array:";
		 cin>>n;
		 
		 int inputArr[n];
		 cout<<"enter"<< n << "numbers in sorted order:" <<endl;
		 for(int i = 0; i < n; i++ ){
		 	cout<< "value" << i << ": ";
		 	cin>>inputArr[i];
		 }
		 int target;
		 cout<<"enter target: ";
		 cin>>target;
		 
		
	    binarySearch(inputArr, n, target);
			
	
	}
	
	
	
	
	

