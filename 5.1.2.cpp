#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;

public:
    void accept()
    {
        cout<<"Enter two values: "<<endl;
        cin>>a>>b;
    }

    void calculate()
    {
        cout<<"Addition = " <<a+b<<endl;

        if(a>b)
            cout<<"Larger value = "<<a<<endl;
        else
            cout<<"Larger value = "<<b<<endl;
    }
};

int main()
{
    Calculator<int> c1;
    cout << "Integer Calculator"<<endl;
    c1.accept();
    c1.calculate();

    Calculator<float> c2;
    cout << "Floating Point Calculator"<<endl;
    c2.accept();
    c2.calculate();

    return 0;
}
