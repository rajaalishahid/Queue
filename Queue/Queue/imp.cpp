#include"Queue.h"

QNode::QNode(int data)
{
	this->data = data;
	Next = NULL;
}

int QNode::getdata()
{
	return data;
}

void QNode::setdata(int data)
{
	this->data = data;
}

QNode* QNode::getNext()
{
	return Next;
}
void QNode::setNext(QNode* Next)
{
	this->Next = Next;
}

//************************queue**************************

Queue::Queue()
{
	front = NULL;
	rear = NULL;
}

bool Queue::isEmpty()
{
	if (front == NULL)
	{
		return true;
	}
	else
	{
		return false;
	}
}

void Queue::enque(int data)
{
	QNode* temp = new QNode(data);

	if (isEmpty())
	{
		front = temp;
		rear = temp;
	}
	else
	{
		rear->setNext(temp);
		rear = temp;
	}

}

void Queue::deque()
{
	QNode* target = front;

	if (isEmpty())
	{
		cout << "Queue is Empty" << endl;
	}
	else
	{
		front = front->getNext();
		target->setNext(NULL);
		delete target;
	}

}

void Queue::peek()
{
	QNode* temp = front;

	if (isEmpty())
	{
		cout << "Queue is Empty" << endl;
	}
	else
	{
		cout << "Front value is :" << endl;
		cout << temp->getdata();
	}
}

void Queue::Display()
{
	QNode* temp = front;

	while (temp != NULL)
	{
		cout << temp->getdata() << endl;
		temp = temp->getNext();
	}
}