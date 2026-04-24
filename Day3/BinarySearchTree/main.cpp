#include <iostream>

using namespace std;
struct node
{
    node* left;
    node* right;
    int id;
};
class BST
{
    node* root;
    void insertLoob(node *&r,node* t)
    {
        if(r == NULL)
        {
            r = t;
            return;
        }
        node* current = r;
        while(true)
        {
            if(t->id > current->id)
            {
                if(current->right == NULL)
                {
                    current->right = t;
                    break;
                }
                current = current->right;
            }
            else
            {
                if(current->left == NULL)
                {
                    current->left = t;
                    break;
                }
                current = current->left;
            }
        }

    }
   node* searchNode(int key)
   {
       node* current = root;
       while(current != NULL)
       {
           if(key == current->id)
            return current;
           else
           {
               if(key > current->id)
                current = current->right;
               else
                current = current->left;
           }
       }
       return NULL;
   }
    node* getParent(int key)
    {
        node* parent = NULL;
        node* current = root;
        while(current!= NULL && current->id != key)
        {
            parent = current;
            if(key > current->id)
                current = current->right;
            else
                current = current->left;
        }
        return parent;
    }
public:
    BST()
    {
        root = NULL;
    }
    void insertD(int id)
    {
        node*temp = new node;
        temp->left = temp->right = NULL;
        temp->id = id;
        insertLoob(root,temp);
    }
    void inOrderRecursive(node* r)
    {
        if(r == NULL)
            return;
        inOrderRecursive(r->left);
        cout<<r->id<<" ";
        inOrderRecursive(r->right);
    }
    void preorderRecursive(node* r)
    {
    if (r == NULL)
        return;
    cout << r->id << " ";
    preorderRecursive(r->left);
    preorderRecursive(r->right);
   }
   void postorderRecursive(node* r)
   {
    if (r == NULL)
        return;

    postorderRecursive(r->left);
    postorderRecursive(r->right);
    cout << r->id << " ";
   }

   void deleteNode(int key)
   {
      node* dNode = searchNode(key);
      if(dNode == NULL)
        return;
      node* parent = getParent(key);
      if(dNode->left == NULL && dNode->right == NULL)
      {
          if(dNode == root)
            root = NULL;
          else if(parent->left == dNode)
            parent->left = NULL;
          else
            parent->right = NULL;
          delete dNode;
      }
      else if(dNode->left == NULL || dNode->right == NULL)
      {
          node* child;
          if(dNode->right)
             child = dNode->right;
          else
             child = dNode->left;
        if(dNode == root)
            root = child;
        else if (parent->left == dNode)
            parent->left = child;
        else
            parent->right = child;

        delete dNode;

      }
      else
      {
          node* temp = dNode;
          node*rTemp = temp->right;
          while(rTemp->left != NULL)
          {
              temp = rTemp;
              rTemp = rTemp->left;
          }
          dNode->id = rTemp->id;
          if(temp->left==rTemp)
            temp->left = rTemp->right;
          else
            temp->right = rTemp->right;
          delete rTemp;
      }
   }
   int gitMin()
   {
       if(root == NULL)
        return -1;
       node* curr = root;
       while(curr->left != NULL)
        curr = curr->left;
       return curr->id;
   }
   int gitMax()
   {
       if(root == NULL)
        return -1;
       node* curr = root;
       while(curr->right != NULL)
        curr = curr->right;
       return curr->id;
   }
   int getHeight(node* temp)
   {
       if(temp == NULL)
        return -1;
       int lh= getHeight(temp->left);
       int rh = getHeight(temp->right);
       if(lh > rh)
         return lh+1;
       else
         return rh+1;
   }
   int getDepth(int key)
   {
       node* curr = root;
       int depth = 0;
       while(curr != NULL)
       {
           if(curr->id == key)
            return depth;
           else if(key > curr->id)
            curr = curr->right;
           else
            curr = curr->left;
           depth++;
       }
       return -1;
   }
   void dispalyInOrder()
   {
       inOrderRecursive(root);
   }
};

int main()
{
   BST node;
   node.insertD(30);
   node.insertD(40);
   node.insertD(20);
   node.insertD(45);
   node.insertD(35);
   node.insertD(33);
   node.insertD(44);
   node.insertD(50);
   node.insertD(43);
   cout<<node.gitMin()<<endl;
   node.dispalyInOrder();
    return 0;
}
