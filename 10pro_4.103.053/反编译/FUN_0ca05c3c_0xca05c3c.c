// FUN_0ca05c3c @ 0xca05c3c  (thumb)

int FUN_0ca05c3c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(param_1 + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  puVar4 = (uint *)(iVar5 + 0x8064);
  uVar2 = *puVar4;
  while( true ) {
    bVar6 = uVar2 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = uVar3;
    }
    if ((bVar6) || (iVar1 = FUN_0ca67ca8(puVar4), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar4;
  }
  iVar1 = FUN_0ca0c0f0(iVar5);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca05b80();
  }
  ExclusiveAccess(puVar4);
  bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar6) {
    *puVar4 = 0x7fffffff;
    iVar5 = 0;
  }
  if (bVar6 || iVar5 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return iVar1;
}


