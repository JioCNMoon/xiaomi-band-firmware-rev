// FUN_0c512ce8 @ 0xc512ce8  (thumb)

int * FUN_0c512ce8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 *puStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar12 = *(int *)(param_1 + 8);
  if (*(int *)(param_2 + 0x148) == 0) {
    uVar13 = 0x33e;
    uVar14 = 0x2cc21b90;
    uVar15 = 0x2cc279e0;
    iVar2 = 0;
    goto LAB_0c513202;
  }
  iVar2 = FUN_0c4f8524(param_2);
  if (iVar2 == 0) {
    do {
      uVar13 = 0x341;
      uVar14 = 0x2cc260e4;
      uVar15 = 0x2cc27a28;
LAB_0c513202:
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27958,uVar13,uVar15,0x2cc27970,0x2cd054b0,uVar14);
      FUN_0ca3dfe4(0x2cc278c0,uVar13,iVar2);
    } while( true );
  }
  uVar14 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x10);
  uVar15 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x14);
  piVar3 = (int *)FUN_0c9c1e5c(0x68);
  if (piVar3 != (int *)0x0) {
    FUN_0c4d62e0(piVar3,0);
  }
  FUN_0c4c9630(param_2,piVar3);
  if ((*(int *)(param_5 + 0x20) == 0) || (*(int *)(param_5 + 0x1c) == 0)) {
    uVar16 = 0x300000000;
  }
  else {
    uVar16 = FUN_0c4dbde0(iVar12,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x20),
                          *(int *)(param_5 + 0x1c));
  }
  uStack_30 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_2c = (undefined4)uVar16;
  uVar16 = FUN_0c9c1e5c(0x68);
  uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar4 = (int *)uVar16;
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0x2cdb9598;
    uVar16 = FUN_0c4f697c();
    uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
    piVar4[8] = 0;
    piVar4[9] = 0;
    *piVar4 = 0x2cdba1a8;
    piVar4[6] = 0;
    *(undefined1 *)(piVar4 + 10) = 0;
    piVar4[0xe] = 0;
    piVar4[0x14] = 0;
    piVar4[0x18] = 0;
    piVar4[1] = (int)uVar16;
    piVar4[2] = iVar12;
    piVar4[4] = 0;
    piVar4[5] = 3;
    piVar4[0xc] = 0;
    piVar4[0xd] = 3;
    piVar4[0x12] = 0;
    piVar4[0x13] = 3;
    piVar4[0x16] = 0;
    piVar4[0x17] = 3;
    piVar4[0x10] = param_2;
  }
  uVar17 = FUN_0c4c1a20(iVar12,uVar13,uVar14,uVar15);
  uVar15 = (undefined4)(uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  uVar14 = uVar15;
  if (0xfffffff4 < (uint)piVar4[0x13]) {
    FUN_0c4c1044(piVar4[0x14],uVar15,piVar4[0x12]);
    uVar14 = extraout_r1_07;
  }
  *(ulonglong *)(piVar4 + 0x12) = uVar17;
  if (uVar17 < 0xfffffff500000000) {
    piVar4[0x14] = iVar12;
  }
  else {
    *piVar5 = *piVar5 + 1;
    piVar4[0x14] = iVar12;
    FUN_0c4c1044(iVar12,uVar14,piVar5,uVar15);
    uVar14 = extraout_r1_03;
  }
  uVar17 = FUN_0c4c1a20(iVar12,uVar14,uStack_2c,uStack_30);
  uVar15 = (undefined4)(uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  uVar14 = uVar15;
  if (0xfffffff4 < (uint)piVar4[0x17]) {
    FUN_0c4c1044(piVar4[0x18],uVar15,piVar4[0x16]);
    uVar14 = extraout_r1_06;
  }
  *(ulonglong *)(piVar4 + 0x16) = uVar17;
  if (uVar17 < 0xfffffff500000000) {
    piVar4[0x18] = iVar12;
  }
  else {
    *piVar5 = *piVar5 + 1;
    piVar4[0x18] = iVar12;
    FUN_0c4c1044(iVar12,uVar14,piVar5,uVar15);
    uVar14 = extraout_r1_00;
  }
  uVar17 = FUN_0c4c204c(iVar12,uVar14,uStack_2c,uStack_30,0x2cd3f7b0);
  uVar14 = (undefined4)(uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  uVar18 = FUN_0c4c204c(iVar12,uVar14,uStack_2c,uStack_30,0x2cc23db4);
  uVar15 = (undefined4)(uVar18 >> 0x20);
  piVar6 = (int *)uVar18;
  uVar16 = FUN_0c4c0ef4(piVar5,uVar14);
  if (((int)uVar16 == 0) &&
     (iVar2 = FUN_0c4c1004(iVar12,(int)((ulonglong)uVar16 >> 0x20),piVar5,uVar14), iVar2 != 0)) {
    piVar7 = (int *)FUN_0c9c1e5c(0x40);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = 0;
      piVar7[2] = 0;
      *piVar7 = 0x2cdb9938;
      if (piVar3 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = piVar3 + 2;
      }
      piVar7[5] = (int)piVar8;
      piVar7[10] = 0;
      piVar7[0xb] = 0;
      piVar7[4] = 0x2cdb9aa8;
      piVar7[6] = 0x2cdb9ac8;
      piVar7[8] = (int)(piVar7 + 8);
      piVar7[9] = (int)(piVar7 + 8);
      piVar7[0xc] = 0;
      piVar7[0xe] = 0;
      piVar7[0xf] = 3;
      piVar7[7] = iVar12;
    }
    if (0xfffffff4ffffffff < uVar17) {
      *piVar5 = *piVar5 + 1;
    }
    uVar16 = FUN_0c9c1e5c(0x28);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    puVar10 = (undefined4 *)uVar16;
    if (puVar10 == (undefined4 *)0x0) {
      puStack_40 = (undefined4 *)0x10;
    }
    else {
      puVar10[1] = 0;
      puVar10[2] = 0;
      puStack_40 = puVar10 + 4;
      *puVar10 = 0x2cdb991c;
      FUN_0c4efbb0(puStack_40,piVar7[7],piVar5,uVar14,0x300000000);
      iVar2 = extraout_r1_09;
    }
    piVar8 = (int *)piVar7[0xc];
    piVar7[0xb] = (int)puStack_40;
    piVar7[0xc] = (int)puVar10;
    if (piVar8 != (int *)0x0) {
      iVar11 = piVar8[1];
      iVar2 = iVar11 + -1;
      piVar8[1] = iVar2;
      if (iVar11 == 0) {
        (**(code **)(*piVar8 + 8))();
        FUN_0c9c1c5c(piVar8);
        iVar2 = extraout_r1_12;
      }
    }
    FUN_0c4c1044(piVar7[7],iVar2,piVar5,uVar14);
    (**(code **)(piVar7[4] + 0x14))(piVar7 + 4,iVar12,0xe5);
    piVar8 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar9 = (int *)piVar3[0x10];
    piVar3[0xf] = (int)(piVar7 + 4);
    piVar3[0x10] = (int)piVar7;
    if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar9 + 8))();
      FUN_0c9c1c5c(piVar9);
    }
    iVar2 = *piVar8;
    *piVar8 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
    }
    iVar2 = *piVar8;
    *piVar8 = iVar2 + -1;
  }
  else {
    uVar16 = FUN_0c4c0ef4(piVar6,uVar15);
    if (((int)uVar16 != 0) ||
       (iVar2 = FUN_0c4c1004(iVar12,(int)((ulonglong)uVar16 >> 0x20),piVar6,uVar15), iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc2643c,0x2cc27958,0x361);
      if (uVar18 < 0xfffffff500000000) {
        if (0xfffffff4ffffffff < uVar17) {
          FUN_0c4c1044(iVar12,extraout_r1_04,piVar5);
        }
      }
      else {
        FUN_0c4c1044(iVar12,extraout_r1_04,piVar6,uVar15);
        if (0xfffffff4ffffffff < uVar17) {
          FUN_0c4c1044(iVar12,extraout_r1_08,piVar5,uVar14);
        }
      }
      (**(code **)(*piVar4 + 4))(piVar4);
      return (int *)0x0;
    }
    piVar7 = (int *)FUN_0c9c1e5c(0x40);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = 0;
      piVar7[2] = 0;
      *piVar7 = 0x2cdb9938;
      if (piVar3 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = piVar3 + 2;
      }
      piVar7[5] = (int)piVar8;
      piVar7[10] = 0;
      piVar7[0xb] = 0;
      piVar7[4] = 0x2cdb9aa8;
      piVar7[6] = 0x2cdb9ac8;
      piVar7[8] = (int)(piVar7 + 8);
      piVar7[9] = (int)(piVar7 + 8);
      piVar7[0xc] = 0;
      piVar7[0xe] = 0;
      piVar7[0xf] = 3;
      piVar7[7] = iVar12;
    }
    if (0xfffffff4ffffffff < uVar18) {
      *piVar6 = *piVar6 + 1;
    }
    uVar16 = FUN_0c9c1e5c(0x28);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    puVar10 = (undefined4 *)uVar16;
    if (puVar10 == (undefined4 *)0x0) {
      puStack_40 = (undefined4 *)0x10;
    }
    else {
      puVar10[1] = 0;
      puVar10[2] = 0;
      puStack_40 = puVar10 + 4;
      *puVar10 = 0x2cdb991c;
      FUN_0c4efbb0(puStack_40,piVar7[7],piVar6,uVar15,0x300000000);
      iVar2 = extraout_r1_01;
    }
    piVar8 = (int *)piVar7[0xc];
    piVar7[0xb] = (int)puStack_40;
    piVar7[0xc] = (int)puVar10;
    if (piVar8 != (int *)0x0) {
      iVar11 = piVar8[1];
      iVar2 = iVar11 + -1;
      piVar8[1] = iVar2;
      if (iVar11 == 0) {
        (**(code **)(*piVar8 + 8))();
        FUN_0c9c1c5c(piVar8);
        iVar2 = extraout_r1_11;
      }
    }
    FUN_0c4c1044(piVar7[7],iVar2,piVar6,uVar15);
    (**(code **)(piVar7[4] + 0x14))(piVar7 + 4,iVar12,0xfd);
    piVar8 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar9 = (int *)piVar3[0x10];
    piVar3[0xf] = (int)(piVar7 + 4);
    piVar3[0x10] = (int)piVar7;
    if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar9 + 8))();
      FUN_0c9c1c5c(piVar9);
    }
    iVar2 = *piVar8;
    *piVar8 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
    }
    iVar2 = *piVar8;
    *piVar8 = iVar2 + -1;
  }
  uVar14 = 0;
  if (iVar2 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
    uVar14 = extraout_r1_10;
  }
  FUN_0c4c1044(iVar12,uVar14,uStack_2c,uStack_30);
  piVar7 = (int *)piVar3[0x12];
  piVar3[0x12] = (int)piVar4;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  (**(code **)(*piVar3 + 0x44))(piVar3);
  uVar14 = extraout_r1_02;
  if (0xfffffff4ffffffff < uVar18) {
    FUN_0c4c1044(iVar12,extraout_r1_02,piVar6,uVar15);
    uVar14 = extraout_r1_05;
  }
  if (0xfffffff4ffffffff < uVar17) {
    FUN_0c4c1044(iVar12,uVar14,piVar5);
    return piVar3;
  }
  return piVar3;
}


