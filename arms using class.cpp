#include<iostream>
using namespace std;
class arm
{
	public:
	int r,n,arm,sum;
	void armstr()
	{
	//cin>>n;
	arm=n;
	while(n!=0)
	{
		r=n%10;
		sum=sum+r*r*r;
		n=n/10;
	}
}
	void armstr(int n)
	{
	 int arm,r,sum;
	  arm=n;
	while(n!=0)
	{
		r=n%10;
		sum=sum+r*r*r;
		n=n/10;
	}
	if(sum==arm)
	{
		cout<<"its armstrong";
	}
	else
	{
		cout<<"Not is a armstrong";
	}
  }

};
int main()
{
	arm a;
	a.armstr();
	a.armstr(173);
	return 0;
}

