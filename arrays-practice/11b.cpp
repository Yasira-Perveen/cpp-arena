/*sum of squares of 10 different numbers stored in an array.*/
 #include<iostream>
  using namespace std;
  int main(){
    int arr [10];
    int sumOfSquares = 0;
    cout<<"Enter 10 numbers one by one ";
    for(int i =0 ;i <10; i++){
    	cin>>arr[i];
	}
	for(int i = 0; i<10 ; i++){
		sumOfSquares = sumOfSquares + arr[i]*arr[i];
	}
	cout<<"sum of the squares of the numbers you entered is : "<<sumOfSquares;
    return 0;
  }
