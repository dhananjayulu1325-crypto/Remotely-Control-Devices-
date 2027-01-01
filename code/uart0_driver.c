// uart0_driver.c //

#include<lpc21xx.h>

void uart0_init(unsigned int baut)
{
    unsigned int pclk,result=0;

    if(VPBDIV==0x00)
        pclk=15000000;
    else if(VPBDIV==0x01)
        pclk=60000000;
    else if(VPBDIV==0x02)
        pclk=30000000;

    result=pclk/(16*baut);

    PINSEL0 |=0x00000005;
    U0LCR=0x83;
    U0DLL=result&0xFF;
    U0DLM=(result>>8)&0xFF;
    U0LCR=0x03;

}

#define THRE ((U0LSR>>5)&1)

void uart0_tx(unsigned char data)
{
    U0THR=data;
    while(THRE==0);
}

#define RDR (U0LSR&1)

unsigned char uart0_rx(void)
{
    while(RDR==0);
    return U0RBR;
}

void uart0_tx_string(char *ptr)
{
    while(*ptr!=0)
    {
        uart0_tx(*ptr);
        ptr++;
    }
}

void uart0_tx_integer(int num)
{
    int a[10],i;

    if(num==0)
    {
        uart0_tx('0');
    }
    if(num<0)
    {
        num=-num;
        uart0_tx('-');
    }
    i=0;
    while(num>0)
    {
        a[i]=num%10+48;
        num=num/10;
        i++;
    }
    for(i=i-1;i>0;i--)
    {
        uart0_tx(a[i]);

    }
}
                                                                         
