#include<iostream>
using namespace std;

template<class T>
T max(T&a,T&b)
{
	if(a>b)
	{
		return a;
	}
	else
	{
		return b;
	}
}

template<class T>
T min(T&x,T&y)
{
	if(x<y)
	{
		return x;
	}
	else
	{
		return y;
	}
}
template<class T>
void swapval(T &c, T &d)
{
	T temp;
	d=temp;
	c=d;
	c=temp;

}
int main()
{
	cout<<"Maximum value is : "<<max(23,35)<<endl;
	cout<<"Maximum value is: "<<max(56.1,19.2)<<endl;
	cout<<"Minimum value is : "<<min(23,35)<<endl;
	cout<<"Minimum value is: "<<min(23.1,45.3)<<endl;
	int c=20, d=58;
	swap(c,d);
	cout<<" "<<c<<"   "<<d<<"\n";
	return 0;
}
