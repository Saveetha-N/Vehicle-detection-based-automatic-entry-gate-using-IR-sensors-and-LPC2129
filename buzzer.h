void BUZZER(void)
{
	IOCLR0=buz;
	delay_millisecond(100);
	IOSET0=buz;
}
