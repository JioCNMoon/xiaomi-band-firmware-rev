// FUN_0ca06b90 @ 0xca06b90  (thumb)

int FUN_0ca06b90(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  puVar5 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x8064);
  uVar1 = *puVar5;
  while( true ) {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = uVar4;
    }
    if ((bVar7) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2)) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar5;
  }
  iVar2 = FUN_0ca0c214(iVar6 + 0x108);
  if (iVar2 == 0) {
    ExclusiveAccess(puVar5);
    if (*puVar5 == (*puVar5 & 0x7fffffff)) {
      *puVar5 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(puVar5);
    }
  }
  else {
    iVar3 = FUN_0ca05b80();
    ExclusiveAccess(puVar5);
    bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
    iVar2 = iVar3;
    if (!bVar7) {
      *puVar5 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar7 || iVar2 != 0) {
      FUN_0ca67ffc(puVar5);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  FUN_0ca57f88(iVar6);
  return 0;
}


