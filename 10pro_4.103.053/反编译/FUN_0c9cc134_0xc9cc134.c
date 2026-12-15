// FUN_0c9cc134 @ 0xc9cc134  (thumb)

void FUN_0c9cc134(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  
  do {
    bVar3 = iRam200ec8c0 == 0x7fffffff;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(0x200ec8c0);
      param_2 = 1;
      if (bVar1) {
        param_2 = 0;
        iRam200ec8c0 = *(int *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar3 && param_2 == 0) {
      return;
    }
    uVar4 = FUN_0ca67ca8(0x200ec8c0);
    param_2 = (int)((ulonglong)uVar4 >> 0x20);
    iVar2 = (int)uVar4;
    if (-1 < iVar2) {
      return;
    }
  } while ((iVar2 == -4) || (iVar2 == -0x7d));
  return;
}


