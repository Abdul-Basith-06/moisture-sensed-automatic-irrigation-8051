#include <reg51.h>

#define LCD_DATA P2

sbit LCD_RS = P3^0;
sbit LCD_EN = P3^1;

sbit SOIL_SENSOR = P1^1;
sbit RELAY = P1^0;

void delay(unsigned int dly);
void lcd_cmd(unsigned char cmd);
void lcd_data(unsigned char data);
void lcd_str(unsigned char *str);

void main(void)
{
    unsigned char soil_status;

    /* Initialize LCD */
    lcd_cmd(0x38);   // 8-bit, 2-line LCD
    lcd_cmd(0x0C);   // Display ON, cursor OFF
    lcd_cmd(0x01);   // Clear display
    lcd_cmd(0x80);   // First line

    while(1)
    {
        /* Read the soil moisture sensor continuously */
        soil_status = SOIL_SENSOR;

        if(soil_status == 1)
        {
            /* Soil is dry */
            lcd_cmd(0x01);
            lcd_cmd(0x80);
            lcd_str("MOISTURE : LOW");

            lcd_cmd(0xC0);
            lcd_str("MOTOR STATE: ON ");

            /* Activate relay */
            RELAY = 0;
        }
        else
        {
            /* Soil moisture is sufficient */
            lcd_cmd(0x01);
            lcd_cmd(0x80);
            lcd_str("MOISTURE : OK ");

            lcd_cmd(0xC0);
            lcd_str("MOTOR STATE: OFF");

            /* Deactivate relay */
            RELAY = 1;
        }

        /* Allow the system to settle before next reading */
        delay(100);
    }
}


/* Send command to LCD */
void lcd_cmd(unsigned char cmd)
{
    LCD_DATA = cmd;

    LCD_RS = 0;
    LCD_EN = 1;

    delay(1);

    LCD_EN = 0;
}


/* Send data/character to LCD */
void lcd_data(unsigned char data)
{
    LCD_DATA = data;

    LCD_RS = 1;
    LCD_EN = 1;

    delay(1);

    LCD_EN = 0;
}


/* Display a string on LCD */
void lcd_str(unsigned char *str)
{
    unsigned int i = 0;

    while(str[i] != '\0')
    {
        lcd_data(str[i]);
        i++;
    }
}


/* Simple software delay */
void delay(unsigned int dly)
{
    unsigned int i;
    unsigned int j;

    for(i = 0; i < dly; i++)
    {
        for(j = 0; j < 1000; j++);
    }
}