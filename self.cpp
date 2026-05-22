#include<iostream>
using namespace std;


class queue{
    public:
        int arr[100];
        int front;
        int rear;
        int size;

        queue(){
            front = 0;
            rear = -1;
            size = 0;
        }

        void add(int val){
            if(rear == 99){
                cout<<"Queue is full"<<endl;
                return;
            }
            rear++;
            arr[rear] = val;
            size++;
            cout<<"Added in the queue : "<<val<<endl;
        }

        void remove(){
            if(size == 0){
                cout<<"Queue is empty"<<endl;
                return;
            }
            front++;
            size--;

            cout<<"Removed from the queue : "<<arr[front-1]<<endl;
        }

        void getFront(){
            if(size == 0){
                cout<<"Queue is empty"<<endl;
                return;
            }
            cout<<"Front of the queue : "<<arr[front]<<endl;
        }

        void getRear(){
            if(size == 0){
                cout<<"Queue is empty"<<endl;
                return;
            }
            cout<<"Rear of the queue : "<<arr[rear]<<endl;
        }

        bool isEmpty(){

            cout<<"Queue is empty"<<endl;
            return size == 0;
        }

        void getSize(){
            cout<<"Size of the queue : "<<size<<endl;
        }
};

int main(){
    queue q;
    
    q.add(1);
    q.add(2);
    q.add(3);

    // q.getFront();
    // q.getRear();
    // q.getSize();
    // q.getFront();
    // q.getSize();

    q.isEmpty();
    return 0;
}

