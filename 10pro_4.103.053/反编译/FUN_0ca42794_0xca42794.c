// FUN_0ca42794 @ 0xca42794  (thumb)

int FUN_0ca42794(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  *param_2 = 0;
  uVar2 = *param_1 & 0x7fffffff;
  if (uVar2 == 0x7fffffff) {
    uVar2 = 0xffffffff;
  }
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar3 == uVar2) {
    *param_2 = param_1[4];
    param_1[4] = 0;
    ExclusiveAccess(param_1);
    bVar4 = *param_1 == (*param_1 & 0x7fffffff);
    if (bVar4) {
      *param_1 = 0x7fffffff;
      uVar3 = 0;
    }
    if (!bVar4 || uVar3 != 0) {
      iVar1 = FUN_0ca67ffc();
      if (-1 < iVar1) {
        return iVar1;
      }
      param_1[4] = *param_2;
      return iVar1;
    }
  }
  return 0;
}


