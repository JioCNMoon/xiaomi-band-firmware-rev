// FUN_0c9ea79c @ 0xc9ea79c  (thumb)

int FUN_0c9ea79c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    puVar3 = (uint *)(param_1 + 0xa8);
    do {
      bVar4 = *puVar3 == 0x7fffffff;
      if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(puVar3), bVar4)) {
        *puVar3 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar4) && (iVar1 = FUN_0ca67ca8(puVar3), iVar1 < 0)) &&
            ((iVar1 == -4 || (iVar1 == -0x7d))));
    iVar1 = FUN_0c9eab98(param_1 + 0x78);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      iVar2 = FUN_0c9ea4c8(param_1);
    }
    ExclusiveAccess(puVar3);
    bVar4 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar4) {
      *puVar3 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar4 || iVar2 != 0) {
      FUN_0ca67ffc(puVar3);
    }
  }
  return iVar1;
}


