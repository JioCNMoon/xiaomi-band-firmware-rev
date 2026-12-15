// FUN_0ca06698 @ 0xca06698  (thumb)

int FUN_0ca06698(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  puVar3 = (uint *)(iVar5 + 0x8064);
  bVar6 = *puVar3 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar3);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = param_1 == 0;
  }
  while( true ) {
    if ((bVar6) || (iVar2 = FUN_0ca67ca8(puVar3), -1 < iVar2)) {
      iVar2 = FUN_0ca0be70(iVar4 + 0x108);
      if ((iVar2 == 0) || (iVar2 = FUN_0ca05b80(), -1 < iVar2)) {
        iVar2 = FUN_0ca05ccc(iVar5,iVar4,param_2);
      }
      ExclusiveAccess(puVar3);
      bVar6 = *puVar3 != (*puVar3 & 0x7fffffff);
      iVar4 = iVar2;
      if (!bVar6) {
        *puVar3 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar6 || iVar4 != 0) {
        FUN_0ca67ffc(puVar3);
      }
      return iVar2;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar6 = *puVar3 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar3), bVar6)) {
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


