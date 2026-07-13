#include<iostream>
using namespace std;

void reverseAnArray(int len,int array[]){
	int start=0;
	int end=len-1;
	while(start<end){
		swap(array[start],array[end]);
		start++;
		end--;
	}
}
int main(){
	int array[]={4,2,7,8,1,2,5};
	int len=sizeof(array)/sizeof(array[0]);
	reverseAnArray(len,array);
	for(int i=0;i<len; i++){
		cout<<array[i]<<" ";
	}
	return 0;
}