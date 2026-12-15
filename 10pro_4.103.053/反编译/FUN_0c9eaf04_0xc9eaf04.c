// FUN_0c9eaf04 @ 0xc9eaf04  (thumb)

uint FUN_0c9eaf04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int iStack_30;
  int iStack_2c;
  
  iVar9 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  puVar3 = (uint *)(iVar9 + 0xa8);
  iStack_30 = *(int *)(param_1 + 8);
  iStack_2c = *(int *)(param_1 + 0xc);
  iVar13 = 0x7fffffff;
  uVar4 = *puVar3;
  iVar1 = iStack_30;
  if (uVar4 == 0x7fffffff) {
    bVar14 = (bool)hasExclusiveAccess(puVar3);
    iVar1 = 1;
    if (bVar14) {
      iVar1 = 0;
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (uVar4 != 0x7fffffff || iVar1 != 0) {
    do {
      iVar1 = FUN_0ca67ca8(puVar3);
      if ((-1 < iVar1) || ((iVar1 != -4 && (iVar1 != -0x7d)))) break;
      uVar4 = *puVar3;
      if (uVar4 == 0x7fffffff) {
        bVar14 = (bool)hasExclusiveAccess(puVar3);
        iVar13 = 1;
        if (bVar14) {
          iVar13 = 0;
          *puVar3 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (uVar4 != 0x7fffffff || iVar13 != 0);
  }
  uVar11 = *(undefined4 *)(iVar9 + 0x68);
  uVar2 = FUN_0c9ea6f8(iVar9);
  uVar5 = 0x2cc8ce24;
  if (*(char *)(iVar9 + 0xa4) != '\0') {
    uVar5 = 0x2cc8ce1c;
  }
  iVar1 = iVar9;
  FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2ccf6d38,iVar9,uVar11,uVar2,uVar5);
  if (*(int *)(iVar9 + 0x70) != 0) {
    FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2ccf6d80,iVar1,uVar11,uVar2,uVar5);
    piVar7 = *(int **)(iVar9 + 0x70);
    iVar13 = *piVar7;
    if (iVar13 != -2) {
      iVar12 = 4;
      do {
        while (iVar13 == -1) {
          iVar13 = *(int *)((int)piVar7 + iVar12);
          iVar12 = iVar12 + 4;
          if (iVar13 == -2) goto LAB_0c9eafc2;
        }
        iVar1 = iVar13;
        FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2cc08358,iVar13,uVar11,uVar2,uVar5);
        piVar7 = *(int **)(iVar9 + 0x70);
        iVar13 = *(int *)((int)piVar7 + iVar12);
        iVar12 = iVar12 + 4;
      } while (iVar13 != -2);
    }
LAB_0c9eafc2:
    FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2cd03408,iVar1,uVar11,uVar2,uVar5);
  }
  FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2ccf6d90,iVar1,uVar11,uVar2,uVar5);
  puVar8 = *(undefined4 **)(iVar9 + 0x78);
  while (puVar10 = puVar8 + -3, (undefined4 *)(iVar9 + 0x78) != puVar8) {
    FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2ccf6db4,*puVar10,puVar10[5],uVar2,uVar5);
    FUN_0ca1f80c(param_2,param_3,&iStack_30,0x2cd03408);
    puVar8 = (undefined4 *)puVar10[3];
  }
  ExclusiveAccess(puVar3);
  bVar14 = *puVar3 != (*puVar3 & 0x7fffffff);
  if (!bVar14) {
    *puVar3 = 0x7fffffff;
    puVar10 = (undefined4 *)0x0;
  }
  if (bVar14 || puVar10 != (undefined4 *)0x0) {
    FUN_0ca67ffc(puVar3);
  }
  if (iStack_2c < 0) {
    uVar4 = -iStack_30;
    iVar1 = -iStack_2c - (uint)(iStack_30 != 0);
  }
  else {
    uVar4 = 0;
    iVar1 = 0;
  }
  uVar6 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar6 + uVar4;
  *(uint *)(param_1 + 0xc) = iVar1 + *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,uVar4);
  return uVar4;
}


