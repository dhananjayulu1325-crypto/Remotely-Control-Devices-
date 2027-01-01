// header.h //

// dealy //
extern void delay_ms(unsigned int ms);
extern void delay_sec(unsigned int sec);

// lcd_4-bit_deriver //
extern void lcd_cmd(unsigned char cmd);
extern void lcd_data(unsigned char data);
extern void lcd_string(char *ptr);
extern void lcd_init(void);
extern void lcd_integer(int num);

// uart0_driver //
extern void uart0_init(unsigned int buat);
extern void uart0_tx(unsigned char data);
extern unsigned char uart0_rx(void);
extern void uart0_tx_string(char *ptr);
extern void uart0_integer(int num);
