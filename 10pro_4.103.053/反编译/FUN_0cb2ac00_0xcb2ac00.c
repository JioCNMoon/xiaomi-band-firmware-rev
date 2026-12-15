// FUN_0cb2ac00 @ 0xcb2ac00  (thumb)

byte FUN_0cb2ac00(char param_1)

{
  byte bVar1;
  
  bVar1 = param_1 - 0x30;
  if (9 < bVar1) {
    if ((byte)(param_1 + 0x9fU) < 6) {
      return param_1 + 0xa9;
    }
    if ((byte)(param_1 + 0xbfU) < 6) {
      return param_1 - 0x37;
    }
    bVar1 = 0xff;
  }
  return bVar1;
}


