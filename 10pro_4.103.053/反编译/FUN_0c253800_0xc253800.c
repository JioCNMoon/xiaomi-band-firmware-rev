// FUN_0c253800 @ 0xc253800  (thumb)

undefined8
FUN_0c253800(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong in_stack_ffffff98;
  ulonglong uVar23;
  int iStack_3c;
  int *piStack_34;
  int aiStack_2c [2];
  
  if (param_4 == 3) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    param_3 = *(undefined4 *)(iVar1 + 8);
    param_4 = *(int *)(iVar1 + 0xc);
  }
  uVar23 = in_stack_ffffff98 & 0xffffffff00000000;
  iStack_3c = param_4;
  uVar18 = FUN_0c223e3c(param_1,param_2,param_3,param_4,0x3d);
  iVar1 = (int)(uVar18 >> 0x20);
  piVar15 = (int *)uVar18;
  if (iVar1 == 6) {
    return CONCAT44(6,piVar15);
  }
  iVar5 = iVar1 + 1;
  if (iVar5 == 0) {
LAB_0c25387c:
    uVar6 = (undefined4)(uVar18 >> 0x20);
    piVar15 = (int *)uVar18;
    uVar19 = FUN_0c23c92c(param_1,3,piVar15,uVar6,3);
    uVar12 = (uint)((ulonglong)uVar19 >> 0x20);
    iVar1 = *piVar15;
    *piVar15 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar12,piVar15,uVar6);
      uVar19 = CONCAT44(extraout_r1_03,(int)uVar19);
    }
LAB_0c25389e:
    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
    piStack_34 = (int *)uVar19;
    if (uVar12 == 6) goto LAB_0c253a9c;
    if (param_7 != 7) {
      uVar10 = *param_6;
      iVar1 = param_6[1];
      if (iVar1 != 3) goto LAB_0c2538b6;
LAB_0c253a88:
      FUN_0c225c98(param_1,0,piStack_34,uVar12,0,0,1,iStack_3c,uVar23);
      goto LAB_0c253a9c;
    }
    uVar10 = param_6[2];
    iVar1 = param_6[3];
    if (iVar1 == 3) {
LAB_0c2538fe:
      uVar18 = FUN_0c23e5ec(param_1,uVar6,*param_6,param_6[1],0);
      iVar5 = (int)(uVar18 >> 0x20);
      piVar15 = (int *)uVar18;
      iVar1 = iVar5;
      if (iVar5 != 6) {
        uVar23 = uVar23 & 0xffffffff00000000;
        iVar11 = iVar5;
        uVar20 = FUN_0c223e3c(param_1,iVar5,piVar15,iVar5,0x6c);
        iVar7 = (int)(uVar20 >> 0x20);
        piVar2 = (int *)uVar20;
        iVar1 = iVar7;
        if (iVar7 == 6) {
LAB_0c253b1a:
          uVar6 = (undefined4)(uVar23 >> 0x20);
          if (uVar18 < 0xfffffff500000000) goto LAB_0c253b00;
          iStack_3c = 6;
LAB_0c253a5c:
          iVar11 = *piVar15;
          *piVar15 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar15,iVar5);
            iVar1 = extraout_r1_04;
          }
        }
        else {
          **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
          uVar21 = FUN_0c2473f0(param_1);
          iStack_3c = (int)(uVar21 >> 0x20);
          piVar3 = (int *)uVar21;
          iVar1 = iStack_3c;
          if (iStack_3c != 6) {
            uVar13 = 0;
            iVar14 = 0;
            while( true ) {
              uVar19 = FUN_0c2295b0(param_1,iVar1,piVar15,iVar5,uVar20,aiStack_2c,iVar11,uVar23);
              iVar1 = (int)((ulonglong)uVar19 >> 0x20);
              uVar6 = (undefined4)(uVar23 >> 0x20);
              if (iVar1 == 6) break;
              if (aiStack_2c[0] != 0) {
                if (0xfffffff4ffffffff < uVar20) goto LAB_0c253a4a;
                if (0xfffffff4ffffffff < uVar18) goto LAB_0c253a5c;
                goto LAB_0c253a6e;
              }
              uVar4 = uVar13;
              iVar9 = iVar14;
              if (iVar14 != (int)uVar13 >> 0x1f) {
                uVar22 = FUN_0ca9d3b0();
                uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
                uVar4 = (uint)uVar22;
                uVar16 = uVar8 & 0x7fffffff;
                if (uVar16 < 0x7ff00000 || 0x7ff00000 - uVar16 < (uint)(uVar4 == 0)) {
                  iVar9 = uVar8 + 0x8007fff4;
                }
                else {
                  iVar9 = -0xc;
                  uVar4 = 0;
                }
              }
              uVar23 = CONCAT44(uVar6,0x4007);
              iVar11 = iVar1;
              uVar19 = FUN_0c225a80(param_1,iVar9,piVar3,iStack_3c,uVar4,iVar9,(int)uVar19);
              iVar1 = (int)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 < 0) break;
              bVar17 = 0xfffffffe < uVar13;
              uVar13 = uVar13 + 1;
              iVar14 = iVar14 + (uint)bVar17;
            }
            FUN_0c226a98(param_1,iVar1,piVar15,iVar5,1);
            iVar1 = extraout_r1_00;
            if ((0xfffffff4ffffffff < uVar21) &&
               (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,iStack_3c);
              iVar1 = extraout_r1_06;
            }
          }
          uVar6 = (undefined4)(uVar23 >> 0x20);
          if (uVar20 < 0xfffffff500000000) goto LAB_0c253b1a;
          iStack_3c = 6;
