// FUN_0c9ec43c @ 0xc9ec43c  (thumb)

int FUN_0c9ec43c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar5 = *(int *)(param_1 + 0x14);
  puVar6 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar6;
  while( true ) {
    bVar8 = uVar1 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
      *puVar6 = uVar3;
    }
    if (bVar8) break;
    iVar7 = FUN_0ca67ca8(puVar6);
    if (-1 < iVar7) goto LAB_0c9ec462;
    if ((iVar7 != -4) && (iVar7 != -0x7d)) {
      return iVar7;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar6;
  }
  iVar7 = 0;
LAB_0c9ec462:
  if ((*(code **)(puVar6[6] + 8) == (code *)0x0) ||
     (iVar2 = (**(code **)(puVar6[6] + 8))(), iVar7 = iVar2, -1 < iVar2)) {
    puVar4 = *(undefined4 **)(iVar5 + 0x38);
    *(undefined4 **)(*(int *)(iVar5 + 0x34) + 4) = puVar4;
    *puVar4 = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(iVar5 + 0x34) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    FUN_0ca420b8(iVar5 + 0x20);
    FUN_0ca67c64(iVar5);
    FUN_0ca67c64(iVar5 + 0x10);
    iVar2 = FUN_0ca57f88(iVar5);
  }
  ExclusiveAccess(puVar6);
  bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar8) {
    *puVar6 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar8 || iVar2 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  return iVar7;
}


