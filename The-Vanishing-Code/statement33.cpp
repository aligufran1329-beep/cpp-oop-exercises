#include <iostream>
#include <string>
using namespace std;

template <typename T>
 T findBigger(T a,T b)
 {
 	if(a>b) { return a;}
 	else return b;
 }
int main()
{
	cout<<"Bigger clue id: "<<findBigger(3,7)<<endl;
	cout<<"Bigger suspicion: "<<findBigger(40,55)<<endl;

	return 0;
}

