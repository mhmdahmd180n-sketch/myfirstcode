#include <iostream>
using namespace std;
int add(int firstnum ,int secondnum ) {
  
	 int z = firstnum + secondnum;
	return z;
}
int main()
{
	int a, b;
	cout << "enter two numbers: " <<endl ;
	cin >> a >> b;
	cout << "the sum is : " << add(a ,b);

    
}

