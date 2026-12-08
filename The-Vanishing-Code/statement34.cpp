#include <iostream>
#include <string>
using namespace std;

template <typename t, typename T>
  void showPair(t value1,T value2)
  {
  	cout<< value1 <<" "<< value2<<endl;
  }
int main()
{
	showPair("Bilal",55);
	showPair(1,2);

	return 0;
}

