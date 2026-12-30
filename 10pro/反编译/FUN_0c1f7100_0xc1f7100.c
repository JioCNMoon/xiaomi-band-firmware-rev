// FUN_0c1f7100 @ 0xc1f7100  (thumb)

int * FUN_0c1f7100(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  ulonglong in_stack_ffffff90;
  ulonglong uVar24;
  int iStack_38;
  int aiStack_2c [2];
  
  if (param_4 == 3) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    param_3 = *(undefined4 *)(iVar11 + 8);
    param_4 = *(int *)(iVar11 + 0xc);
  }
  uVar24 = in_stack_ffffff90 & 0xffffffff00000000;
  iStack_38 = param_4;
  uVar19 = FUN_0c1c7794(param_1,param_2,param_3,param_4,0x3d);
  iVar11 = (int)(uVar19 >> 0x20);
  piVar15 = (int *)uVar19;
  if (iVar11 == 6) {
    return piVar15;
  }
  iVar5 = iVar11 + 1;
  if (iVar5 == 0) {
LAB_0c1f7188:
    uVar6 = (undefined4)(uVar19 >> 0x20);
    piVar15 = (int *)uVar19;
    uVar20 = FUN_0c1e167c(param_1,3,piVar15,uVar6,3);
    uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
    iVar11 = *piVar15;
    *piVar15 = iVar11 + -1;
    if (iVar11 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar13,piVar15,uVar6);
      uVar20 = CONCAT44(extraout_r1_02,(int)uVar20);
    }
  }
  else {
    iVar12 = param_1;
    if ((uVar19 < 0xfffffff500000000) ||
       (iVar10 = *piVar15, *piVar15 = iVar10 + -1, 0 < iVar10 + -1)) {
      if (param_4 == -1) goto LAB_0c1f7332;
LAB_0c1f715a:
      if (iVar12 == 0) {
        return (int *)0x0;
      }
    }
    else {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar15,iVar11);
      iVar5 = extraout_r1_01;
      if (param_4 == -1) {
LAB_0c1f7332:
        iVar12 = activity_service_boot_ready(param_1,iVar5,param_3,0xffffffff);
        goto LAB_0c1f715a;
      }
    }
    if (param_7 < 0) {
      piVar15 = *(int **)(*(int *)(iVar12 + 0x28) + 0x18);
      uVar13 = *(uint *)(*(int *)(iVar12 + 0x28) + 0x1c);
    }
    else {
      piVar15 = *(int **)(iVar12 + (param_7 + 0xb) * 8);
      uVar13 = *(uint *)(iVar12 + (param_7 + 0xb) * 8 + 4);
    }
    uVar19 = CONCAT44(uVar13,piVar15);
    if (0xfffffff4 < uVar13) {
      *piVar15 = *piVar15 + 1;
      goto LAB_0c1f7188;
    }
    uVar20 = FUN_0c1e167c(param_1,3,piVar15,uVar13,3);
    uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
  }
  uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
  piVar15 = (int *)uVar20;
  if (uVar13 == 6) {
    return piVar15;
  }
  if (param_7 == 7) {
    uVar9 = param_6[2];
    iVar11 = param_6[3];
    if (iVar11 != 3) goto LAB_0c1f71c2;
  }
  else {
    uVar9 = *param_6;
    iVar11 = param_6[1];
    if (iVar11 == 3) goto LAB_0c1f738c;
LAB_0c1f71c2:
    uVar19 = FUN_0c1bdc28(param_1,0,uVar9,iVar11,0);
    iVar11 = (int)(uVar19 >> 0x20);
    piVar1 = (int *)uVar19;
    if (iVar11 == 6) goto LAB_0c1f7404;
    uVar24 = 0x300000000;
    iStack_38 = iVar11;
    FUN_0c1c86a8(param_1,iVar11,piVar15,uVar13,0x35);
    uVar6 = extraout_r1;
    if ((0xfffffff4ffffffff < uVar19) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar1,iVar11);
      uVar6 = extraout_r1_03;
    }
    if (param_7 != 7) goto LAB_0c1f738c;
  }
  uVar19 = FUN_0c1e3838(param_1,uVar6,*param_6,param_6[1],0);
  iVar5 = (int)(uVar19 >> 0x20);
  piVar1 = (int *)uVar19;
  iVar11 = iVar5;
  if (iVar5 == 6) goto LAB_0c1f7404;
  uVar24 = uVar24 & 0xffffffff00000000;
  iVar12 = iVar5;
  uVar21 = FUN_0c1c7794(param_1,iVar5,piVar1,iVar5,0x6c);
  iVar10 = (int)(uVar21 >> 0x20);
  piVar2 = (int *)uVar21;
  iVar11 = iVar10;
  if (iVar10 == 6) {
LAB_0c1f7430:
    uVar6 = (undefined4)(uVar24 >> 0x20);
    if (uVar19 < 0xfffffff500000000) goto LAB_0c1f7404;
    iStack_38 = 6;
LAB_0c1f7360:
    iVar12 = *piVar1;
    *piVar1 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piVar1,iVar5);
      iVar11 = extraout_r1_04;
    }
  }
  else {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar22 = FUN_0c1f02fc(param_1);
    iStack_38 = (int)(uVar22 >> 0x20);
    piVar3 = (int *)uVar22;
    iVar11 = iStack_38;
    if (iStack_38 != 6) {
      uVar16 = 0;
      iVar14 = 0;
      while( true ) {
        uVar20 = FUN_0c1ccf80(param_1,iVar11,piVar1,iVar5,uVar21,aiStack_2c,iVar12,uVar24);
        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
        uVar6 = (undefined4)(uVar24 >> 0x20);
        if (iVar11 == 6) break;
        if (aiStack_2c[0] != 0) {
          if (0xfffffff4ffffffff < uVar21) goto LAB_0c1f734e;
          if (uVar19 < 0xfffffff500000000) goto LAB_0c1f7372;
          goto LAB_0c1f7360;
        }
        uVar4 = uVar16;
        iVar8 = iVar14;
        if (iVar14 != (int)uVar16 >> 0x1f) {
          uVar23 = FUN_0c67de50();
          uVar7 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar4 = (uint)uVar23;
          uVar17 = uVar7 & 0x7fffffff;
          if (uVar17 < 0x7ff00000 || 0x7ff00000 - uVar17 < (uint)(uVar4 == 0)) {
            iVar8 = uVar7 + 0x8007fff4;
          }
          else {
            iVar8 = -0xc;
            uVar4 = 0;
          }
        }
        uVar24 = CONCAT44(uVar6,0x4007);
        iVar12 = iVar11;
        uVar20 = FUN_0c1c9408(param_1,iVar8,piVar3,iStack_38,uVar4,iVar8,(int)uVar20);
        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 < 0) break;
        bVar18 = 0xfffffffe < uVar16;
        uVar16 = uVar16 + 1;
        iVar14 = iVar14 + (uint)bVar18;
      }
      FUN_0c1ca420(param_1,iVar11,piVar1,iVar5,1);
      iVar11 = extraout_r1_00;
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar12 = *piVar3, *piVar3 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,iStack_38);
        iVar11 = extraout_r1_06;
      }
    }
    uVar6 = (undefined4)(uVar24 >> 0x20);
    if (uVar21 < 0xfffffff500000000) goto LAB_0c1f7430;
    iStack_38 = 6;
LAB_0c1f734e:
    iVar12 = *piVar2;
    *piVar2 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piVar2,iVar10);
      iVar11 = extraout_r1_05;
    }
    if (0xfffffff4ffffffff < uVar19) goto LAB_0c1f7360;
  }
  if (iStack_38 != 6) {
LAB_0c1f7372:
    uVar24 = CONCAT44(uVar6,3);
    FUN_0c1c8f68(param_1,0x36,piVar15,uVar13,0x36);
LAB_0c1f738c:
    FUN_0c1c9620(param_1,0,piVar15,uVar13,0,0,1,iStack_38,uVar24);
    return piVar15;
  }
LAB_0c1f7404:
  if ((0xfffffff4 < uVar13) && (iVar5 = *piVar15, *piVar15 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piVar15,uVar13);
  }
  return (int *)0x0;
}


