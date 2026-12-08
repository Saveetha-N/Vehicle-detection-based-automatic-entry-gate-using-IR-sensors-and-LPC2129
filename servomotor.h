void SERVOMOTOR(unsigned char n)
{
    PINSEL1|=(1<<10);
	BUZZER();
	PWMMR0=300000-1;
	PWMMR5=15000-1;
    PWMMCR=0x02;
    PWMPCR=(1<<13);
    PWMLER=(1<<0)|(1<<5);
    PWMTCR=0x09;

    if(n==0)
	{
        PWMMR5=30000-1;
		PWMLER|=(1<<5);
		delay_millisecond(500);
	    LCD_COMMAND(0x80);
	    LCD_STR("GATE STATUS : OPENED");
	    IOCLR0=LED1;
	    delay_second(5);
		IOSET0=LED1;
		PWMMR5=15000-1;
		PWMLER=(1<<5);
		delay_millisecond(500);
	    LCD_COMMAND(0x80);
	    LCD_STR("GATE STATUS : CLOSED");
	    IOCLR0=LED2;
		delay_millisecond(500);
		IOSET0=LED2;
	}
	else if(n==1)
	{
	    PWMMR5=30000-1;
		PWMLER|=(1<<5);
		delay_millisecond(500);
	    LCD_COMMAND(0x80);
	    LCD_STR("GATE STATUS : OPENED");
	    IOCLR0=LED1;
	    delay_second(5);
		IOSET0=LED1;
		PWMMR5=15000-1;
		PWMLER=(1<<5);
		delay_millisecond(500);
	    LCD_COMMAND(0x80);
	    LCD_STR("GATE STATUS : CLOSED");
	    IOCLR0=LED2;
		delay_millisecond(500);
		IOSET0=LED2;
	}

}
