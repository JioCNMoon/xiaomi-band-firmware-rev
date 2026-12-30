// FUN_0c321eb2 @ 0xc321eb2  (thumb)

void FUN_0c321eb2(void)

{
  uint in_r3;
  uint uStack_18;
  undefined1 uStack_14;
  
  uStack_14 = (undefined1)in_r3;
  uStack_18 = in_r3;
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


