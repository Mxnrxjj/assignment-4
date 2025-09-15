#include <iostream>
#include <queue>
using namespace std;

class StackTwoQueues {
    queue<int> q1, q2;

public:
    void push() {
    	int x;
    	cout<<"\nEnter Element To Push: ";
    	cin>>x;
        q2.push(x);

        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);
    }

    void pop() {
        if(q1.empty()) {
            cout<<"Underflow"<<endl;
            return;
        }
        cout<<"\nElement Popped: "<<q1.front()<<endl;
        q1.pop();
    }

    void peek() {
        if(q1.empty()) {
            cout<<"\nStack is empty"<<endl;
            return;
        }
        cout<<"\nTop: "<<q1.front()<<endl;
    }

    bool empty() {
        return q1.empty();
    }
};

int main() {
    cout << "--- Stack using Two Queues ---" << endl;
    StackTwoQueues obj;
    while(1)
    {
        int ch;
        cout<<"\n----MENU----";
        cout<<"\n1. PUSH";
        cout<<"\n2. POP";
        cout<<"\n3. PEEK";
        cout<<"\n4. EXIT";
        cout<<"\nEnter Choice : ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                obj.push();
                break;
            case 2:
                obj.pop();
                break;
            case 3:
                obj.peek();
                break;
            case 4:
                cout<<"\nExiting...";
                return 0;
            default:
                cout<<"\nINVALID!!";
                break;
        }
    }
    return 0;
}


