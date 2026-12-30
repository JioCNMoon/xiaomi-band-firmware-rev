// FUN_0c6511e8 @ 0xc6511e8  (thumb)

void FUN_0c6511e8(void)

{
  int iVar1;
  
  if (iRam200dfb28 != 0) {
    aod_alarm_cb();
    iRam200dfb28 = 0;
  }
  iVar1 = iRam200dfb24;
  if (iRam200dfb24 != 0) {
    FUN_0c21c868(iRam200dfb24);
    FUN_0c21b874(iVar1,&UNK_0c7111d9);
    iRam200dfb24 = 0;
  }
  uRam200dfb16 = 0;
  uRam200dfb10 = 0;
  uRam200dfb14 = 0;
  if (-1 < iRam200dfb1c) {
    FUN_0c130d20(6,0x2cc15e60,0x2cb9da58,0x2cd4b660,0x2cb3f1a4);
    uRam20126c88 = 0;
    if (cRam20126c8a != '\0') {
      if (cRam20126c89 != '\0') {
        CrsDay(0x2cb3f1a4);
      }
      cRam20126c89 = '\0';
      FUN_0c130d20(6,0x2cc15e84,0x2cb9da58,0x2cd4b69c,0x2cb3f1a4,0x2cb3e8d0);
    }
    FUN_0c0f9e48(iRam200dfb1c);
    iRam200dfb1c = -1;
  }
  uRam20126c8b = 0;
  return;
}


