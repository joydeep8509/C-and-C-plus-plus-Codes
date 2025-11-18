#include <iostream>

using namespace std;

int main()
{

  char filename[] ="C:\\FileHandling\\IT2.txt";


  // remove the file
  int result = remove(filename);

  cout << result<<endl;

  if(result==0)
  {
  	cout<<"File Deleted Successfully..";
  }
  else
  {
  	cout<<"File not Found..";
  }

  return 0;
}
