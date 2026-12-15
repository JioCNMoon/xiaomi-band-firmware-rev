// FUN_0ca064c4 @ 0xca064c4  (thumb)

int FUN_0ca064c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  puVar5 = (uint *)(*(int *)(param_1 + 0x20) + 0x8064);
  uVar3 = *puVar5;
  while( true ) {
    bVar6 = uVar3 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar5), bVar6)) {
      *puVar5 = uVar4;
    }
    if ((bVar6) || (iVar1 = FUN_0ca67ca8(puVar5), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar5;
  }
  iVar1 = FUN_0ca0c864(param_2 + 8);
  if (iVar1 == 0) {
    ExclusiveAccess(puVar5);
    if (*puVar5 == (*puVar5 & 0x7fffffff)) {
      *puVar5 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(puVar5);
    }
  }
  else {
    iVar2 = FUN_0ca05b80();
    ExclusiveAccess(puVar5);
    bVar6 = *puVar5 != (*puVar5 & 0x7fffffff);
    iVar1 = iVar2;
    if (!bVar6) {
      *puVar5 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar6 || iVar1 != 0) {
      FUN_0ca67ffc(puVar5);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_0ca57f88(param_2);
  return 0;
}


