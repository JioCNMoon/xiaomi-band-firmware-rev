// FUN_0c48ac24 @ 0xc48ac24  (thumb)

void FUN_0c48ac24(void)

{
  int iVar1;
  
  if (iRam20111bc8 != 0) {
    if ((iRam20111bb0 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
      func_0x0c4c8de8(iRam20111bb0);
      iRam20111bb0 = 0;
    }
    if ((iRam20111bac != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
      func_0x0c4c8de8(iRam20111bac);
      iRam20111bac = 0;
    }
    if ((iRam20111ba8 == 0) || (iVar1 = func_0x0c4c8fb0(), iVar1 == 0)) {
      func_0x0c4c8a30(iRam20111bc8);
    }
    else {
      func_0x0c4c8de8(iRam20111ba8);
      iRam20111ba8 = 0;
      func_0x0c4c8a30(iRam20111bc8);
    }
  }
  return;
}


