#include<iostream>
#include<string>
using namespace std;

class QNode
{
private:
	int data;
	QNode* Next;

public:
	QNode(int);
	int getdata();
	void setdata(int);
	QNode* getNext();
	void setNext(QNode*);
};