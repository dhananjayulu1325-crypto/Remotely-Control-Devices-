#include<lpc21xx.h>
#include"header.h"


#define SW1 ((IOPIN0>>14)&1)
#define SW2 ((IOPIN0>>15)&1)
#define MCSW ((IOPIN0>>16)&1)

#define DIR 7<<17
#define BULB 1<<17
#define FAN 1<<18
#define MODE 1<<19

int main()
{
	unsigned int m=0,l1=0,l2=0;
	unsigned char data;

	IODIR0=DIR;
	IOCLR0=DIR;

	uart0_init(9600);
	lcd_init();

	uart0_tx_string("\r\nBLUTOOTH MODE");
	uart0_tx_string("\r\na.BULB ON");
	uart0_tx_string("\r\nb.BULB OFF");
	uart0_tx_string("\r\nc.FAN ON");
	uart0_tx_string("\r\nd.FAN OFF");
	uart0_tx_string("\r\nPRESS SW3 TO CHANGE MODE");

	lcd_string("BLUTOOTH MODE");	

	while(1)
	{
		if(MCSW==0)
		{
			m++;
			while(MCSW==0);
			
			if(m%2==0)
			{
				IOCLR0=MODE;

				lcd_cmd(0x01);
				lcd_string("BLUTOOTH MODE");

				uart0_tx_string("\r\nBLUTOOTH MODE");
				uart0_tx_string("\r\na.BULB ON");
				uart0_tx_string("\r\nb.BULB OFF");
				uart0_tx_string("\r\nc.FAN ON");
				uart0_tx_string("\r\nd.FAN OFF");
				uart0_tx_string("\r\nPRESS SW3 TO CHANGE MODE");
			}
			else
			{
				IOSET0=MODE;

				lcd_cmd(0x01);
				lcd_string("\r\nMANUAL MODE");

				uart0_tx_string("\r\nMANUAL MODE");
				uart0_tx_string("\r\nFRIST PRESS SW1: BULB ON");
				uart0_tx_string("\r\nSECOND PRESS SW1: BULB OFF");
				uart0_tx_string("\r\nFRIST PRESS SW2: FAN ON");
				uart0_tx_string("\r\nSECOND PRESS SW2: FAN OFF");
				uart0_tx_string("\r\nPRESS SW3 TO CHANGE MODE");
			}
		}

		if(m%2==0)
		{
			if(U0LSR&1)
			{
				data=uart0_rx();
				uart0_tx_string("\r\n");
				uart0_tx(data);

				switch(data)
				{
					case 'a':IOCLR0=BULB;uart0_tx_string("\r\nBULB ON");break;
					case 'b':IOSET0=BULB;uart0_tx_string("\r\nBULB OFF");break;
					case 'c':IOCLR0=FAN;uart0_tx_string("\r\nFAN ON");break;
					case 'd':IOSET0=FAN;uart0_tx_string("\r\nFAN OFF");break;
					default:uart0_tx_string("\r\nInvalid option");
				}
			}
		}
		else
		{
			if(SW1==0)
			{
				l1=!l1;
				while(SW1==0);
				
				if(l1)
				{
					IOSET0=BULB;
					uart0_tx_string("\r\nBULB ON");
				}
				else 
				{
					IOCLR0=BULB;
					uart0_tx_string("\r\nBULB OFF");
				}
			}

			if(SW2==0)
			{
				l2=!l2;
				while(SW2==0);

				if(l2)
				{
					IOSET0=FAN;
					uart0_tx_string("\r\nFAN ON");
				}
				else 
				{
					IOCLR0=FAN;
					uart0_tx_string("\r\nFAN OFF");
				}

			}
		}

	}	
}
