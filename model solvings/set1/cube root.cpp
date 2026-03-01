#include<iostream>
#include<cmath>
using namespace std;
int main(){
	double a;
	cout<<"Enter a num:"<<endl;
	cin>>a;
	
	if(a>0){
		double result=cbrt(a);
		cout<<"the cube root of num"<<a<<"is"<<result<<endl;
	}
	else if(a<0){
		double result=cbrt(a);
		cout<<"the cube root of num"<<a<<"is"<<result<<endl;
	}
	else{
		cout<<"the cube root is 0"<<endl;
	}
	return 0;
}
