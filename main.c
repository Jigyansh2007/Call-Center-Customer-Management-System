#include <stdio.h>
#define MAX 5

// QUEUE - Normal Customers
int q[MAX], f=-1, r=-1;

void addCall(int id) {
    if(r==MAX-1)
        printf("Call Queue Full!\n");
    else {
        if(f==-1) f=0;
        q[++r]=id;
        printf("Normal Call Added\n");
    }
}

// DEQUE - VIP Customers
int d[MAX], front=-1, rear=-1;

void addVIP(int id) {
    if((front==0 && rear==MAX-1) || front==rear+1)
        printf("VIP List Full!\n");
    else {
        if(front==-1) front=rear=0;
        else rear=(rear+1)%MAX;
        d[rear]=id;
        printf("VIP Customer Added\n");
    }
}

void attendCall() {
    if(front!=-1) {
        printf("Attending VIP Customer %d\n",d[front]);

        if(front==rear) front=rear=-1;
        else front=(front+1)%MAX;
    }
    else if(f==-1 || f>r)
        printf("No Calls Available\n");
    else
        printf("Attending Normal Customer %d\n",q[f++]);
}

int main() {
    int ch,id;

    do {
        printf("\n--- CALL CENTER SYSTEM ---\n");
        printf("1. Add Normal Customer\n");
        printf("2. Add VIP Customer\n");
        printf("3. Attend Customer Call\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1:
                printf("Customer ID: ");
                scanf("%d",&id);
                addCall(id);
                break;

            case 2:
                printf("VIP Customer ID: ");
                scanf("%d",&id);
                addVIP(id);
                break;

            case 3:
                attendCall();
                break;

            case 4:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }
    } while(ch!=4);

    return 0;
}