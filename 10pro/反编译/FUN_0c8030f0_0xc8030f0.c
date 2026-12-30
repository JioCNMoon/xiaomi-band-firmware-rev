// FUN_0c8030f0 @ 0xc8030f0  (thumb)

int * FUN_0c8030f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int iVar12;
  int *piVar13;
  int unaff_r7;
  undefined8 uVar14;
  ulonglong uVar15;
  
  *(char *)(unaff_r7 + 0x1f) = (char)param_1;
  uVar14 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar14 != 0) {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9aa54,0x425,0x2cc9aa54);
    return (int *)0x0;
  }
  iVar2 = FUN_0c81f618(param_1,(int)((ulonglong)uVar14 >> 0x20),param_3,param_4);
  piVar3 = (int *)FUN_0c689664(0x58);
  if (piVar3 != (int *)0x0) {
    FUN_0c7f9f80(piVar3,0);
  }
  FUN_0c7e2e64(iVar2,piVar3);
  uVar14 = FUN_0c689664(0x48);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar4 = (int *)uVar14;
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0x2cda7614;
    uVar14 = FUN_0c7ff068();
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    piVar4[6] = 0;
    *piVar4 = 0x2cda7784;
    *(undefined1 *)(piVar4 + 9) = 0;
    piVar4[0xc] = 0;
    piVar4[0x10] = 0;
    piVar4[1] = (int)uVar14;
    piVar4[2] = param_1;
    piVar4[4] = 0;
    piVar4[5] = 3;
    piVar4[10] = 0;
    piVar4[0xb] = 3;
    piVar4[0xe] = 0;
    piVar4[0xf] = 3;
    piVar4[8] = iVar2;
  }
  uVar15 = common_settings_ecb(param_1,uVar8,param_3,param_4);
  uVar7 = (undefined4)(uVar15 >> 0x20);
  piVar6 = (int *)uVar15;
  uVar8 = uVar7;
  if (0xfffffff4 < (uint)piVar4[0xb]) {
    FUN_0c7d63f8(piVar4[0xc],uVar7,piVar4[10]);
    uVar8 = extraout_r1_04;
  }
  *(ulonglong *)(piVar4 + 10) = uVar15;
  if (uVar15 < 0xfffffff500000000) {
    piVar4[0xc] = param_1;
  }
  else {
    *piVar6 = *piVar6 + 1;
    piVar4[0xc] = param_1;
    FUN_0c7d63f8(param_1,uVar8,piVar6,uVar7);
    uVar8 = extraout_r1_01;
  }
  uVar15 = common_settings_ecb(param_1,uVar8,param_5,param_6);
  uVar7 = (undefined4)(uVar15 >> 0x20);
  piVar6 = (int *)uVar15;
  uVar8 = uVar7;
  if (0xfffffff4 < (uint)piVar4[0xf]) {
    FUN_0c7d63f8(piVar4[0x10],uVar7,piVar4[0xe]);
    uVar8 = extraout_r1_03;
  }
  *(ulonglong *)(piVar4 + 0xe) = uVar15;
  if (uVar15 < 0xfffffff500000000) {
    piVar4[0x10] = param_1;
  }
  else {
    *piVar6 = *piVar6 + 1;
    piVar4[0x10] = param_1;
    FUN_0c7d63f8(param_1,uVar8,piVar6,uVar7);
    uVar8 = extraout_r1;
  }
  uVar14 = FUN_0c7d6a38(param_1,uVar8,param_5,param_6,0x2cc4dacc);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar8 = (undefined4)uVar14;
  uVar14 = FUN_0c7d6a38(param_1,uVar9,param_5,param_6,0x2cc9aa08);
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar7 = (undefined4)uVar14;
  uVar14 = FUN_0c7d62a8(uVar8,uVar9);
  if (((int)uVar14 == 0) &&
     (iVar2 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar8,uVar9), iVar2 != 0)) {
    piVar6 = (int *)FUN_0c689664(0x38);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = 0;
      piVar6[2] = 0;
      *piVar6 = 0x2cda77b8;
      if (piVar3 == (int *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = piVar3 + 2;
      }
      piVar6[5] = (int)piVar13;
      piVar6[10] = 0;
      piVar6[7] = param_1;
      piVar6[4] = 0x2cda78b0;
      piVar6[6] = 0x2cda78d0;
      piVar6[8] = (int)(piVar6 + 8);
      piVar6[9] = (int)(piVar6 + 8);
    }
    uVar14 = common_settings_ecb(param_1,0,uVar8,uVar9);
    *(undefined8 *)(piVar6 + 0xc) = uVar14;
    (**(code **)(piVar6[4] + 0x14))(piVar6 + 4,param_1,0xdb);
    piVar13 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    piVar3[0xd] = (int)(piVar6 + 4);
    piVar5 = (int *)piVar3[0xe];
    piVar3[0xe] = (int)piVar6;
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))();
      FUN_0c15ca60(piVar5);
    }
    iVar2 = *piVar13;
    *piVar13 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
    iVar12 = *piVar13;
    iVar2 = iVar12 + -1;
    *piVar13 = iVar2;
joined_r0x0c8034b0:
    if (iVar12 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
      iVar2 = extraout_r1_05;
    }
    FUN_0c7d63f8(param_1,iVar2,uVar8,uVar9);
    FUN_0c7d63f8(param_1,extraout_r1_00,uVar7,uVar10);
    piVar6 = (int *)piVar3[0xf];
    piVar3[0xf] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    (**(code **)(*piVar3 + 0x44))(piVar3);
    return piVar3;
  }
  uVar14 = FUN_0c7d62a8(uVar7,uVar10);
  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
    uVar14 = FUN_0c7d63b8(param_1,uVar11,uVar7,uVar10);
    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 != 0) {
      uVar14 = FUN_0c689664(0x38);
      uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
      piVar6 = (int *)uVar14;
      if (piVar6 != (int *)0x0) {
        piVar6[1] = 0;
        piVar6[2] = 0;
        *piVar6 = 0x2cda77b8;
        if (piVar3 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = piVar3 + 2;
        }
        piVar6[5] = (int)piVar13;
        piVar6[10] = 0;
        piVar6[7] = param_1;
        piVar6[4] = 0x2cda78b0;
        piVar6[6] = 0x2cda78d0;
        piVar6[8] = (int)(piVar6 + 8);
        piVar6[9] = (int)(piVar6 + 8);
        uVar11 = 0;
      }
      uVar14 = common_settings_ecb(param_1,uVar11,uVar7,uVar10);
      *(undefined8 *)(piVar6 + 0xc) = uVar14;
      (**(code **)(piVar6[4] + 0x14))(piVar6 + 4,param_1,0xf2);
      piVar13 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = *piVar13 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = *piVar13 + 1;
      piVar3[0xd] = (int)(piVar6 + 4);
      piVar5 = (int *)piVar3[0xe];
      piVar3[0xe] = (int)piVar6;
      if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar5 + 8))();
        FUN_0c15ca60(piVar5);
      }
      iVar2 = *piVar13;
      *piVar13 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
      }
      iVar12 = *piVar13;
      iVar2 = iVar12 + -1;
      *piVar13 = iVar2;
      goto joined_r0x0c8034b0;
    }
  }
  FUN_0c7d63f8(param_1,uVar11,uVar8,uVar9);
  FUN_0c7d63f8(param_1,extraout_r1_02,uVar7,uVar10);
  FUN_0c85475c(3,0x2cc9aa74,0x2cc9aa54,0x441);
  (**(code **)(*piVar4 + 4))(piVar4);
  return (int *)0x0;
}


