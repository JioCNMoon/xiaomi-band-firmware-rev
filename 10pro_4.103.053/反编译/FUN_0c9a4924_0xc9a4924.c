// FUN_0c9a4924 @ 0xc9a4924  (thumb)

void FUN_0c9a4924(int param_1)

{
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  FUN_0c9a7d2c(0x2011ebb4);
  if (1 < bRam2011eb54 - 7) {
    uStack_120 = (undefined1)param_1;
    if (bRam2011eb54 == 9) {
      bRam2011eb54 = 3;
      if (sRam2011ebe0 == 0x207) {
        uStack_11f = 0;
        FUN_0c9a5dc0(0x17,&uStack_120);
        return;
      }
      if (sRam2011ebe0 == 0x201) {
        param_1 = 0;
      }
      uStack_120 = (undefined1)param_1;
      FUN_0c9a5dc0(0x18,&uStack_120);
      return;
    }
    FUN_0c9a5dc0(10,&uStack_120);
  }
  if (param_1 != 0) {
    FUN_0c9a3474(0xf9);
    bRam2011eb54 = 0;
    return;
  }
  bRam2011eb54 = 3;
  FUN_0c9a3474(0xf1);
  return;
}


