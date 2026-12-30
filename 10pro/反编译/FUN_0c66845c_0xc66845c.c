// FUN_0c66845c @ 0xc66845c  (thumb)

void FUN_0c66845c(int param_1)

{
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  battery_touch_palm(0x20128048);
  if (1 < bRam20127fe8 - 7) {
    uStack_120 = (undefined1)param_1;
    if (bRam20127fe8 == 9) {
      bRam20127fe8 = 3;
      if (sRam20128074 == 0x207) {
        uStack_11f = 0;
        FUN_0c6698e0(0x17,&uStack_120);
        return;
      }
      if (sRam20128074 == 0x201) {
        param_1 = 0;
      }
      uStack_120 = (undefined1)param_1;
      FUN_0c6698e0(0x18,&uStack_120);
      return;
    }
    FUN_0c6698e0(10,&uStack_120);
  }
  if (param_1 != 0) {
    FUN_0c66700c(0xf9);
    bRam20127fe8 = 0;
    return;
  }
  bRam20127fe8 = 3;
  FUN_0c66700c(0xf1);
  return;
}


