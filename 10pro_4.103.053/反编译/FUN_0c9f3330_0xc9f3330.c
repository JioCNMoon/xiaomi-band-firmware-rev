// FUN_0c9f3330 @ 0xc9f3330  (thumb)

int FUN_0c9f3330(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int extraout_r1;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint unaff_r5;
  int unaff_r6;
  uint uVar12;
  uint unaff_r8;
  int in_r12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  
  puVar16 = &stack0xffffffe8;
  if (param_1 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf76d4,0x104,0);
LAB_0c9f3370:
    FUN_0ca3dfe4(0x2ccf76d4,0x105,0);
  }
  else {
    unaff_r5 = param_3;
    if (1 < param_3) goto LAB_0c9f3370;
    unaff_r6 = param_4;
    if (param_4 < 4) {
      func_0x0cbbb510(param_1,0,0xb8);
      iVar3 = FUN_0ca4ecfc(param_1,param_2,0x60);
      param_1[0x18] = param_3;
      *(char *)(param_1 + 0x19) = (char)param_4;
      return iVar3;
    }
  }
  iVar6 = 0;
  uVar13 = 0xc9f3389;
  iVar3 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar6 + 0x1b) = (char)param_1;
  if (iVar3 == 0) {
    uVar11 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar11 = uVar11 >> 0x1c;
    do {
      if (uVar11 == 0) {
        return 0;
      }
      pcVar10 = *(code **)(unaff_r8 + 0xc);
      while (pcVar10 != (code *)0x0) {
        iVar3 = (*pcVar10)(unaff_r8,unaff_r6,unaff_r5);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return iVar3;
        }
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar10 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar11 = unaff_r8;
    } while( true );
  }
  iVar6 = *(int *)(iVar3 + 0x60);
  cVar1 = *(char *)(iVar3 + 100);
  uVar4 = FUN_0c9f3fd4(iVar6);
  if (*(int *)(iVar3 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar8 = *(int *)(iVar3 + 0x6c);
  piVar7 = *(int **)(iVar3 + 0x70);
  if (piVar7 == (int *)0x0) {
    *(int *)(((int)cVar1 + iVar6 * 0x20) * 8 + 0x200ee2d4) = iVar8;
    if (iVar8 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + iVar6 * 0x20) * 8 + 0x200ee2d8) = piVar7;
  }
  else {
    *piVar7 = iVar8;
    if (iVar8 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar8 + 4) = piVar7;
  }
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar3 + 0x68) = 0;
  if (iVar6 == 0) {
    FUN_0ca6c034(iVar3 + 0x78);
    piVar7 = *(int **)(iVar3 + 0x94);
    iVar8 = *(int *)(iVar3 + 0x60);
    iVar9 = *(int *)(iVar3 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar3 + 0x78);
    piVar7 = *(int **)(iVar3 + 0x94);
    iVar8 = *(int *)(iVar3 + 0x60);
    iVar9 = *(int *)(iVar3 + 0x90);
  }
  if (piVar7 == (int *)0x0) {
    *(int *)(iVar8 * 0x100 + 0x200ee2f4) = iVar9;
  }
  else {
    *piVar7 = iVar9;
  }
  if (iVar9 == 0) {
    *(int **)(iVar8 * 0x100 + 0x200ee2f8) = piVar7;
  }
  else {
    *(int **)(iVar9 + 4) = piVar7;
  }
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  if (iVar6 != 0) {
    iVar6 = iVar6 * 0x100;
    puVar5 = (uint *)(iVar6 + 0x200ee3b4);
    uVar11 = *puVar5 & 0x7fffffff;
    if (uVar11 == 0x7fffffff) {
      uVar11 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar11) {
      param_1 = puVar5;
      if (*(int *)(iVar6 + 0x200ee3c4) != 0) {
        iVar3 = *(int *)(iVar6 + 0x200ee3c4) + -1;
        *(int *)(iVar6 + 0x200ee3c4) = iVar3;
        if (iVar3 == 0) {
          ExclusiveAccess(puVar5);
          bVar14 = *puVar5 == (*puVar5 & 0x7fffffff);
          if (bVar14) {
            *puVar5 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar14 || in_r12 != 0) {
            iVar3 = FUN_0ca67ffc();
            if (-1 < iVar3) {
              return iVar3;
            }
            *(int *)(iVar6 + 0x200ee3c4) = *(int *)(iVar6 + 0x200ee3c4) + 1;
            return iVar3;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar11,0x200ee3b4,param_1,puVar16,uVar13);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)param_1 + 2) = uVar2;
    puVar15 = (undefined4 *)(extraout_r1 + 8);
    *puVar15 = 0;
    uVar11 = uRam0000000b & 0x7fffffff;
    if (uVar11 == 0x7fffffff) {
      uVar11 = 0xffffffff;
    }
    uVar12 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar12 == uVar11) {
      *puVar15 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar14 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar14) {
        uRam0000000b = 0x7fffffff;
        uVar12 = 0;
      }
      if (!bVar14 || uVar12 != 0) {
        iVar3 = FUN_0ca67ffc();
        if (-1 < iVar3) {
          return iVar3;
        }
        uRam0000001b = *puVar15;
        return iVar3;
      }
    }
    return 0;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(uVar4);
  }
  return iVar6;
}


