// FUN_0c9cbf00 @ 0xc9cbf00  (thumb)

void FUN_0c9cbf00(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  
  do {
    iVar2 = *param_1;
    if (iVar2 == 0x7fffffff) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      param_2 = 1;
      if (bVar1) {
        param_2 = 0;
        *param_1 = *(int *)(iRam200b8060 + 0x34);
      }
    }
    if (iVar2 == 0x7fffffff && param_2 == 0) {
      return;
    }
    uVar3 = FUN_0ca67ca8(param_1);
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar2 = (int)uVar3;
    if (-1 < iVar2) {
      return;
    }
  } while ((iVar2 == -4) || (iVar2 == -0x7d));
  return;
}


