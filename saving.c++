#include<stdio.h>
int main() {
	int saving[6];
	int total=0;
	float average=0;
	int high=-999999;
	int low= 9999999;
	
	
	int i;
	
	for(i=0; i<6; i++) {
		printf("\n Enter the savings %d :",i+1);
		scanf("%d", &saving[i]);
		
		if(saving[i]<0) {
			printf("\n Check that savings cannot be negative. If negative, ask again.");
			i--;
			continue;
		}
		
	 total = total+saving[i];
	 
	 average= total/6.0;
	 
	 if(saving[i]> high){
	 	high= saving[i];
	 }
	 if(saving[i]<low) {
	 	low=saving[i];
	 }
		
	}
	
	printf(" \n The total savings is  : Rs %d " ,total);
	printf(" \n the average savings is :Rs  %.2f", average);
	printf("\n the highest savings is  : Rs %d", high);
	printf(" \n the lowest savings is : Rs %d", low);
	
	return 0;
}
