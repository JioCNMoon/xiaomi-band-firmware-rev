// FUN_0c4fb0d8 @ 0xc4fb0d8  (thumb)

int * FUN_0c4fb0d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar13;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  int extraout_r1_09;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 *puStack_40;
  
  uVar16 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar16 != 0) {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc2641c,0x438,0x2cc2641c);
    return (int *)0x0;
  }
  iVar2 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,param_4);
  piVar3 = (int *)FUN_0c9c1e5c(0x68);
  if (piVar3 != (int *)0x0) {
    FUN_0c4d62e0(piVar3,0);
  }
  FUN_0c4c9630(iVar2,piVar3);
  uVar16 = FUN_0c9c1e5c(0x48);
  uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar4 = (int *)uVar16;
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0x2cdb9598;
    uVar16 = FUN_0c4f697c();
    uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
    piVar4[6] = 0;
    *piVar4 = 0x2cdb9900;
    *(undefined1 *)(piVar4 + 9) = 0;
    piVar4[0xc] = 0;
    piVar4[0x10] = 0;
    piVar4[1] = (int)uVar16;
    piVar4[2] = param_1;
    piVar4[4] = 0;
    piVar4[5] = 3;
    piVar4[10] = 0;
    piVar4[0xb] = 3;
    piVar4[0xe] = 0;
    piVar4[0xf] = 3;
    piVar4[8] = iVar2;
  }
  uVar17 = FUN_0c4c1a20(param_1,uVar10,param_3,param_4);
  uVar9 = (undefined4)(uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  uVar10 = uVar9;
  if (0xfffffff4 < (uint)piVar4[0xb]) {
    FUN_0c4c1044(piVar4[0xc],uVar9,piVar4[10]);
    uVar10 = extraout_r1_06;
  }
  *(ulonglong *)(piVar4 + 10) = uVar17;
  if (uVar17 < 0xfffffff500000000) {
    piVar4[0xc] = param_1;
  }
  else {
    *piVar5 = *piVar5 + 1;
    piVar4[0xc] = param_1;
    FUN_0c4c1044(param_1,uVar10,piVar5,uVar9);
    uVar10 = extraout_r1_03;
  }
  uVar17 = FUN_0c4c1a20(param_1,uVar10,param_5,param_6);
  uVar9 = (undefined4)(uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  uVar10 = uVar9;
  if (0xfffffff4 < (uint)piVar4[0xf]) {
    FUN_0c4c1044(piVar4[0x10],uVar9,piVar4[0xe]);
    uVar10 = extraout_r1_05;
  }
  *(ulonglong *)(piVar4 + 0xe) = uVar17;
  if (uVar17 < 0xfffffff500000000) {
    piVar4[0x10] = param_1;
  }
  else {
    *piVar5 = *piVar5 + 1;
    piVar4[0x10] = param_1;
    FUN_0c4c1044(param_1,uVar10,piVar5,uVar9);
    uVar10 = extraout_r1;
  }
  uVar16 = FUN_0c4c16a4(param_1,uVar10,param_5,param_6,0x2cd3f7b0);
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar10 = (undefined4)uVar16;
  uVar16 = FUN_0c4c16a4(param_1,uVar11,param_5,param_6,0x2cc23db4);
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar9 = (undefined4)uVar16;
  uVar16 = FUN_0c4c0ef4(uVar10,uVar11);
  if (((int)uVar16 == 0) &&
     (iVar2 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar10,uVar11), iVar2 != 0)) {
    piVar5 = (int *)FUN_0c9c1e5c(0x40);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = 0;
      piVar5[2] = 0;
      *piVar5 = 0x2cdb9938;
      if (piVar3 == (int *)0x0) {
        piVar15 = (int *)0x0;
      }
      else {
        piVar15 = piVar3 + 2;
      }
      piVar5[5] = (int)piVar15;
      piVar5[10] = 0;
      piVar5[0xb] = 0;
      piVar5[4] = 0x2cdb9aa8;
      piVar5[6] = 0x2cdb9ac8;
      piVar5[8] = (int)(piVar5 + 8);
      piVar5[9] = (int)(piVar5 + 8);
      piVar5[0xc] = 0;
      piVar5[0xe] = 0;
      piVar5[0xf] = 3;
      piVar5[7] = param_1;
    }
    piVar15 = piVar5 + 4;
    uVar16 = FUN_0c4c1a20(param_1,piVar15,uVar10,uVar11);
    uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar18 = FUN_0c9c1e5c(0x28);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar8 = (undefined4 *)uVar18;
    if (puVar8 == (undefined4 *)0x0) {
      puStack_40 = (undefined4 *)0x10;
    }
    else {
      puVar8[1] = 0;
      puVar8[2] = 0;
      puStack_40 = puVar8 + 4;
      *puVar8 = 0x2cdb991c;
      FUN_0c4efbb0(puStack_40,piVar5[7],(int)uVar16,uVar13,0x300000000);
      iVar2 = extraout_r1_07;
    }
    piVar6 = (int *)piVar5[0xc];
    piVar5[0xb] = (int)puStack_40;
    piVar5[0xc] = (int)puVar8;
    if (piVar6 != (int *)0x0) {
      iVar14 = piVar6[1];
      iVar2 = iVar14 + -1;
      piVar6[1] = iVar2;
      if (iVar14 == 0) {
        (**(code **)(*piVar6 + 8))();
        FUN_0c9c1c5c(piVar6);
        iVar2 = extraout_r1_09;
      }
    }
    FUN_0c4c1044(piVar5[7],iVar2,(int)uVar16,uVar13);
    (**(code **)(piVar5[4] + 0x14))(piVar15,param_1,0xe5);
    piVar6 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar7 = (int *)piVar3[0x10];
    piVar3[0xf] = (int)piVar15;
    piVar3[0x10] = (int)piVar5;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar7 + 8))();
      FUN_0c9c1c5c(piVar7);
    }
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
joined_r0x0c4fb352:
    uVar13 = 0;
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
      uVar13 = extraout_r1_08;
    }
    FUN_0c4c1044(param_1,uVar13,uVar10,uVar11);
    FUN_0c4c1044(param_1,extraout_r1_02,uVar9,uVar12);
    piVar5 = (int *)piVar3[0x12];
    piVar3[0x12] = (int)piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    (**(code **)(*piVar3 + 0x44))(piVar3);
    return piVar3;
  }
  uVar16 = FUN_0c4c0ef4(uVar9,uVar12);
  uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    uVar16 = FUN_0c4c1004(param_1,uVar13,uVar9,uVar12);
    uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) {
      piVar5 = (int *)FUN_0c9c1e5c(0x40);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = 0;
        piVar5[2] = 0;
        *piVar5 = 0x2cdb9938;
        if (piVar3 == (int *)0x0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = piVar3 + 2;
        }
        piVar5[5] = (int)piVar15;
        piVar5[10] = 0;
        piVar5[0xb] = 0;
        piVar5[4] = 0x2cdb9aa8;
        piVar5[6] = 0x2cdb9ac8;
        piVar5[8] = (int)(piVar5 + 8);
        piVar5[9] = (int)(piVar5 + 8);
        piVar5[0xc] = 0;
        piVar5[0xe] = 0;
        piVar5[0xf] = 3;
        piVar5[7] = param_1;
      }
      piVar15 = piVar5 + 4;
      uVar16 = FUN_0c4c1a20(param_1,piVar15,uVar9,uVar12);
      uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar18 = FUN_0c9c1e5c(0x28);
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar8 = (undefined4 *)uVar18;
      if (puVar8 == (undefined4 *)0x0) {
        puStack_40 = (undefined4 *)0x10;
      }
      else {
        puVar8[1] = 0;
        puVar8[2] = 0;
        puStack_40 = puVar8 + 4;
        *puVar8 = 0x2cdb991c;
        FUN_0c4efbb0(puStack_40,piVar5[7],(int)uVar16,uVar13,0x300000000);
        iVar2 = extraout_r1_00;
      }
      piVar6 = (int *)piVar5[0xc];
      piVar5[0xb] = (int)puStack_40;
      piVar5[0xc] = (int)puVar8;
      if (piVar6 != (int *)0x0) {
        iVar14 = piVar6[1];
        iVar2 = iVar14 + -1;
        piVar6[1] = iVar2;
        if (iVar14 == 0) {
          (**(code **)(*piVar6 + 8))();
          FUN_0c9c1c5c(piVar6);
          iVar2 = extraout_r1_01;
        }
      }
      FUN_0c4c1044(piVar5[7],iVar2,(int)uVar16,uVar13);
      (**(code **)(piVar5[4] + 0x14))(piVar15,param_1,0xfd);
      piVar6 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      piVar7 = (int *)piVar3[0x10];
      piVar3[0xf] = (int)piVar15;
      piVar3[0x10] = (int)piVar5;
      if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar7 + 8))();
        FUN_0c9c1c5c(piVar7);
      }
      iVar2 = *piVar6;
      *piVar6 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
      iVar2 = *piVar6;
      *piVar6 = iVar2 + -1;
      goto joined_r0x0c4fb352;
    }
  }
  FUN_0c4c1044(param_1,uVar13,uVar10,uVar11);
  FUN_0c4c1044(param_1,extraout_r1_04,uVar9,uVar12);
  FUN_0ca4ef40(3,0,0x2cc2643c,0x2cc2641c,0x454);
  (**(code **)(*piVar4 + 4))(piVar4);
  return (int *)0x0;
}


