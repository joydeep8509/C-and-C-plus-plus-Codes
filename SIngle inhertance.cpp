#include<iostream>
using namespace std;

class calculator
{
protected:
    int firstnumber,secondnumber,result;

    void sum()
    {
        result=firstnumber+secondnumber;
    }
    void sub()
    {
        result=firstnumber-secondnumber;
    }
    void multi()
    {
        result=firstnumber*secondnumber;
    }
    void div()
    {
        result=firstnumber/secondnumber;
    }
    void acceptdata()
    {
        cout<<"Enter your first number:"<<endl;
        cin>>firstnumber;
        cout<<"Enter second number:"<<endl;
        cin>>secondnumber;
    }
    void resultdisplay()
    {
        cout<<"Your result"<<result<<endl;
    }
};
class scientificcalculator:private calculator
{
public:
    void menu()
    {
        cout<<"1.sum\n";
        cout<<"2.sub\n";
        cout<<"3.multi\n";
        cout<<"4.div\n";

        cout<<"Enter choice:"<<endl;
        int choice;
        cin>>choice;

        acceptdata();
        switch (choice)
        {
            case 1:
            sum();
            break;
            case 2:
            sub();
            break;
            case 3:
            multi();
            break;
            case 4:
            div();
            break;

            default:
                cout<<"incorrect option.....";
                break;
        }
        resultdisplay();
    }
};

int main()
{
    scientificcalculator sc;

    sc.menu();
    return 0;
}
