//LCD MACROS
#define LCD_D (0xff<<0)
#define RS (1<<8)
#define E (1<<9)

//SENSORS MACROS
#define IR1 18
#define IR2	19

//BUZZER MACRO
#define buz (1<<12)

//LED MACROS
#define LED1 (1<<14)
#define LED2 (1<<15)

//LCD DECLARATIONS
void LCD_INIT(void);
void LCD_COMMAND(unsigned char);
void LCD_DATA(unsigned char);
void LCD_STR(unsigned char *);
void SHOW_COUNT(unsigned char,unsigned char);

//BUZZER DECLARATION
void BUZZER(void);

//SERVOMOTOR DECLARATION
void SERVOMOTOR(unsigned char);




