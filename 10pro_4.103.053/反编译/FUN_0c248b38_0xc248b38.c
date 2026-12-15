// FUN_0c248b38 @ 0xc248b38  (thumb)

ulonglong FUN_0c248b38(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  uint uStack_50;
  undefined4 uStack_48;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  uVar12 = *param_6;
  iVar10 = param_6[1];
  piVar14 = (int *)param_6[2];
  uVar11 = param_6[3];
  if (param_4 - 2U < 2) {
    uVar20 = FUN_0c226198(param_1,4,0x2cbe2378);
    return uVar20;
  }
  if (1 < iVar10 - 2U) {
    uVar24 = 0;
    uVar19 = FUN_0c223e3c(param_1,param_6,uVar12,iVar10,0xcd);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar4 == 6) {
      return 0x600000000;
    }
    if (1 < iVar4 - 2U) {
      iStack_38 = param_3;
      iStack_34 = param_4;
      piStack_30 = piVar14;
      uStack_2c = uVar11;
      uVar20 = FUN_0c2211e8(param_1,2,(int)uVar19,iVar4,uVar12,iVar10,2,&iStack_38,uVar24);
      return uVar20;
    }
  }
  uVar20 = FUN_0c21a550(param_1,0,param_3,param_4,0);
  iVar4 = (int)(uVar20 >> 0x20);
  piVar1 = (int *)uVar20;
  if (iVar4 == 6) {
    return 0x600000000;
  }
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar21 = FUN_0c2473f0(param_1);
  iVar5 = (int)(uVar21 >> 0x20);
  piVar2 = (int *)uVar21;
  if (iVar5 == 6) {
    if (uVar20 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar10 = *piVar1;
    *piVar1 = iVar10 + -1;
    if (0 < iVar10 + -1) {
      return 0x600000000;
    }
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar1,iVar4);
    return 0x600000000;
  }
  if (uVar11 == 3) {
    iStack_38 = -1;
  }
  else {
    if (0xfffffff4 < uVar11) {
      *piVar14 = *piVar14 + 1;
    }
    uVar19 = FUN_0c221c0c(param_1,&iStack_38,piVar14,uVar11);
    iVar16 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 < 0) {
      uVar22 = 0x300000000;
      goto LAB_0c248dba;
    }
  }
  uVar11 = piVar1[1] & 0x7fffffff;
  uVar22 = FUN_0c21a550(param_1,0,uVar12,iVar10,0);
  iVar6 = (int)(uVar22 >> 0x20);
  piVar14 = (int *)uVar22;
  if (iVar6 == 6) {
    iVar16 = 6;
    goto LAB_0c248dba;
  }
  uVar17 = piVar14[1] & 0x7fffffff;
  iVar16 = iVar6;
  if (iStack_38 == 0) goto LAB_0c248d5e;
  if (iVar10 == 3) {
LAB_0c248d2c:
    uVar19 = FUN_0c235200(param_1,piVar1,0,uVar11);
    iVar16 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar16 == 6) goto LAB_0c248dba;
    uVar11 = 0;
    uStack_50 = 0;
  }
  else {
    if (uVar11 == 0) {
      if (uVar17 == 0) goto LAB_0c248d5e;
      goto LAB_0c248d2c;
    }
    uVar18 = (uint)(uVar17 == 0);
    uVar7 = (uVar11 - uVar17) - uVar18;
    iVar10 = -(uint)(uVar11 - uVar17 < uVar18) - (uint)(uVar11 < uVar17);
    if (iVar10 < (int)(uint)(uVar7 < uVar18)) goto LAB_0c248d2c;
    uVar9 = iStack_38 - 1;
    iVar15 = 0;
    uVar13 = 0;
    uVar8 = uVar18;
    uVar3 = 0;
    do {
      uStack_50 = uVar3;
      uVar3 = FUN_0c20f9bc(piVar1,piVar14,uVar8);
      if ((int)uVar3 >> 0x1f < 0) goto LAB_0c248e6e;
      uVar19 = FUN_0c235200(param_1,piVar1,uVar13,uVar3);
      iVar16 = (int)((ulonglong)uVar19 >> 0x20);
      if (iVar16 == 6) goto LAB_0c248dba;
      uVar8 = uStack_50;
      iVar16 = iVar15;
      if (iVar15 != (int)uStack_50 >> 0x1f) {
        uVar23 = FUN_0ca9d3b0(uStack_50,iVar15);
        uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
        uVar8 = uVar13 & 0x7fffffff;
        if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((uint)uVar23 == 0)) {
          uVar8 = (uint)uVar23;
          iVar16 = uVar13 + 0x8007fff4;
        }
        else {
          uVar8 = 0;
          iVar16 = -0xc;
        }
      }
      uVar19 = FUN_0c225a80(param_1,iVar16,piVar2,iVar5,uVar8,iVar16,uVar19,7);
      iVar16 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) goto LAB_0c248dba;
      if (iVar15 == 0 && uVar9 == uStack_50) goto LAB_0c248d5e;
      uVar13 = uVar17 + uVar3;
      uVar8 = uVar13 + uVar18;
      iVar16 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar17,uVar3) + (uint)CARRY4(uVar13,uVar18);
      iVar15 = iVar15 + (uint)(0xfffffffe < uStack_50);
      uVar3 = uStack_50 + 1;
    } while ((int)((iVar10 - iVar16) - (uint)(uVar7 < uVar8)) < 0 ==
             (SBORROW4(iVar10,iVar16) != SBORROW4(iVar10 - iVar16,(uint)(uVar7 < uVar8))));
    uStack_50 = uStack_50 + 1;
