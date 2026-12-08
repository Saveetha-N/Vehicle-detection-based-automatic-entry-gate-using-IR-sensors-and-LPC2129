#include <LPC21XX.H>
#include "header.h"
#include "delay.h"
#include "lcd.h"
#include "buzzer.h"
#include "servomotor.h"
unsigned char in=0;
unsigned char out=0;
int main()
{
	LCD_INIT();
	IODIR0|=buz|LED1|LED2;
	
	LCD_COMMAND(0x80);
    LCD_STR("Vehicle detection");
    LCD_COMMAND(0xC0);
    LCD_STR("based automatic");
    LCD_COMMAND(0x94);
    LCD_STR("entry gate using IR");
    LCD_COMMAND(0xD4);
    LCD_STR("sensors and LPC2129");
    delay_second(3);
    LCD_COMMAND(0x01);
	
    while(1)
    {
        SHOW_COUNT(in,out);
        if(((IOPIN0>>18)&1)==0)
        {
		    if(in<5)
            {
			    SERVOMOTOR(0);
                in++;
                SHOW_COUNT(in,out);
                while(((IOPIN0>>18)&1)==0);
            }
            else
            {
                LCD_COMMAND(0x01);
                LCD_COMMAND(0x80);
                LCD_STR("SORRY! ENTRY DENIED");
                delay_second(2);
                LCD_COMMAND(0x01);
            }
        }
		if(((IOPIN0>>19)&1)==0)
        {
            if(in>0)
            {
                SERVOMOTOR(1);
                in--;
                out++;
                SHOW_COUNT(in,out);
                while(((IOPIN0>>19)&1)==0);
            }
            else
            {
                LCD_COMMAND(0x01);
                LCD_STR("NO VEHICLE INSIDE");
                delay_second(2);
                LCD_COMMAND(0x01);
            }
        }
	}
}


