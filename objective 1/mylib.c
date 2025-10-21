#include<stdio.h>
#include<math.h>
#include"mylib.h"
//Function to reverse digits of a number
int reverseDigits(int n){
	int rev=0;
	for(int i=n;i>0;i=i/10){
		rev=(rev*10)+(i%10);
		
	}
	return rev;
}

//Function to check if number is Armstrong
int isArmstrong(int num){
	int d,count=0,sum=0;
	for(int i=num;i>0;i=i/10){
		d=i%10;
		count++;
	}
	for(int i=num;i>0;i=i/10){
		d=i%10;
		sum=sum+pow(d,count);
	}	
	if(sum==num){
		return 1;
	}
	else{
		return 0;
	}
}

//Function to check if number is Adams Number
int isAdams(int num){
	int sqofnum=num*num;
	int revnum=reverseDigits(num);
	int sqofrevnum=revnum*revnum;
	int revsqofnum=reverseDigits(sqofnum);
	if(revsqofnum==sqofrevnum){
		return 1;
	}
	else{
		return 0;
	}
}

//Function to check if a number is prime
int isPrime(int num){
	int flag=1;
	for(int i=2;i<=num-1;i++){
		if(num%i==0){
			flag=0;
			break;
		}
	}
	if(flag==1){
		return 1;
	}
	else{
		return 0;
	}
}

//Function to check if number is prime and palindrome
int isPrimePalindrome(int num){
	int rev=reverseDigits(num);
	int prime=isPrime(num);
	int a;
	if(rev==num){
		a=1;
	}
	else{
		a=0;
	}
	if(prime==1 && a==1){
		return 1;
	}
	else{
		return 0;
	}
}

















 