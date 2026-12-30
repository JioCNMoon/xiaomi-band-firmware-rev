// FUN_0c49b644 @ 0xc49b644  (thumb)

int FUN_0c49b644(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c434bf8();
  if (iRam200e4140 == 0) {
    while (iVar2 = FUN_0c4ac8d4(), iVar2 != 0) {
      iVar2 = func_0x0c434bf8();
      if (0xc7f < (uint)(iVar2 - iVar1)) break;
      FUN_0c4980c4(1);
    }
    iVar1 = FUN_0c4ac8d4();
  }
  else {
    iVar1 = FUN_0c49872e(iRam200e4140,200);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1 << 1;
}


