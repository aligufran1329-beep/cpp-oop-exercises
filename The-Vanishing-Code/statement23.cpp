#include <iostream>
#include <string>
using namespace std;
class CodeBox{

	private:// Private section
	int* value;
	public:// Public section
	CodeBox(int v)
	{
		value= new int(v);
	}
	CodeBox(const CodeBox& other)
	{
		value=new int (*other.value);
	}
	void setValue(int v) { *value = v;}
	int getValue() { return *value;}
	~CodeBox()
	{
		cout<<"CodeBox destroyed."<<endl;
		delete value;
	}
	
};

int main()
{
	CodeBox b1(10);
	CodeBox b2=b1;
	b2.setValue(99);
	cout<<"b1 code: "<<b1.getValue()<<endl;
	cout<<"b2 code: "<<b2.getValue()<<endl;
	return 0;
}

