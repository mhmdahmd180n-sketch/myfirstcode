/* ÈÏæä ÇÓÊÎÏÇã ÇáİÇäßÔíä 
 for (int i = 1; i <= 5; i++)
	{
		cout << "the double of " << i << " is " << i * 2 << endl;
		
	}*/

#include <iostream>
using namespace std;

int doubl(int num=5 ) 
{
	return num * 2;
}

int main(){

	for (int i = 1; i <=10; i++) 
	{
        cout << doubl(i) << endl;
        
	}

	
 
  
}

