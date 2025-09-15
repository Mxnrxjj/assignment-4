#include<iostream>
#include<string.h>
#define MAX 5
using namespace std;

class CircularQueue
{
	int a[MAX], front, rear;
	public:
		CircularQueue()
		{
			front = rear = -1;
		}
		
		void enqueue()
		{
			if(isFull())
			{
				cout<<"\nOverflow";
				return;
			}
			int el;
			cout<<"\nEnter Element : ";
			cin>>el;
			if (isEmpty()) {
            	front = rear = 0;
        	} else {
        		rear = (rear+1)%MAX;
			}
			a[rear] = el;
			cout<<"\nElement "<<el<<" Added Successfully"; 
		}
		
		void dequeue()
		{
			if(isEmpty())
			{
				cout<<"\nUnderflow";
				return;
			}
			int el = a[front];
			if(front == rear)
				front = rear = -1;
			else
				front = (front+1)%MAX;
				
			cout<<"\nElement "<<el<<" Deleted Successfully";
		}
		
		void traverse()
		{
			if(isEmpty())
			{
				cout<<"\nUnderflow";
				return;
			}
			cout<<"\n----------QUEUE-----------\n";
			int i = front;
			while(1)
			{
				cout<<a[i]<<"\t";
				if(i == rear)
					break;
				i = (i+1) % MAX;
			}
			cout<<"\n--------------------------\n";
		}
		
		bool isEmpty() {
			return (front == -1);
		}
		
		bool isFull() {
	        return ((rear + 1) % MAX == front);
	    }
	    
	    void peek() {
	    	if (isEmpty()) {
	            cout<<"Queue is empty."<<endl;
	        } else {
	            cout<<"Front element: "<<a[front] << endl;
	        }
		}
		    
};

int main()
{
	
	CircularQueue obj;
	int ch;
	while(1)
	{
		cout<<"\n1. Enqueue";
		cout<<"\n2. Dequeue";
		cout<<"\n3. isEmpty";
		cout<<"\n4. isFull";
		cout<<"\n5. Display";
		cout<<"\n6. Peek";
		cout<<"\n7. Exit";
		cout<<"\nEnter Choice : ";
		cin>>ch;
		switch(ch)
		{
			case 1:
				obj.enqueue();
				break;
			case 2:
				obj.dequeue();
				break;
			case 3:
				if (obj.isEmpty())
	                cout<<"Queue is Empty."<<endl;
	            else
	                cout<<"Queue is not Empty."<<endl;
	            break;
			case 4:
				if (obj.isFull())
	                cout << "Queue is Full." << endl;
	            else
	                cout << "Queue is not Full." << endl;
	            break;
			case 5:
				obj.traverse();
				break;
			case 6:
				obj.peek();
				break;
			case 7:
				return 0;
			default:
				cout<<"\nInvalid";
				break;
			
		}
	}
	return 0;
}
