#include <stdio.h>

int main(){
	int dept,spec,spec1;
	printf("UNI COURSE AND SPECIALIZATION SYSTEM" "\n");
	printf("Enter your department:" "\n");
	printf("1.ENGINEERING\n");
	printf("2.MEDICAL\n");
	scanf("%d",&dept);
	     
	     switch(dept){
	     	case 1: // for engineering 
	     		printf("You chose Engineering" "\n");
	     		printf("Enter your specialization:" "\n");
      	     	printf("1.COMPUTER SCIENCE\n");
      	     	printf("2.MECHANICAL\n");
      	     	scanf("%d",&spec);
      	     	
      	     	switch(spec){
      	     		case 1: // for cs
      	     		printf("Your course is OOP.");
      	     		break;
      	     		case 2: // for mechanical
      	     		printf("Your course is SAM.");
      	     		break;
      	     		default: printf("Invalid Input!");

				   }

	     	break;
	     	case 2: // for medical
	     	printf("You chose MEDICAL" "\n");
	     	printf("Enter your specialization:" "\n");
      	    printf("1.MBBS\n");
      	    printf("2.BDS\n");
      	    scanf("%d",&spec1);
      	    
      	    switch(spec1){
      	    	    case 1: // for MBBS
      	     		printf("Your course is anatomy.");
      	     		break;
      	     		case 2: // bds
      	     		printf("Your course is dental material.");
      	     		break;
      	     		default: printf("Invalid Input!");
			  }
	     	break;
	     	default: printf("Invalid input!");
	     	
		 }
	     

}
