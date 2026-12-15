// FUN_0c9f338c @ 0xc9f338c  (thumb)

/* WARNING: Type propagation algorithm not settling */

longlong FUN_0c9f338c(int param_1)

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
  int iVar9;
  uint uVar10;
  undefined4 unaff_r7;
  uint unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  if (param_1 == 0) {
    uVar13 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar3 = (uint)uVar13 >> 0x1c;
    do {
      if (uVar3 == 0) {
        return (ulonglong)uVar10 << 0x20;
      }
      pcVar8 = *(code **)(unaff_r8 + 0xc);
      while (pcVar8 != (code *)0x0) {
        lVar14 = (*pcVar8)(unaff_r8);
        uVar10 = (uint)((ulonglong)lVar14 >> 0x20);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return lVar14;
        }
        if ((int)lVar14 != 0) {
          return lVar14;
        }
        pcVar8 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar3 = unaff_r8;
    } while( true );
  }
  iVar9 = *(int *)(param_1 + 0x60);
  cVar1 = *(char *)(param_1 + 100);
  uVar3 = FUN_0c9f3fd4(iVar9);
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar6 = *(int *)(param_1 + 0x6c);
  piVar5 = *(int **)(param_1 + 0x70);
  if (piVar5 == (int *)0x0) {
    *(int *)(((int)cVar1 + iVar9 * 0x20) * 8 + 0x200ee2d4) = iVar6;
    if (iVar6 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + iVar9 * 0x20) * 8 + 0x200ee2d8) = piVar5;
  }
  else {
    *piVar5 = iVar6;
    if (iVar6 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar6 + 4) = piVar5;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (iVar9 == 0) {
    FUN_0ca6c034(param_1 + 0x78);
    piVar5 = *(int **)(param_1 + 0x94);
    iVar6 = *(int *)(param_1 + 0x60);
    iVar7 = *(int *)(param_1 + 0x90);
  }
  else {
    FUN_0ca6c348(0,param_1 + 0x78);
    piVar5 = *(int **)(param_1 + 0x94);
    iVar6 = *(int *)(param_1 + 0x60);
    iVar7 = *(int *)(param_1 + 0x90);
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
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (iVar9 != 0) {
    iVar9 = iVar9 * 0x100;
    puVar4 = (uint *)(iVar9 + 0x200ee3b4);
    uVar3 = *puVar4 & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
      unaff_r4 = puVar4;
      if (*(int *)(iVar9 + 0x200ee3c4) != 0) {
        iVar6 = *(int *)(iVar9 + 0x200ee3c4) + -1;
        *(int *)(iVar9 + 0x200ee3c4) = iVar6;
        if (iVar6 == 0) {
          ExclusiveAccess(puVar4);
          bVar11 = *puVar4 == (*puVar4 & 0x7fffffff);
          if (bVar11) {
            *puVar4 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar11 || in_r12 != 0) {
            lVar14 = FUN_0ca67ffc();
            if (-1 < (int)lVar14) {
              return lVar14;
            }
            *(int *)(iVar9 + 0x200ee3c4) = *(int *)(iVar9 + 0x200ee3c4) + 1;
            return lVar14;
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
    puVar12 = (undefined4 *)(extraout_r1 + 8);
    *puVar12 = 0;
    uVar3 = uRam0000000b & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    uVar10 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar10 == uVar3) {
      *puVar12 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar11 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar11) {
        uRam0000000b = 0x7fffffff;
        uVar10 = 0;
      }
      if (!bVar11 || uVar10 != 0) {
        lVar14 = FUN_0ca67ffc();
        if (-1 < (int)lVar14) {
          return lVar14;
        }
        uRam0000001b = *puVar12;
        return CONCAT44(puVar12,(int)lVar14);
      }
    }
    return ZEXT48(puVar12) << 0x20;
  }
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    setBasePriority(uVar3);
  }
  return (ulonglong)uVar3 << 0x20;
}


