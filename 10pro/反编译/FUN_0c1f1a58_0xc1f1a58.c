// FUN_0c1f1a58 @ 0xc1f1a58  (thumb)

ulonglong FUN_0c1f1a58(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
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
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  uint uStack_4c;
  undefined4 uStack_44;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  uVar13 = *param_6;
  iVar10 = param_6[1];
  piVar15 = (int *)param_6[2];
  uVar11 = param_6[3];
  if (param_4 - 2U < 2) {
    uVar20 = ActResBP(param_1,0x2cb3afdc);
    return uVar20;
  }
  if (1 < iVar10 - 2U) {
    uVar24 = 0;
    uVar19 = FUN_0c1c7794(param_1,param_6,uVar13,iVar10,0xcd);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar4 == 6) {
      return 0x600000000;
    }
    if (1 < iVar4 - 2U) {
      iStack_38 = param_3;
      iStack_34 = param_4;
      piStack_30 = piVar15;
      uStack_2c = uVar11;
      uVar20 = FUN_0c1c48b8(param_1,2,(int)uVar19,iVar4,uVar13,iVar10,2,&iStack_38,uVar24);
      return uVar20;
    }
  }
  uVar20 = FUN_0c1bdc28(param_1,0,param_3,param_4,0);
  iVar4 = (int)(uVar20 >> 0x20);
  piVar1 = (int *)uVar20;
  if (iVar4 == 6) {
    return 0x600000000;
  }
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar21 = FUN_0c1f02fc(param_1);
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
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar1,iVar4);
    return 0x600000000;
  }
  if (uVar11 == 3) {
    iStack_38 = -1;
  }
  else {
    if (0xfffffff4 < uVar11) {
      *piVar15 = *piVar15 + 1;
    }
    uVar19 = FUN_0c1c5414(param_1,&iStack_38,piVar15,uVar11);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 < 0) {
      uVar22 = 0x300000000;
      goto LAB_0c1f1ce8;
    }
  }
  uVar11 = piVar1[1] & 0x7fffffff;
  uVar22 = FUN_0c1bdc28(param_1,0,uVar13,iVar10,0);
  iVar6 = (int)(uVar22 >> 0x20);
  piVar15 = (int *)uVar22;
  if (iVar6 == 6) {
    iVar12 = 6;
    goto LAB_0c1f1ce8;
  }
  uVar17 = piVar15[1] & 0x7fffffff;
  iVar12 = iVar6;
  if (iStack_38 == 0) goto LAB_0c1f1c84;
  if (iVar10 == 3) {
LAB_0c1f1c52:
    uVar19 = FUN_0c1d8fac(param_1,piVar1,0,uVar11);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar12 == 6) goto LAB_0c1f1ce8;
    uStack_4c = 0;
    iVar10 = 0;
  }
  else {
    if (uVar11 == 0) {
      if (uVar17 == 0) goto LAB_0c1f1c84;
      goto LAB_0c1f1c52;
    }
    uVar18 = (uint)(uVar17 == 0);
    uVar7 = (uVar11 - uVar17) - uVar18;
    iVar10 = -(uint)(uVar11 - uVar17 < uVar18) - (uint)(uVar11 < uVar17);
    if (iVar10 < (int)(uint)(uVar7 < uVar18)) goto LAB_0c1f1c52;
    uVar9 = iStack_38 - 1;
    iVar16 = 0;
    uVar14 = 0;
    uVar8 = uVar18;
    uVar3 = 0;
    do {
      uStack_4c = uVar3;
      uVar3 = FUN_0c1b3290(piVar1,piVar15,uVar8);
      if ((int)uVar3 >> 0x1f < 0) goto LAB_0c1f1da2;
      uVar19 = FUN_0c1d8fac(param_1,piVar1,uVar14,uVar3);
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      if (iVar12 == 6) goto LAB_0c1f1ce8;
      uVar8 = uStack_4c;
      iVar12 = iVar16;
      if (iVar16 != (int)uStack_4c >> 0x1f) {
        uVar23 = FUN_0c67de50(uStack_4c,iVar16);
        uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
        uVar8 = uVar14 & 0x7fffffff;
        if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((uint)uVar23 == 0)) {
          uVar8 = (uint)uVar23;
          iVar12 = uVar14 + 0x8007fff4;
        }
        else {
          uVar8 = 0;
          iVar12 = -0xc;
        }
      }
      uVar19 = FUN_0c1c9408(param_1,iVar12,piVar2,iVar5,uVar8,iVar12,uVar19,7);
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) goto LAB_0c1f1ce8;
      if (iVar16 == 0 && uVar9 == uStack_4c) goto LAB_0c1f1c84;
      uVar14 = uVar17 + uVar3;
      uVar8 = uVar14 + uVar18;
      iVar12 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar17,uVar3) + (uint)CARRY4(uVar14,uVar18);
      iVar16 = iVar16 + (uint)(0xfffffffe < uStack_4c);
      uVar3 = uStack_4c + 1;
    } while ((int)((iVar10 - iVar12) - (uint)(uVar7 < uVar8)) < 0 ==
             (SBORROW4(iVar10,iVar12) != SBORROW4(iVar10 - iVar12,(uint)(uVar7 < uVar8))));
    uStack_4c = uStack_4c + 1;
LAB_0c1f1da2:
    uVar23 = FUN_0c1d8fac(param_1,piVar1,uVar14,uVar11);
    iVar12 = (int)((ulonglong)uVar23 >> 0x20);
    if (iVar12 == 6) goto LAB_0c1f1ce8;
    if ((int)uStack_4c < 0) {
      uVar19 = FUN_0c67de50(uStack_4c,0);
      uVar11 = (uint)((ulonglong)uVar19 >> 0x20);
      uStack_4c = (uint)uVar19;
      uVar17 = uVar11 & 0x7fffffff;
      iVar16 = (0x7ff00000 - uVar17) - (uint)(uStack_4c != 0);
      uVar19 = CONCAT44(iVar16,(int)uVar23);
      if (uVar17 < 0x7ff00000 || 0x7ff00000 - uVar17 < (uint)(uStack_4c == 0)) {
        iVar10 = uVar11 + 0x8007fff4;
      }
      else {
        uStack_4c = 0;
        iVar10 = -0xc;
        uVar19 = CONCAT44(iVar16,(int)uVar23);
      }
    }
    else {
      iVar10 = 0;
      uVar19 = uVar23;
    }
  }
  uVar19 = FUN_0c1c9408(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar2,iVar5,uStack_4c,iVar10,
                        (int)uVar19,iVar12,7);
  iVar12 = (int)((ulonglong)uVar19 >> 0x20);
  if (-1 < (int)uVar19) {
LAB_0c1f1c84:
    if ((0xfffffff4ffffffff < uVar20) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar1,iVar4);
      iVar12 = extraout_r1;
    }
    if (0xfffffff4ffffffff < uVar22) {
      iVar10 = *piVar15;
      *piVar15 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar15,iVar6);
        return uVar21;
      }
      return uVar21;
    }
    return uVar21;
  }
LAB_0c1f1ce8:
  uStack_44 = (undefined4)(uVar22 >> 0x20);
  piVar15 = (int *)uVar22;
  if ((0xfffffff4ffffffff < uVar21) && (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar2,iVar5);
    iVar12 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar20) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar1,iVar4);
    iVar12 = extraout_r1_01;
  }
  if ((0xfffffff4ffffffff < uVar22) && (iVar10 = *piVar15, *piVar15 = iVar10 + -1, iVar10 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar15,uStack_44);
  }
  return 0x600000000;
}


