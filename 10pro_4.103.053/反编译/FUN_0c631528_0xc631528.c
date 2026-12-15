// FUN_0c631528 @ 0xc631528  (thumb)

void FUN_0c631528(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c62edec();
  if (iVar1 != 4) {
    FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc803c);
    return;
  }
  if (iRam20106704 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc803c);
    return;
  }
  iVar1 = *(int *)(iRam20106704 + 0xa4);
  if (iVar1 == -1) {
    iVar1 = 0;
    uVar2 = *(undefined4 *)(iRam20106704 + 0x14);
  }
  else {
    if (*(int *)(iRam20106704 + 0xa0) < 0) {
      return;
    }
    if (iVar1 < 1) {
      return;
    }
    iVar1 = (int)(((float)(longlong)*(int *)(iRam20106704 + 0xa0) * 100.0) / (float)(longlong)iVar1)
    ;
    if (99 < iVar1) {
      iVar1 = 100;
    }
    uVar2 = *(undefined4 *)(iRam20106704 + 0x14);
  }
  (*(code *)0x1c06ada9)(uVar2,iVar1);
  return;
}


