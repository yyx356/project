#include<stdio.h> 
#include<stdlib.h> 
#include<time.h> 
#include<conio.h>
char name[20]; 
int dip_amt, amt=10000, acc_no; 
int choice; 
int with_amt;
int trans_amt;

void menu();
void deposit_money();
void withdraw_money();
void transfer_money();
void account_detail();
void last_details();
void divider();


void divider()
{
	for(int i =0;i<50;i++)
	{
		printf("-");
	}
	printf("\n");
}

int main() 
{ 	 	 
	printf("Enter your name:"); 
	scanf("%s",name); 
	printf("Enter your account no.:"); 
	scanf("%d", &acc_no); 
while(1)
{
	menu(); 
	printf("Enter your choice :"); 
	scanf("%d", &choice); 
	  
	switch(choice) 
	{ 
	case 1: 
	system("cls");
		deposit_money(); 
		break; 
	case 2:
	system("cls"); 
		withdraw_money(); 
		break; 
	case 3: 
	system("cls");
		transfer_money(); 
		break; 
	case 4: 
	system("cls");
		account_detail(); 
		break; 
	case 5: 
	system("cls");
		last_details(); 
		exit(0); 
	default: 
		printf("INVALID CHOICE!!!"); 
		break; 
	} 
	}
	printf("hello");	
	return 0; 
}

void menu() 
{ 
	system("cls");
	printf("MAIN MENU\n"); 
	divider();
	printf("1.deposit Money\n"); 
	printf("2.withdraw Money\n"); 
	printf("3.transfer money\n"); 
	printf("4.account details\n"); 
	printf("5.Exit\n"); 
}

void deposit_money() 
{ 
	time_t tm;
	time(&tm);
	FILE *ptr=fopen("Account.txt","a");
	printf("DEPOSITING MONEY\n"); 
	divider();
	printf("Enter the amount :"); 
	scanf("%d", &dip_amt); 
	amt += dip_amt;
	printf("MONEY DEPOSITED\n"); 
	printf("Current balance :%d",amt);
	fprintf(ptr,"RS%d had been deposited to your account\n",dip_amt); 
	fprintf(ptr,"Date/time of transaction %s",ctime(&tm));
	fclose(ptr);
	getch();
}

void withdraw_money()
{
	time_t tm;
	time(&tm);
	FILE*fp=fopen("Account.txt","a");
	printf("WITHDRAW MONEY\n");
	divider();
	printf("Enter the amount :");
	scanf("%d",&with_amt);
	amt-= with_amt;
	printf("MONEY WITHDRAWN\n");
	printf("Current balance %d",amt);
	fprintf(fp,"RS%d had been withdraw from your account\n",with_amt);
	fclose(fp);
	getch();
}


void transfer_money()
{
	time_t tm;
	time(&tm);
	FILE*ptx=fopen("Account.txt","a");
	int ac;
	printf("TRANSFERRING MONEY\n");
	printf("Enter the amount :");
	scanf("%d",&trans_amt);
	printf("Enter the account no. in which you want to transfer the money :");
	scanf("%d",&ac);
	
	if(amt<trans_amt)
	{
		printf("You don't have sufficient balance \n");
	}
	
	else
	{
		amt-=trans_amt;
		printf("Money transferred \n");
		printf("Current balance : %d",amt);
		fprintf(ptx,"RS%d had been transferred from your account to %d \n",trans_amt,ac);
		
	}
	
	fclose(ptx);
	printf("Press any key to continue............");
	getch();
}


void account_detail()
	{
		printf("ACCOUNT DETAILS \n");
		for (int i =0;i <50; i++)
		{
			printf("-");
		}
		
		printf("\nName : %s\n",name);
		printf("Account No. :%d\n",acc_no);
		printf("Total balance =%d\n",amt);
		printf("Press any key......");
		getch();
	}


void last_details()
{
		printf("\nName : %s\n",name);
		printf("Account No. :%d\n",acc_no);
		printf("Current balance =%d\n",amt);
		printf("Press any key......");
		getch();
}


