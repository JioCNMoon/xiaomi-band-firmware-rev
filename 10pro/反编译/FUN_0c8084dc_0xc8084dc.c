// FUN_0c8084dc @ 0xc8084dc  (thumb)

int * FUN_0c8084dc(int param_1,int *param_2,undefined4 param_3,int *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int *extraout_r1_08;
  int *extraout_r1_09;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *unaff_r11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  uVar15 = CONCAT44(uStack_2c,param_3);
  uVar13 = CONCAT44(uStack_34,uStack_38);
  iVar6 = *(int *)(param_1 + 8);
  if (*(code **)(*param_2 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar8 = param_2[0x4f];
    if (iVar8 == 0) goto LAB_0c8087e0;
LAB_0c808506:
    iVar8 = FUN_0c8008d0(param_2);
    if (iVar8 != 0) {
      uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x10);
      uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x14);
      unaff_r11 = (int *)FUN_0c689664(0x58);
      if (unaff_r11 != (int *)0x0) {
        FUN_0c7f9f80(unaff_r11,0);
      }
      FUN_0c7e2e64(param_2,unaff_r11);
      if ((*(int *)(param_5 + 0x20) == 0) || (*(int *)(param_5 + 0x1c) == 0)) {
        uVar15 = 0x300000000;
      }
      else {
        uVar15 = FUN_0c7fec1c(iVar6,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x20),
                              *(int *)(param_5 + 0x1c));
      }
      uStack_2c = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar11 = (undefined4)uVar15;
      uVar12 = FUN_0c689664(0x68);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      param_4 = (int *)uVar12;
      if (param_4 != (int *)0x0) {
        *param_4 = 0x2cda7614;
        uVar12 = FUN_0c7ff068();
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        param_4[8] = 0;
        param_4[9] = 0;
        *param_4 = 0x2cda7970;
        param_4[6] = 0;
        *(undefined1 *)(param_4 + 10) = 0;
        param_4[0xe] = 0;
        param_4[0x14] = 0;
        param_4[0x18] = 0;
        param_4[1] = (int)uVar12;
        param_4[2] = iVar6;
        param_4[4] = 0;
        param_4[5] = 3;
        param_4[0xc] = 0;
        param_4[0xd] = 3;
        param_4[0x12] = 0;
        param_4[0x13] = 3;
        param_4[0x16] = 0;
        param_4[0x17] = 3;
        param_4[0x10] = (int)param_2;
      }
      uVar13 = common_settings_ecb(iVar6,uVar5,uVar9,uVar10);
      uVar10 = (undefined4)(uVar13 >> 0x20);
      piVar3 = (int *)uVar13;
      uVar9 = uVar10;
      if (0xfffffff4 < (uint)param_4[0x13]) {
        FUN_0c7d63f8(param_4[0x14],uVar10,param_4[0x12]);
        uVar9 = extraout_r1_06;
      }
      *(ulonglong *)(param_4 + 0x12) = uVar13;
      if (uVar13 < 0xfffffff500000000) {
        param_4[0x14] = iVar6;
      }
      else {
        *piVar3 = *piVar3 + 1;
        param_4[0x14] = iVar6;
        FUN_0c7d63f8(iVar6,uVar9,piVar3,uVar10);
        uVar9 = extraout_r1_02;
      }
      uVar13 = common_settings_ecb(iVar6,uVar9,uVar11,uStack_2c);
      uVar10 = (undefined4)(uVar13 >> 0x20);
      piVar3 = (int *)uVar13;
      uVar9 = uVar10;
      if (0xfffffff4 < (uint)param_4[0x17]) {
        FUN_0c7d63f8(param_4[0x18],uVar10,param_4[0x16]);
        uVar9 = extraout_r1_05;
      }
      *(ulonglong *)(param_4 + 0x16) = uVar13;
      if (uVar13 < 0xfffffff500000000) {
        param_4[0x18] = iVar6;
      }
      else {
        *piVar3 = *piVar3 + 1;
        param_4[0x18] = iVar6;
        FUN_0c7d63f8(iVar6,uVar9,piVar3,uVar10);
        uVar9 = extraout_r1_00;
      }
      uVar13 = app_flashlight_subscribe_task(iVar6,uVar9,uVar11,uStack_2c,0x2cc4dacc);
      uVar9 = (undefined4)(uVar13 >> 0x20);
      piVar3 = (int *)uVar13;
      uVar14 = app_flashlight_subscribe_task(iVar6,uVar9,uVar11,uStack_2c,0x2cc9aa08);
      iVar8 = (int)(uVar14 >> 0x20);
      piStack_30 = (int *)uVar14;
      uVar12 = FUN_0c7d62a8(piVar3,uVar9);
      if (((int)uVar12 == 0) &&
         (iVar2 = FUN_0c7d63b8(iVar6,(int)((ulonglong)uVar12 >> 0x20),piVar3,uVar9), iVar2 != 0)) {
        piVar4 = (int *)FUN_0c689664(0x38);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = 0;
          piVar4[2] = 0;
          *piVar4 = 0x2cda77b8;
          if (unaff_r11 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = unaff_r11 + 2;
          }
          piVar4[5] = (int)piVar7;
          piVar4[10] = 0;
          piVar4[7] = iVar6;
          piVar4[4] = 0x2cda78b0;
          piVar4[6] = 0x2cda78d0;
          piVar4[8] = (int)(piVar4 + 8);
          piVar4[9] = (int)(piVar4 + 8);
        }
        if (0xfffffff4ffffffff < uVar13) {
          *piVar3 = *piVar3 + 1;
        }
        *(ulonglong *)(piVar4 + 0xc) = uVar13;
        (**(code **)(piVar4[4] + 0x14))(piVar4 + 4,iVar6,0xdb);
        piVar3 = piVar4 + 1;
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        unaff_r11[0xd] = (int)(piVar4 + 4);
        piVar7 = (int *)unaff_r11[0xe];
        unaff_r11[0xe] = (int)piVar4;
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)(*piVar7 + 8))(piVar7);
          FUN_0c15ca60(piVar7);
        }
        iVar8 = *piVar3;
        *piVar3 = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          FUN_0c15ca60(piVar4);
        }
        iVar8 = *piVar3;
        *piVar3 = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          FUN_0c15ca60(piVar4);
          piVar3 = extraout_r1_08;
        }
        goto LAB_0c808716;
      }
      uVar12 = FUN_0c7d62a8(piStack_30,iVar8);
      if (((int)uVar12 != 0) ||
         (iVar2 = FUN_0c7d63b8(iVar6,(int)((ulonglong)uVar12 >> 0x20),piStack_30,iVar8), iVar2 == 0)) {
        FUN_0c85475c(3,0x2cc9aa74,0x2cc9aee0,0x35c);
        uVar10 = extraout_r1_03;
        if (0xfffffff4ffffffff < uVar14) {
          FUN_0c7d63f8(iVar6,extraout_r1_03,piStack_30,iVar8);
          uVar10 = extraout_r1_07;
        }
        if (0xfffffff4ffffffff < uVar13) {
          FUN_0c7d63f8(iVar6,uVar10,piVar3,uVar9);
        }
        (**(code **)(*param_4 + 4))(param_4);
        return (int *)0x0;
      }
      param_2 = (int *)FUN_0c689664(0x38);
      if (param_2 != (int *)0x0) {
        param_2[1] = 0;
        param_2[2] = 0;
        *param_2 = 0x2cda77b8;
        if (unaff_r11 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = unaff_r11 + 2;
        }
        param_2[5] = (int)piVar3;
        param_2[10] = 0;
        param_2[7] = iVar6;
        param_2[4] = 0x2cda78b0;
        param_2[6] = 0x2cda78d0;
        param_2[8] = (int)(param_2 + 8);
        param_2[9] = (int)(param_2 + 8);
      }
      unaff_r9 = param_2 + 4;
      if (0xfffffff4ffffffff < uVar14) goto LAB_0c80880a;
      goto LAB_0c808696;
    }
    iVar6 = 0x2cc9afac;
    piVar4 = (int *)0x33c;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9aee0,0x33c,0x2cc9afac,0x2cc9aef8,0x2cb343d8,0x2cc9a748);
    piVar3 = (int *)FUN_0c124180(0x2cc9ae50,0x33c,0);
    uVar9 = 0;
