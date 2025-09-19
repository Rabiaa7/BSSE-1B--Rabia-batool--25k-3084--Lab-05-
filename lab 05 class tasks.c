#include <stdio.h>

int main(){
 int devicecode;
 int symptom_code;
 
 printf("Enter device type: \n");
 printf("1.laptop \n 2.smartphone \n 3.router");
 scanf("%d", &devicecode);
 
 switch (devicecode) {
 	case 1:
 		printf("enter symptom code \n");
 		printf("10.Wont turn on \n 11.overheating \n 12.slow performance \n");
 		scanf("%d", &symptom_code);
 		
 		switch(symptom_code){
 			
 		 case 10:
		  printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
		 break;
		 
		 case 11: 
		   printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
	     break;
	    
	     case 12:
	    	printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
	     break;
	     default:
	     	printf("invalid input");
		 }
 	break;
 	
 	case 2:
 		printf("enter symptom code \n");
 		printf("20.battery drains fast \n 21.no signal \n 22.Touchscreen unresponsive \n");
 		scanf("%d", &symptom_code);
 		
 		switch (symptom_code){
 		 case 20:
 		 	printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features");
 		 break;
 		 
 		 case 21:
 		 	printf("Check SIM card and network settings. Toggle airplane Check for network outages.");
 		 break;
 		 
 		 case 22:
 		 	printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
 	     break;
 		default:
 		  printf("invalid input");
		 }
	break;
 	
	 case 3:
	 	printf("enter symptom code \n");
 		printf("30.No internet connection \n 31. wifi signal weak \n 32.device cant connect\n");
 		scanf("%d", &symptom_code);
 		
 		switch (symptom_code){
 		
		 case 30:
		 	printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
		 break;
		 
		 case 31:
		 	printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
		 break;
		 
		 case 32:
		 	printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
		 break;
		 
		default:
			printf("invalid input");	
		 }
    break;
 	default: 
     printf("invalid input");		
 }

	return 0;
} 
