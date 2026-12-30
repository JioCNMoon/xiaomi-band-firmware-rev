// FUN_0c31d800 @ 0xc31d800  (thumb)

void FUN_0c31d800(void)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  uStack_18 = 0xff;
  uStack_14 = 0;
  FUN_0c172578(0x51,1,&uStack_18);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x51,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff
                 ,uStack_18 >> 0x18);
  }
  if (cRam201054fe == '0') {
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0c172578(0xfe,1,&uStack_18);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                   uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
    }
    if ((cRam201054fd == '\x01') || (cRam201054fd == -0x6f)) {
      uStack_14 = 0;
      uStack_18 = 0x28;
      FUN_0c172578(0x53,1,&uStack_18);
      if (cRam2010550a == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x53,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                     uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
      }
    }
    bVar2 = 0xa8;
LAB_0c31d874:
    uStack_14 = 0;
    uStack_18 = (uint)bVar2;
    FUN_0c172578(99,1,&uStack_18);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,99,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff
                   ,uStack_18 >> 0x18);
    }
LAB_0c31d8a4:
    uStack_14 = 0;
    uStack_18 = 2;
    FUN_0c172578(0x66,1,&uStack_18);
    if (cRam2010550a != '\0') goto LAB_0c31d83c;
    uVar1 = 0x66;
  }
  else {
    if (cRam201054fe != 'P') {
      if (cRam201054fc == '\'') {
        bVar2 = 0xba;
        goto LAB_0c31d874;
      }
      if (cRam201054fc != 'G') goto LAB_0c31d83c;
      goto LAB_0c31d8a4;
    }
    uStack_14 = 0;
    uStack_18 = 0x80;
    FUN_0c172578(0x53,1,&uStack_18);
    if (cRam2010550a != '\0') goto LAB_0c31d83c;
    uVar1 = 0x53;
  }
  FUN_0c130d20(7,0x2cb5fc2c,uVar1,1,(undefined1)uStack_18,uStack_18._1_1_,uStack_18._2_1_,
               uStack_18._3_1_);
LAB_0c31d83c:
  FUN_0c130d20(5,0x2cb5fc5c);
  uRam20105218 = 1;
  return;
}


