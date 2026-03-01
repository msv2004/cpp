#include<iostream>
using namespace std;
int main(){
	int n;
	long factorial = 1.0;
	cout<<"Enter a positive int:";
	cin>>n;
	if(n<0){
		cout<<"Error1 factorial of a negative num";
	}
	else{
		for(int i=1;i<=n;i++){
			factorial *= i;
		}
		cout<<"factorial of "<<n<<" = "<<factorial<<endl;
	}
	return 0;
}
