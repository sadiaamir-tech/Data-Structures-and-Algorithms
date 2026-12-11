
#include <iostream>
using namespace std;

class AVL
{
public:
    int data[100];
    int left[100];
    int right[100];
    int height[100];
    int n, root;

    AVL()
    {
        n = 0;
        root = -1;
    }

    int createNode(int value)
    {
        int i = n++;

        data[i] = value;
        left[i] = -1;
        right[i] = -1;
        height[i] = 0;

        return i;
    }

    int getHeight(int i)
    {
        if (i == -1)
            return -1;

        return height[i];
    }

    int getBalance(int i)
    {
        if (i == -1)
            return 0;

        return getHeight(left[i]) - getHeight(right[i]);
    }

    void updateHeight(int i)
    {
        int lh = getHeight(left[i]);
        int rh = getHeight(right[i]);

        if (lh > rh)
            height[i] = lh + 1;
        else
            height[i] = rh + 1;
    }

    int rotateRight(int y)
    {
        int x = left[y];
        int t = right[x];

        right[x] = y;
        left[y] = t;

        updateHeight(y);
        updateHeight(x);

        return x;
    }

    int rotateLeft(int x)
    {
        int y = right[x];
        int t = left[y];

        left[y] = x;
        right[x] = t;

        updateHeight(x);
        updateHeight(y);

        return y;
    }

    // INSERTION
    int insert(int i, int value)
    {
        if (i == -1)
            return createNode(value);

        if (value < data[i])
            left[i] = insert(left[i], value);

        else if (value > data[i])
            right[i] = insert(right[i], value);

        else
            return i;

        updateHeight(i);

        int bf = getBalance(i);

        if (bf > 1 && value < data[left[i]])
            return rotateRight(i);

        if (bf < -1 && value > data[right[i]])
            return rotateLeft(i);

        if (bf > 1 && value > data[left[i]])
        {
            left[i] = rotateLeft(left[i]);
            return rotateRight(i);
        }

        if (bf < -1 && value < data[right[i]])
        {
            right[i] = rotateRight(right[i]);
            return rotateLeft(i);
        }

        return i;
    }

    void add(int value)
    {
        root = insert(root, value);
    }

    // FIND MINIMUM
    int findMin(int i)
    {
        while (left[i] != -1)
            i = left[i];

        return i;
    }

    // DELETION
    int deleteNode(int i, int value)
    {
        if (i == -1)
            return -1;

        if (value < data[i])
            left[i] = deleteNode(left[i], value);

        else if (value > data[i])
            right[i] = deleteNode(right[i], value);

        else
        {
            // NO CHILD
            if (left[i] == -1 && right[i] == -1)
                return -1;

            // ONLY RIGHT CHILD
            else if (left[i] == -1)
                return right[i];

            // ONLY LEFT CHILD
            else if (right[i] == -1)
                return left[i];

            // TWO CHILDREN
            else
            {
                int temp = findMin(right[i]);

                data[i] = data[temp];

                right[i] = deleteNode(right[i], data[temp]);
            }
        }

        updateHeight(i);

        int bf = getBalance(i);

        // LL
        if (bf > 1 && getBalance(left[i]) >= 0)
            return rotateRight(i);

        // LR
        if (bf > 1 && getBalance(left[i]) < 0)
        {
            left[i] = rotateLeft(left[i]);
            return rotateRight(i);
        }

        // RR
        if (bf < -1 && getBalance(right[i]) <= 0)
            return rotateLeft(i);

        // RL
        if (bf < -1 && getBalance(right[i]) > 0)
        {
            right[i] = rotateRight(right[i]);
            return rotateLeft(i);
        }

        return i;
    }

    void remove(int value)
    {
        root = deleteNode(root, value);
    }

    // SEARCH
    bool search(int value)
    {
        int i = root;

        while (i != -1)
        {
            if (data[i] == value)
                return true;

            if (value < data[i])
                i = left[i];
            else
                i = right[i];
        }

        return false;
    }

    // DISPLAY
    void inorder(int i)
    {
        if (i == -1)
            return;

        inorder(left[i]);
        cout << data[i] << " ";
        inorder(right[i]);
    }
};

int main()
{
    AVL a;

    a.add(30);
    a.add(20);
    a.add(10);
    a.add(25);
    a.add(40);
    a.add(50);

    cout << "AVL Tree: ";
    a.inorder(a.root);

    cout << "\nSearch 25: ";

    if (a.search(25))
        cout << "Found";
    else
        cout << "Not Found";

    a.remove(20);

    cout << "\nAfter Deletion: ";
    a.inorder(a.root);

    return 0;
}

