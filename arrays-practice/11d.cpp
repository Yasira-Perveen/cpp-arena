//This program is used to find a number from the array.
 #include<iostream>
  using namespace std;
  int main(){
  	int num;
  	int flag = 0;
  	int arr [100] ;
  	
  	cout<<"enter the number ";
  	cin>>num;
  	for(int i = 0; i<100 ; i++){
  		arr[i]= i;
  		
  		if ( num == arr[i]){
  			flag = 1;
  			break;
		  }
	  }
  	if (flag == 1)
  		cout<<num<<" has been found on index :"<<i;
	  
	  else
	  	cout<<"soryy could not founf your number ";
	  
    return 0;
  }
