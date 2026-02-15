#include"QNode.h"

class Queue
{
private:
	QNode* front;
	QNode* rear;

public:
	Queue();
	bool isEmpty();
	void enque(int);
	void deque();
	void peek();
	void Display();
};
