/*Write a C++ program that reads integer numbers from the user into an
 array of capacity 100 until the sentinel value -1 is entered or 100 
 numbers have been stored, then displays the total count of valid
  numbers entered (excluding -1).*/
  #include<iostream>
  using namespace std;
  int main(){
    int arr[100];
    int num ,count=0 ;
    for(int i =0 ; num !=-1 && i< 100 ; i++){
    	cout<<"Enter number";
    	cin>>num;
    	if(num != -1){
    	arr[i] = num;
		 count ++;		
		}
    	  else{
			break;
		}
    }
    cout<<"Total valid numbers entered are :"<<count;
    return 0;
  }
  
