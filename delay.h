void delay_millisecond(unsigned int ms)
{
    T0PR=15000-1;
    T0TCR=0X01;
	while(T0TC<ms);
	T0TCR|=0X02;
	T0TCR=0X00;
}
void delay_second(unsigned int seconds)
{
    T0PR=15000000-1;
	T0TCR=0X01;
	while(T0TC<seconds);
	T0TCR|=0X02;
    T0TCR=0X00;
}



