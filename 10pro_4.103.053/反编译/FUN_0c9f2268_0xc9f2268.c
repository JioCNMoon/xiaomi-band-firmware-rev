// FUN_0c9f2268 @ 0xc9f2268  (thumb)

uint FUN_0c9f2268(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(param_1 + 0x14);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar4 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 4);
  uVar1 = *puVar4;
  while( true ) {
    bVar6 = uVar1 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = uVar2;
    }
    if (bVar6) break;
    uVar1 = FUN_0ca67ca8(puVar4);
    uVar2 = uVar1;
    if (-1 < (int)uVar1) goto LAB_0c9f2290;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar4;
  }
  uVar2 = 0;
LAB_0c9f2290:
  piVar3 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar3;
  *piVar3 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  ExclusiveAccess(puVar4);
  bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar6) {
    *puVar4 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar6 || uVar1 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  FUN_0ca6c3d8(1,piVar5 + 0x10);
  FUN_0ca67c64(piVar5 + 2);
  FUN_0ca67c64(piVar5 + 6);
  FUN_0ca57f88(piVar5);
  return uVar2;
}


