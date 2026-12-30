// FUN_0c071208 @ 0xc071208  (thumb)

void FUN_0c071208(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200afb14 != 0) {
    return;
  }
  iVar1 = FUN_0c03bd08();
  if ((iVar1 != 0) && (5 < bRam200b0e6c)) {
    return;
  }
  iVar1 = lc_at_alarm_test(0x2c5e5d58);
  if (iVar1 == 0) {
    return;
  }
  if ((0 < iRam200b82f0) && (iVar2 = func_0x0c434c78(0x200b82f4,iVar1), iVar2 == 0)) {
    return;
  }
  iVar2 = FUN_0c03acec();
  if (iRam20097d24 != iVar2) {
    FUN_0c069e40(0x20097d18);
    if ((iRam200b78b4 != 0) || (iRam200b78b4 = FUN_0c0711f4(0x13d8), iRam200b78b4 != 0)) {
      iVar2 = FUN_0c069c9c(iVar1);
      if (iVar2 != 0) {
        FUN_0c069c9c(0x2c62996e);
      }
      FUN_0c0669c8(0x200b82f4,iVar1,0x100);
    }
    iRam200b82f0 = 1;
    FUN_0c069ed4(0x20097d18);
    return;
  }
  return;
}


