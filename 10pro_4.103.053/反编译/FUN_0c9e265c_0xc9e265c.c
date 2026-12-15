// FUN_0c9e265c @ 0xc9e265c  (thumb)

/* WARNING: Type propagation algorithm not settling */

longlong FUN_0c9e265c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint *unaff_r4;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r7;
  uint unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  longlong lVar15;
  
  puVar9 = *(undefined1 **)(param_1 + 0xb4);
  if (puVar9[0x10] != '\0') {
    FUN_0c9cb794(*puVar9);
    puVar9[0x10] = 0;
    *(undefined4 *)(puVar9 + 0x20) = 0;
  }
  FUN_0c9cb778(*puVar9);
  if (puVar9 == (undefined1 *)0xffffffa0) {
    uVar14 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0,param_4);
    uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar3 = (uint)uVar14 >> 0x1c;
    do {
      if (uVar3 == 0) {
        return (ulonglong)uVar11 << 0x20;
      }
      pcVar8 = *(code **)(unaff_r8 + 0xc);
      while (pcVar8 != (code *)0x0) {
        lVar15 = (*pcVar8)(unaff_r8);
        uVar11 = (uint)((ulonglong)lVar15 >> 0x20);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return lVar15;
        }
        if ((int)lVar15 != 0) {
          return lVar15;
        }
        pcVar8 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar3 = unaff_r8;
    } while( true );
  }
  iVar10 = *(int *)(puVar9 + 0xc0);
  cVar1 = puVar9[0xc4];
  uVar3 = FUN_0c9f3fd4(iVar10);
  if (*(int *)(puVar9 + 200) == 0) goto LAB_0c9f33c0;
  iVar6 = *(int *)(puVar9 + 0xcc);
  piVar5 = *(int **)(puVar9 + 0xd0);
  if (piVar5 == (int *)0x0) {
    *(int *)(((int)cVar1 + iVar10 * 0x20) * 8 + 0x200ee2d4) = iVar6;
    if (iVar6 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + iVar10 * 0x20) * 8 + 0x200ee2d8) = piVar5;
  }
  else {
    *piVar5 = iVar6;
    if (iVar6 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar6 + 4) = piVar5;
  }
  *(undefined4 *)(puVar9 + 0xcc) = 0;
  *(undefined4 *)(puVar9 + 0xd0) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(puVar9 + 200) = 0;
  if (iVar10 == 0) {
    FUN_0ca6c034(puVar9 + 0xd8);
    piVar5 = *(int **)(puVar9 + 0xf4);
    iVar6 = *(int *)(puVar9 + 0xc0);
    iVar7 = *(int *)(puVar9 + 0xf0);
  }
  else {
    FUN_0ca6c348(0,puVar9 + 0xd8);
    piVar5 = *(int **)(puVar9 + 0xf4);
    iVar6 = *(int *)(puVar9 + 0xc0);
    iVar7 = *(int *)(puVar9 + 0xf0);
  }
  if (piVar5 == (int *)0x0) {
    *(int *)(iVar6 * 0x100 + 0x200ee2f4) = iVar7;
  }
  else {
    *piVar5 = iVar7;
  }
  if (iVar7 == 0) {
    *(int **)(iVar6 * 0x100 + 0x200ee2f8) = piVar5;
  }
  else {
    *(int **)(iVar7 + 4) = piVar5;
  }
  *(undefined4 *)(puVar9 + 0xf0) = 0;
  *(undefined4 *)(puVar9 + 0xf4) = 0;
  if (iVar10 == 0) {
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      setBasePriority(uVar3);
    }
    return (ulonglong)uVar3 << 0x20;
  }
  iVar10 = iVar10 * 0x100;
  puVar4 = (uint *)(iVar10 + 0x200ee3b4);
  uVar3 = *puVar4 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
    unaff_r4 = puVar4;
    if (*(int *)(iVar10 + 0x200ee3c4) != 0) {
      iVar6 = *(int *)(iVar10 + 0x200ee3c4) + -1;
      *(int *)(iVar10 + 0x200ee3c4) = iVar6;
      if (iVar6 == 0) {
        ExclusiveAccess(puVar4);
        bVar12 = *puVar4 == (*puVar4 & 0x7fffffff);
        if (bVar12) {
          *puVar4 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar12 || in_r12 != 0) {
          lVar15 = FUN_0ca67ffc();
          if (-1 < (int)lVar15) {
            return lVar15;
          }
          *(int *)(iVar10 + 0x200ee3c4) = *(int *)(iVar10 + 0x200ee3c4) + 1;
          return lVar15;
        }
      }
      return 0x7fffffff00000000;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,0x200ee3b4,unaff_r4,unaff_r7,in_lr);
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
  puVar13 = (undefined4 *)(extraout_r1 + 8);
  *puVar13 = 0;
  uVar3 = uRam0000000b & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  uVar11 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar11 == uVar3) {
    *puVar13 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar12 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar12) {
      uRam0000000b = 0x7fffffff;
      uVar11 = 0;
    }
    if (!bVar12 || uVar11 != 0) {
      lVar15 = FUN_0ca67ffc();
      if (-1 < (int)lVar15) {
        return lVar15;
      }
      uRam0000001b = *puVar13;
      return CONCAT44(puVar13,(int)lVar15);
    }
  }
  return ZEXT48(puVar13) << 0x20;
}


