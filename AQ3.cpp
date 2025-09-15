#include <iostream>
#include <queue>
using namespace std;

void interleaveQueue(queue<int>& q) {
    if(q.size() % 2 != 0) {
        cout<<"Queue has odd number of elements. Cannot interleave."<<endl;
        return;
    }

    int half = q.size()/2;
    queue<int> q1;
    
    for(int i = 0; i < half; i++) {
    	q1.push(q.front());
    	q.pop();
	}
	
	while(!q1.empty()){
		q.push(q1.front());
		q1.pop();
		q.push(q.front());
		q.pop();
	}
	
}

int main() {
    queue<int> q;
    int n, val;
    cout<<"Enter number of elements (even): ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> val;
        q.push(val);
    }

    interleaveQueue(q);

    cout<<"Interleaved Queue: ";
    while(!q.empty()) {
        cout<<q.front()<<" ";
        q.pop();
    }

    return 0;
}

