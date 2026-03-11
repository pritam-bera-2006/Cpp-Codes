#include <iostream>
using namespace std;

#define MAX 10   

class Stack {
    int arr[MAX];
    int top;

public:
    
    Stack() { top = -1; }

    
    bool isFull() const { return top == MAX - 1; }
    bool isEmpty() const { return top == -1; }

    void push(int val) {
        if (isFull())
            cout << "Stack Overflow!\n";
        else
            arr[++top] = val;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!\n";
            return -1;
        }
        return arr[top--];
    }

    int peek() const {
        if (isEmpty()) {
            cout << "Stack Empty!\n";
            return -1;
        }
        return arr[top];
    }

    int size() const { return top + 1; }

    

    
    Stack operator+(const Stack &s2) const {
        Stack temp;
        
        for (int i = 0; i <= top; i++)
            temp.push(arr[i]);

        
        for (int i = 0; i <= s2.top; i++) {
            if (temp.isFull()) {
                cout << "Warning: Stack Overflow during merge!\n";
                break;
            }
            temp.push(s2.arr[i]);
        }
        return temp;
    }

    
    bool operator==(const Stack &s2) const {
        if (top != s2.top)
            return false;
        for (int i = 0; i <= top; i++) {
            if (arr[i] != s2.arr[i])
                return false;
        }
        return true;
    }

    
    friend ostream &operator<<(ostream &out, const Stack &s) {
        if (s.isEmpty()) {
            out << "[Stack is empty]";
            return out;
        }
        out << "Stack (top to bottom): ";
        for (int i = s.top; i >= 0; i--)
            out << s.arr[i] << " ";
        return out;
    }
};


int main() {
    Stack s1, s2, s3;

    
    s1.push(10);
    s1.push(20);
    s1.push(30);

    
    s2.push(40);
    s2.push(50);

    cout << "Stack 1: " << s1 << endl;
    cout << "Stack 2: " << s2 << endl;

    
    s3 = s1 + s2;
    cout << "\nMerged Stack: " << s3 << endl;

    
    if (s1 == s2)
        cout << "\nStacks are Equal\n";
    else
        cout << "\nStacks are NOT Equal\n";

    return 0;
}