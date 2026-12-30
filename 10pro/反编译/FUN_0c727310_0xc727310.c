// FUN_0c727310 @ 0xc727310  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c727310(void)

{
  int iVar1;
  
  iVar1 = hidd_receive_report_cb(8);
  iRam20139678 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cb2b00c);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc2b4c8);
    }
  }
  else {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iRam2013967c = FUN_0c642800();
    if (iRam2013967c == 0) {
      iVar1 = FUN_0c714708(0x2cb2b00c);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc2b4f8);
      }
    }
    else {
      iVar1 = FUN_0c641d6c(0x20139680,&UNK_0c7e72b5,0);
      if (iVar1 == 0) {
        uRam20139689 = 1;
        return 0;
      }
      iVar1 = FUN_0c714708(0x2cb2b00c);
      if (iVar1 != 0) {
        FUN_0c6427d0(_FUN_0c727398);
      }
    }
  }
  if (iRam20139678 != 0) {
    FUN_0c5f9cf0();
    iRam20139678 = 0;
  }
  return 0xffffffff;
}


