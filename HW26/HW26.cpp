#include <iostream>
using namespace std;

template <typename T>
class List {
    struct Node {
        T data;
        Node* next;
    };

    Node* head;
    int size;

public:
    List()
    {
        head = nullptr;
        size = 0;
    }

    void Add(T value)
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;

            while (temp->next != nullptr)
                temp = temp->next;

            temp->next = newNode;
        }

        size++;
    }

    void InsertAt(int position, T value)
    {
        if (position < 0 || position > size)
            return;

        Node* newNode = new Node;

        newNode->data = value;

        if (position == 0)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            Node* temp = head;

            for (int i = 0; i < position - 1; i++)
                temp = temp->next;

            newNode->next = temp->next;
            temp->next = newNode;
        }

        size++;
    }

    int Find(T value)
    {
        Node* temp = head;
        int position = 0;

        while (temp != nullptr)
        {
            if (temp->data == value)
                return position;

            temp = temp->next;
            position++;
        }

        return 0;
    }

    void Print()
    {
        Node* temp = head;

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~List()
    {
        while (head != nullptr)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

template <typename T>
class Stack {
    struct Node {
        T data;
        Node* next;
    };

    Node* top;

public:
    Stack()
    {
        top = nullptr;
    }

    void Push(T value)
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->next = top;

        top = newNode;
    }

    void Pop()
    {
        if (top == nullptr)
            return;

        Node* temp = top;
        top = top->next;

        delete temp;
    }

    T Peek()
    {
        if (top != nullptr)
            return top->data;

        return T();
    }

    bool IsEmpty()
    {
        return top == nullptr;
    }

    void Print()
    {
        Node* temp = top;

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~Stack()
    {
        while (top != nullptr)
        {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    List<int> list;

    list.Add(10);
    list.Add(20);
    list.Add(30);

    cout << "List: ";
    list.Print();

    list.InsertAt(1, 15);

    cout << "After insert: ";
    list.Print();

    cout << "Position of 20: " << list.Find(20) << endl;

    Stack<int> stack;

    stack.Push(10);
    stack.Push(20);
    stack.Push(30);

    cout << "Stack: ";
    stack.Print();

    cout << "Top: " << stack.Peek() << endl;

    stack.Pop();

    cout << "After Pop: ";
    stack.Print();

}