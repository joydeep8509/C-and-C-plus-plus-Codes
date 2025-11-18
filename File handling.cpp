#include <iostream>
#include<fstream>
#include<string>
using namespace std;

void writeData()
{
	ofstream wrt("C:\\FileHandling\\NIIT.txt");

	if(!wrt)
	{
		cout<<"Not able to open the file..\n";
	}
	else
	{
	//	wrt<<"Hello my name is NIIT Jadavpur.\nI am an Enducational Institute.";

	//	wrt<<"NIIT Limited is an Indian multinational skills and talent development corporation headquartered in Gurgaon, India. ";

		char abc[] = "I love my India,Jai hind ";
		wrt.write(abc , 35);
		cout<<"Data written successfully...";

	}
	wrt.close();

}

void appendData()
{
	ofstream wrt("C:\\FileHandling\\IT.txt" , ios::app);

	if(!wrt)
	{
		cout<<"Not able to open the file..\n";
	}
	else
	{
		wrt<<"\n Interested student can join NIIT with Many Exciting courses ";

	}
		cout<<"Data append successfully...";
	wrt.close();

}

void readData()
{
	ifstream rd("C:\\FileHandling\\NIIT.txt");

	string data;


//	rd>>data;  //reads only the first word...
//	cout<<data;
//	cout<<endl;



//	getline(rd , data); // reads only the first line
//	cout<<data;
//	cout<<endl;



//	while(rd)
//	{
//		cout<<data;
//		cout<<endl;
//		getline(rd , data);
//	}

//	char text[500];
//
//	rd.read(text , 300);
//	cout<<text<<endl;
}

void readWriteData()
{
	fstream fst;

	fst.open("C:\\FileHandling\\IT.txt" , ios::in | ios::out);

	fst<<"Hello everyone. \nMy name is NIIT Kolkata.\n Lives in Kolkata , West Bengal?.";

//-------------------------------read

	fst.seekg(0 , ios::beg);

	string data;

	while(!fst.eof())
	{
		getline(fst , data);
		cout<<data<<endl;
	}

	fst.close();

}



int main()
{
//	writeData();
//	appendData();
//	readData();
	readWriteData();

	return 0;
}
