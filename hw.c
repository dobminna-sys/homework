#include<stdio.h>
#include<stdlib.h>
  
typedef struct node {
    int val;
  struct node* next;
} node;



//! creat a linked list of integers :




//?display the elements of the linked list 

void printLll(node *l) {
    node *p;
    p=l;
    if (p==NULL) {
        printf (" the linked list is empty ^.^");
    }
    else {
    printf(" the elements of this linked list are :\n");
    while(p!=NULL) {
        printf("%d   ",p->val);
        p=p->next; // its likw c++ ( to move from node to other);

    } 
    }
}



int sumOfNodes(node *l) {
    node *p;
    p=l;
    int s;
    s=0;
    while (p!=NULL) {
        s=s+p->val;
        p=p->next;

    }
    return s;
}



int occurrences(node *l , int v) {
     
node *p;
p=l;
int c;
c=0;
if (p==NULL) { return 0;} 
else {
while (p!=NULL) {
    if (p->val==v) {
        c++;
    }
    p=p->next;
}


 } return c;

}



int maxOfList( node *l) {
    int max;
    node *p;
    p=l;
    max=p->val;
    
        while(p!=NULL) {
            if (p->val>max) {
                max=p->val;
            }
            p=p->next;
        }
        return max;
    }

int sizeLLL(node *l ) {
    node *p;
    int c;
    c=0;
    while (p!=NULL) {
        c++;
    } return c;
}

node* findLLLfo(node *l,int v) {
node *p;
p=l;
while (p!=NULL) {
    if (p->val==v) {
        return p;
    }
    p=p->next;
}
return NULL;

}







void findLLL(node *l , int v)  //we use procedure not a fonction because he asked for nodes not node 
{
    node *p;
    int c;
    p=l;
    c=1;
    if (findeLLLfo(l,v)==NULL) {
        printf(" the value n'est exist pas ");
    }
    else {
    printf (" the  position node containing the value %d are \n",v);
  while (p!=NULL)  {
    c++;
    if (p->val==v) {
        printf("%d  ",c);
    }
p=p->next;
    }
} }



node* findPosLLL(node *l, int pos) {
    node *p;
    int c;
    c=1;
p=l;
while (p!=NULL) {
    c++;
    if (c==pos) {
        return p;
    }
    p=p->next;
}
return NULL;
}




node* addLLL(node *l, int v) {
    node *p;
    node *d;
    d=(node*)malloc(sizeof(node));
    d->val=v;
    d->next=NULL;
p=l;
if(p==NULL) { return d;} 
else{
while (p->next=!NULL) {
    p=p->next;
}
p->next=d;
}}


node* addPosLLL(node *l, int v, int pos) {
    node *p;
    node *d;
    int c;
    c=0;
    d=(node*)malloc(sizeof(node));
    d->val=v;
    d->next=NULL;
p=l;
while (p=!NULL && c<pos-1) {
    p=p->next;
    c++;


}
if (p==NULL) {
    return l;
}
else 
d->next=p->next;
p->next=d;
return l;

}








node* creatLLL(int n) {

    node *l;
    node *p;
    node *d;
    int i;

    l = NULL;

    for(i=0; i<n; i++) {

        d = (node*)malloc(sizeof(node));

        printf("enter the %d element: ", i+1);
        scanf("%d", &d->val);

        d->next = NULL;

        if(l == NULL) {
            l = d;
        }
        else {
            p = l;
            while(p->next != NULL) {
                p = p->next;
            }
            p->next = d;
        }
    }

    return l;
}


node* reverseLLL(node *l) {

    node *p;
    node *q;
    node *r;

    p = l;
    q = NULL;

    while(p != NULL) {

        r = p->next;
        p->next = q;
        q = p;
        p = r;
    }

    return q;
}








node* removeValueLLL(node *l, int v) {

    node *p;
    node *q;

    if(l == NULL) {
        return l;
    }

    // case 1 : first node contains v 
    if(l->val == v) {
        p = l;
        l = l->next;
        free(p);
        return l;
    }

    p = l;

    while(p->next != NULL) {

        if(p->next->val == v) {

            q = p->next;
            p->next = q->next; //to get the & of the next node after the deleted one to put it in the before one
            free(q);
            return l;   //delete only first occurrence 
        }

        p = p->next;
    }

    return l;
}




node* removeAllValueLLL(node *l, int v) {

    node *p;
    node *q;

    if(l == NULL) {
        return l;
    }

    /* delete all occurrences at the beginning */
    while(l != NULL && l->val == v) {
        p = l;
        l = l->next;
        free(p);
    }

    p = l;

    while(p != NULL && p->next != NULL) {

        if(p->next->val == v) {

            q = p->next;
            p->next = q->next;
            free(q);
        }
        else {
            p = p->next;
        }
    }

    return l;
}



node* removePosLLL(node *l , int pos) {

    node *p;
    node *q;
    int c;

    if(l == NULL) {
        return l;
    }

    if(pos == 1) {
        p = l;
        l = l->next;
        free(p);
        return l;
    }

    p = l;
    c = 1;

    while(p->next != NULL && c < pos-1) {
        p = p->next;
        c++;
    }

    if(p->next != NULL) {
        q = p->next;
        p->next = q->next; //same thing to go to the next of the next kif 9afza
        free(q);
    }

    return l;
}



node* cleanLLL(node *l) {

    node *p;

    while(l != NULL) {
        p = l;
        l = l->next;
        free(p);
    }

    return NULL;
}



node* merge(node *l1 , node *l2) {

    node *result;

    if(l1 == NULL)
        return l2;

    if(l2 == NULL)
        return l1;

    if(l1->val <= l2->val) {
        result = l1;
        result->next = merge(l1->next , l2);
    }
    else {
        result = l2;
        result->next = merge(l1 , l2->next);
    }

    return result;
}



node* mergeSort(node *l) {

    node *slow;
    node *fast;
    node *l1;
    node *l2;

    if(l == NULL || l->next == NULL)
        return l;

    

    slow = l;
    fast = l->next;

    while(fast != NULL) {

        fast = fast->next;

        if(fast != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
    }

    l1 = l;
    l2 = slow->next;
    slow->next = NULL;

    

    l1 = mergeSort(l1);
    l2 = mergeSort(l2);

    

    return merge(l1 , l2);
}