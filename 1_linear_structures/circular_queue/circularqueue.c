#include<stdio.h>
#define SIZE 5
int items[SIZE];
int front =-1, rear= -1;
int isFull()
{
	if((front == rear+1) || (front == 0 && rear == SIZE -1)) return 1; // Check if queue is full
	return 0;
}
int isEmpty()
{
	if(front == -1) return 1; // Check if queue is empty
	return 0;
}
void enQueue(int element)
{
	if (isFull())
	printf("\n Queue is full!! \n");
	else{
		if (front==-1) front =0;
		rear = (rear + 1) % SIZE;
		items[rear] = element;
		printf("\n Inserted -> %d", element);
	}
}
int deQueue()
{
	int element;
	if(isEmpty())
	{
	printf("\n Queue is Empty!! \n");
	return (-1);
	}
	else{
		element= items[front];
		if(front == rear)
		{
			front= -1;
			rear= -1;
		}
	else{
		front= (front +1)%SIZE;
		}
	printf("\n Deleted element -> %d \n", element);
	return (element);
	}
}
void display(){
	int i;
	if(isEmpty())
	printf("\n Empty Queue \n");
	else
	{
	printf("\n Front -> %d", front);
	printf("\n items -> ");	
	for(i=front; i!=rear; i=(i+1)%SIZE)
	{
		printf("%d", items[i]);
	}
	printf("%d", items[i]);
	printf("\n Rear -> %d \n", rear);
	}
}
int main()
{
	deQueue(); // Fails because front = -1
	enQueue(5);
	enQueue(6);
	enQueue(7);
	enQueue(8);
	enQueue(9);
	enQueue(1); // Fails because front = 0 && rear == SIZE -1
	display();
	deQueue();
	display();
	enQueue(0);
	display();
	enQueue(2); // Fails because front = rear+1
	return 0;
}
