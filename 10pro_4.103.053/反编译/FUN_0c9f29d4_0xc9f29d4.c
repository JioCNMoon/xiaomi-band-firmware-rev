// FUN_0c9f29d4 @ 0xc9f29d4  (thumb)

int FUN_0c9f29d4(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  piVar1 = (int *)FUN_0ca58054(0x58);
  if (piVar1 == (int *)0x0) {
    iVar7 = -0xc;
  }
  else {
    puVar6 = (uint *)(iVar5 + 4);
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar6;
    while( true ) {
      bVar8 = uVar2 == 0x7fffffff;
      if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
        *puVar6 = uVar4;
      }
      if (bVar8) break;
      iVar7 = FUN_0ca67ca8(puVar6);
      if (-1 < iVar7) goto LAB_0c9f2a10;
      if ((iVar7 != -4) && (iVar7 != -0x7d)) {
        FUN_0ca57f88(piVar1);
        return iVar7;
      }
      uVar4 = *(uint *)(iRam200b8060 + 0x34);
      uVar2 = *puVar6;
    }
    iVar7 = 0;
LAB_0c9f2a10:
    FUN_0ca42574(piVar1 + 2);
    iVar3 = FUN_0ca46190(piVar1 + 6,0);
    piVar1[10] = *(int *)(iVar5 + 0x1c);
    piVar1[1] = *(int *)(iVar5 + 0x18);
    *piVar1 = iVar5 + 0x14;
    **(int **)(iVar5 + 0x18) = (int)piVar1;
    *(int **)(iVar5 + 0x18) = piVar1;
    ExclusiveAccess(puVar6);
    bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar8) {
      *puVar6 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar8 || iVar3 != 0) {
      FUN_0ca67ffc(puVar6);
    }
    *(int **)(param_1 + 0x14) = piVar1;
  }
  return iVar7;
}


