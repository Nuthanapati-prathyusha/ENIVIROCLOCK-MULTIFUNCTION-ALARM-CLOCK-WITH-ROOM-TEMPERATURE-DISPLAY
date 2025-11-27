#include "types.h"
void Init_LCD(void);
void writeLCD(u8 byte);
void cmdLCD(u8 cmd);
void charLCD(u8 asciival);
void strLCD(s8 *);
void U32LCD(u32);
void S32LCD(s32);
void F32LCD(f32,u32);
void BuildCGRAM(u8 *,u8);


