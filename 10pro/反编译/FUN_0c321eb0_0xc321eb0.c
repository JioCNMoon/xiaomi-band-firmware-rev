// FUN_0c321eb0 @ 0xc321eb0  (thumb)

void FUN_0c321eb0(void)

{
  uint uStack_18;
  undefined1 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c172578(0x51,1,&uStack_18);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x51,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff
                 ,uStack_18 >> 0x18);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c172578(0x55,1,&uStack_18);
  if (cRam2010550a != '\0') {
    return;
  }
  FUN_0c130d20(7,0x2cb5fc2c,0x55,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff,
               uStack_18 >> 0x18);
  return;
}


