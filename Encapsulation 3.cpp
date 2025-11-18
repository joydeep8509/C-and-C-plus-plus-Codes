// Encapsulation

#include<iostream>
using namespace std;

class Encapsulation
{
	private:
		// data hidden from outside class
		int x;

	public:
		// function to set value of
		// variable x
		void set(int a)//2
		{
			x =a;  //3
		}

		// function to return value of
		// variable x
		int get()
		{
			return x; //4
		}
};

// main function
int main()
{
	Encapsulation obj;

	obj.set(5);//1

	cout<<"The Output:"<<obj.get();//5
	return 0;
}