LAB_0c248e6e:
    uVar23 = FUN_0c235200(param_1,piVar1,uVar13,uVar11);
    iVar16 = (int)((ulonglong)uVar23 >> 0x20);
    if (iVar16 == 6) goto LAB_0c248dba;
    uVar11 = 0;
    uVar19 = uVar23;
    if ((int)uStack_50 < 0) {
      uVar19 = FUN_0ca9d3b0(uStack_50,0);
      uVar11 = (uint)((ulonglong)uVar19 >> 0x20);
      uStack_50 = (uint)uVar19;
      uVar17 = uVar11 & 0x7fffffff;
      iVar10 = (0x7ff00000 - uVar17) - (uint)(uStack_50 != 0);
      uVar19 = CONCAT44(iVar10,(int)uVar23);
      if (uVar17 < 0x7ff00000 || 0x7ff00000 - uVar17 < (uint)(uStack_50 == 0)) {
        uVar11 = uVar11 + 0x8007fff4;
        uVar19 = CONCAT44(iVar10,(int)uVar23);
      }
      else {
        uVar11 = 0xfffffff4;
        uStack_50 = 0;
      }
    }
  }
  uVar19 = FUN_0c225a80(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar2,iVar5,uStack_50,uVar11,
                        (int)uVar19,iVar16,7);
  iVar16 = (int)((ulonglong)uVar19 >> 0x20);
  if (-1 < (int)uVar19) {
LAB_0c248d5e:
    if ((0xfffffff4ffffffff < uVar20) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar1,iVar4);
      iVar16 = extraout_r1;
    }
    if (0xfffffff4ffffffff < uVar22) {
      iVar10 = *piVar14;
      *piVar14 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar14,iVar6);
        return uVar21;
      }
      return uVar21;
    }
    return uVar21;
  }
LAB_0c248dba:
  uStack_48 = (undefined4)(uVar22 >> 0x20);
  piVar14 = (int *)uVar22;
  if ((0xfffffff4ffffffff < uVar21) && (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar2,iVar5);
    iVar16 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar20) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar1,iVar4);
    iVar16 = extraout_r1_01;
  }
  if ((0xfffffff4ffffffff < uVar22) && (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar14,uStack_48);
  }
  return 0x600000000;
}


