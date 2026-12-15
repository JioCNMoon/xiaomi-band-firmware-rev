// FUN_0ca06740 @ 0xca06740  (thumb)

int FUN_0ca06740(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = 0x200b8060;
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  puVar4 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x8064);
  uVar2 = *puVar4;
  while( true ) {
    bVar7 = uVar2 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar4), bVar7)) {
      *puVar4 = uVar3;
    }
    if ((bVar7) || (iVar1 = FUN_0ca67ca8(puVar4), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar4;
  }
  iVar6 = FUN_0ca0be70(iVar6 + 0x108);
  if (iVar6 != 0) {
    iVar6 = FUN_0ca05b80();
  }
  ExclusiveAccess(puVar4);
  bVar7 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar7) {
    *puVar4 = 0x7fffffff;
    iVar5 = 0;
  }
  if (bVar7 || iVar5 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return iVar6;
}


