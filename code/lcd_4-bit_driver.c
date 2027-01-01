// LCD_5-bit_driver.c //

#include<lpc21xx.h>
#include"header.h"

#define PIN 0xFE<<16
#define RS 1<<17
#define RW 1<<18
#define EN 1<<19


void lcd_cmd(unsigned char cmd)
{
        IOCLR1=PIN;
        IOSET1=(cmd&0xF0)<<16;
        IOCLR1=RS;
        IOCLR1=RW;
        IOSET1=EN;
        delay_ms(2);
        IOCLR1=EN;

        IOCLR1=PIN;
        IOSET1=(cmd&0x0F)<<20;
        IOCLR1=RS;
        IOCLR1=RW;
        IOSET1=EN;
        delay_ms(2);
        IOCLR1=EN;
}
void lcd_data(unsigned char data)
{
        IOCLR1=PIN;
        IOSET1=(data&0xF0)<<16;
        IOSET1=RS;
        IOCLR1=RW;
        IOSET1=EN;
        delay_ms(2);
        IOCLR1=EN;

        IOCLR1=PIN;
        IOSET1=(data&0x0F)<<20;
        IOSET1=RS;
        IOCLR1=RW;
        IOSET1=EN;
        delay_ms(2);
        IOCLR1=EN;
}

// LCD string function
void lcd_string(char *ptr)
{
    while(*ptr!=0)
    {
        lcd_data(*ptr);
        ptr++;
    }
}


void lcd_init(void)
{
        IODIR1=PIN;
        PINSEL2 |=0x00;
        lcd_cmd(0x02);
        lcd_cmd(0x28);
        lcd_cmd(0x0E);
        lcd_cmd(0x01);
}
                                                                              
