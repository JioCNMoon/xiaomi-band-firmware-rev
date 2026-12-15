// FUN_0c9ec440 @ 0xc9ec440  (thumb)

int FUN_0c9ec440(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x14);
  puVar5 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar7 = *puVar5 == param_3;
  while( true ) {
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = uVar2;
    }
    if (bVar7) break;
    iVar6 = FUN_0ca67ca8(puVar5);
    if (-1 < iVar6) goto LAB_0c9ec462;
    if ((iVar6 != -4) && (iVar6 != -0x7d)) {
      return iVar6;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar7 = *puVar5 == 0x7fffffff;
  }
  iVar6 = 0;
LAB_0c9ec462:
  if ((*(code **)(puVar5[6] + 8) == (code *)0x0) ||
     (iVar1 = (**(code **)(puVar5[6] + 8))(), iVar6 = iVar1, -1 < iVar1)) {
    puVar3 = *(undefined4 **)(iVar4 + 0x38);
    *(undefined4 **)(*(int *)(iVar4 + 0x34) + 4) = puVar3;
    *puVar3 = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    FUN_0ca420b8(iVar4 + 0x20);
    FUN_0ca67c64(iVar4);
    FUN_0ca67c64(iVar4 + 0x10);
    iVar1 = FUN_0ca57f88(iVar4);
  }
  ExclusiveAccess(puVar5);
  bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
  if (!bVar7) {
    *puVar5 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar7 || iVar1 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  return iVar6;
}


