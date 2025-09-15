#include <iostream>
#include <queue>
using namespace std;

class StackOneQueue {
    queue<int> q1;

public:
    void push() {
    	int x;
    	cout<<"\nEnter Element To Push: ";
    	cin>>x;
    	int size = q1.size();
        q1.push(x);

        for(int i = 0; i < size; i++) {
            q1.push(q1.front());
            q1.pop();
        }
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
    cout << "--- Stack using One Queue ---" << endl;
    StackOneQueue obj;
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