LAB_0c253a4a:
          iVar11 = *piVar2;
          *piVar2 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar2,iVar7);
            iVar1 = extraout_r1_05;
          }
          if (0xfffffff4ffffffff < uVar18) goto LAB_0c253a5c;
        }
        if (iStack_3c != 6) {
LAB_0c253a6e:
          uVar23 = CONCAT44(uVar6,3);
          FUN_0c2255e8(param_1,0x36,piStack_34,uVar12,0x36);
          goto LAB_0c253a88;
        }
      }
    }
    else {
LAB_0c2538b6:
      uVar18 = FUN_0c21a550(param_1,0,uVar10,iVar1,0);
      iVar1 = (int)(uVar18 >> 0x20);
      piVar15 = (int *)uVar18;
      if (iVar1 != 6) {
        uVar23 = 0x300000000;
        iStack_3c = iVar1;
        FUN_0c224d80(param_1,iVar1,piStack_34,uVar12,0x35);
        uVar6 = extraout_r1;
        if ((0xfffffff4ffffffff < uVar18) &&
           (iVar5 = *piVar15, *piVar15 = iVar5 + -1, iVar5 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar15,iVar1);
          uVar6 = extraout_r1_02;
        }
        if (param_7 != 7) goto LAB_0c253a88;
        goto LAB_0c2538fe;
      }
    }
LAB_0c253b00:
    if ((0xfffffff4 < uVar12) && (iVar5 = *piStack_34, *piStack_34 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piStack_34,uVar12);
    }
  }
  else {
    if ((0xfffffff4ffffffff < uVar18) &&
       (iVar11 = *piVar15, *piVar15 = iVar11 + -1, iVar11 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar15,iVar1);
      iVar5 = extraout_r1_01;
    }
    iVar1 = FUN_0c2269c0(param_1,iVar5,param_3,param_4);
    if (iVar1 != 0) {
      if (param_7 < 0) {
        piVar15 = *(int **)(*(int *)(iVar1 + 0x28) + 0x18);
        uVar12 = *(uint *)(*(int *)(iVar1 + 0x28) + 0x1c);
      }
      else {
        uVar12 = *(uint *)(iVar1 + (param_7 + 0xb) * 8 + 4);
        piVar15 = *(int **)(iVar1 + (param_7 + 0xb) * 8);
      }
      if (0xfffffff4 < uVar12) {
        uVar18 = CONCAT44(uVar12,piVar15);
        *piVar15 = *piVar15 + 1;
        goto LAB_0c25387c;
      }
      uVar19 = FUN_0c23c92c(param_1,3,piVar15,uVar12,3);
      uVar12 = (uint)((ulonglong)uVar19 >> 0x20);
      goto LAB_0c25389e;
    }
  }
  uVar12 = 6;
  piStack_34 = (int *)0x0;
LAB_0c253a9c:
  return CONCAT44(uVar12,piStack_34);
}


