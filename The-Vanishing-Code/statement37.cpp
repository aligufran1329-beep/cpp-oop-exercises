#include <iostream>
#include <string>
using namespace std;

template <class T>
class EvidenceBox{

	private:// Private section
	T item;
	public:// Public section
	void put(T message)
	{
		item = message;
	}
	void show() 
	{
		cout<<"Evidence: "<<item<<endl;
	}
	
};

int main()
{
	EvidenceBox <int> Box1;
	Box1.put(3);
	Box1.show();  
	EvidenceBox <string> Box2;
	Box2.put("sealed envelope");
	Box2.show();
	
	return 0;
}