LAB_0c808996:
    uVar14 = CONCAT44(uVar9,piStack_30);
    (**(code **)(*piVar3 + 8))();
    FUN_0c15ca60(piVar3);
  }
  else {
    iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    if (iVar8 != 0) goto LAB_0c808506;
LAB_0c8087e0:
    iVar6 = 0x2cc9af68;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9aee0,0x339,0x2cc9af68,0x2cc9aef8,0x2cb343d8,0x2cc9a8a8);
    FUN_0c124180(0x2cc9ae50,0x339,iVar8);
LAB_0c80880a:
    uVar14 = CONCAT44(iVar8,piStack_30);
    *piStack_30 = *piStack_30 + 1;
LAB_0c808696:
    uVar9 = (undefined4)(uVar14 >> 0x20);
    piStack_30 = (int *)uVar14;
    *(ulonglong *)(param_2 + 0xc) = uVar14;
    (**(code **)(param_2[4] + 0x14))(unaff_r9,iVar6,0xf2);
    piVar4 = param_2 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar3 = (int *)unaff_r11[0xe];
    unaff_r11[0xd] = (int)unaff_r9;
    unaff_r11[0xe] = (int)param_2;
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0))
    goto LAB_0c808996;
  }
  iVar8 = *piVar4;
  *piVar4 = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)(*param_2 + 8))(param_2);
    FUN_0c15ca60(param_2);
  }
  iVar8 = *piVar4;
  piVar3 = (int *)(iVar8 + -1);
  *piVar4 = (int)piVar3;
  if (iVar8 == 0) {
    (**(code **)(*param_2 + 8))(param_2);
    FUN_0c15ca60(param_2);
    piVar3 = extraout_r1_09;
  }
LAB_0c808716:
  uStack_2c = (undefined4)((ulonglong)uVar15 >> 0x20);
  piStack_30 = (int *)uVar14;
  uStack_38 = (undefined4)uVar13;
  FUN_0c7d63f8(iVar6,piVar3,(int)uVar15,uStack_2c);
  piVar3 = (int *)unaff_r11[0xf];
  unaff_r11[0xf] = (int)param_4;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*unaff_r11 + 0x44))(unaff_r11);
  uVar9 = extraout_r1_01;
  if (0xfffffff4ffffffff < uVar14) {
    FUN_0c7d63f8(iVar6,extraout_r1_01,piStack_30,(int)(uVar14 >> 0x20));
    uVar9 = extraout_r1_04;
  }
  if (0xfffffff4ffffffff < uVar13) {
    FUN_0c7d63f8(iVar6,uVar9,uStack_38);
    return unaff_r11;
  }
  return unaff_r11;
}


