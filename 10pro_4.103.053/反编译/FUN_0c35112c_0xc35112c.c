// FUN_0c35112c @ 0xc35112c  (thumb)

void FUN_0c35112c(void)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  iVar1 = FUN_0c357044(1,&iStack_18,&iStack_1c,&UNK_0c351209);
  if (iVar1 == 0) {
    if (0 < iStack_1c) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_0c3573e4(iStack_18 + iVar1,1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 6;
      } while (iVar2 < iStack_1c);
    }
    FUN_0ca57f88(iStack_18);
    iStack_18 = 0;
  }
  iVar1 = FUN_0c357044(0,&iStack_14,&iStack_20,&UNK_0c351209);
  if (iVar1 == 0) {
    if (0 < iStack_20) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_0c3573e4(iStack_14 + iVar1,0);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 6;
      } while (iVar2 < iStack_20);
    }
    FUN_0ca57f88(iStack_14);
    iStack_14 = 0;
  }
  if ((iStack_1c + iStack_20 != 0) && (iVar1 = FUN_0c348134(), 59999 < (uint)(iVar1 - iRam20101c60))
     ) {
    if (0 < iStack_1c) {
      FUN_0c357478(1);
    }
    if (0 < iStack_20) {
      FUN_0c357478(0);
    }
    iRam20101c60 = iVar1;
    return;
  }
  return;
}


