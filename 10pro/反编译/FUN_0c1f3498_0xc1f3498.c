// FUN_0c1f3498 @ 0xc1f3498  (thumb)

undefined8
FUN_0c1f3498(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint extraout_r1_04;
  int extraout_r1_05;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 in_stack_ffffff80;
  int iStack_50;
  int iStack_4c;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (param_4 != -1) {
    uVar18 = ActResBP(param_1,0x2cb3bc8c);
    return uVar18;
  }
  uVar15 = (undefined4)((ulonglong)in_stack_ffffff80 >> 0x20);
  uVar19 = FUN_0c1bdc28(param_1,0,*param_6,param_6[1],0);
  iVar4 = (int)(uVar19 >> 0x20);
  piVar1 = (int *)uVar19;
  if (iVar4 == 6) {
    return 0x600000000;
  }
  uVar18 = FUN_0c1c7794(param_1,iVar4,param_3,0xffffffff,0x70,uVar15,param_3,0xffffffff,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar18 = FUN_0c1b9610(param_1,uVar5,(int)uVar18,uVar5);
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 < 0) goto LAB_0c1f3716;
  if ((int)uVar18 == 0) {
    lVar24 = FUN_0c1f21e0(param_1,iVar4,param_3,0xffffffff,uVar19);
    iVar12 = (int)((ulonglong)lVar24 >> 0x20);
    goto LAB_0c1f374a;
  }
  uVar18 = FUN_0c1c7794(param_1,iVar8,param_3,0xffffffff,0x71,uVar15,param_3,0xffffffff,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar18 = FUN_0c1b9610(param_1,uVar5,(int)uVar18,uVar5);
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 < 0) goto LAB_0c1f3716;
  uVar20 = FUN_0c1df45c(param_1,iVar8,param_3,0xffffffff,0x57,uVar15,0,0x4000);
  iVar8 = (int)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 < 0) goto LAB_0c1f3716;
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar21 = FUN_0c1f02fc(param_1);
  iVar12 = (int)(uVar21 >> 0x20);
  piVar14 = (int *)uVar21;
  iVar8 = iVar12;
  if (iVar12 == 6) goto LAB_0c1f3716;
  if ((int)uVar18 == 0) {
    uVar13 = 0;
    iStack_50 = 0;
    while( true ) {
      uVar22 = FUN_0c1f21e0(param_1,iVar8,param_3,0xffffffff,uVar19);
      iVar16 = (int)(uVar22 >> 0x20);
      piVar2 = (int *)uVar22;
      if (iVar16 == 6) break;
      if (iVar16 == 2) goto LAB_0c1f397e;
      uVar23 = FUN_0c1c7bf8(param_1,iVar16,piVar2,iVar16,0);
      uVar15 = (undefined4)(uVar23 >> 0x20);
      piVar3 = (int *)uVar23;
      uVar18 = FUN_0c1bdc28(param_1,uVar15,piVar3,uVar15,0);
      iVar10 = (int)((ulonglong)uVar18 >> 0x20);
      iVar8 = iVar10;
      if ((0xfffffff4ffffffff < uVar23) &&
         (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar10,piVar3,uVar15);
        iVar8 = extraout_r1_03;
      }
      if (iVar10 == 6) goto LAB_0c1f36e6;
      if (iVar10 + 7 == 0) {
        uVar9 = *(uint *)((int)uVar18 + 4);
        iVar10 = iStack_50;
        uVar18 = FUN_0c1df9b0(param_1,iStack_50,piVar14,iVar12,uVar13,iStack_50,uVar18,0x4000);
        iVar8 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 < 0) goto LAB_0c1f36e6;
        if ((uVar9 & 0x7fffffff) == 0) {
          uVar18 = FUN_0c1c7794(param_1,iVar8,param_3,0xffffffff,0x57,iVar10,param_3,0xffffffff,0);
          uVar18 = FUN_0c1c5b3c(param_1,&uStack_38,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          iVar8 = (int)((ulonglong)uVar18 >> 0x20);
          if (-1 < (int)uVar18) {
            iVar8 = uStack_38 + 1;
            iVar6 = iStack_34 + (uint)(0xfffffffe < uStack_38);
            iVar11 = 0;
            if (iVar6 != iVar8 >> 0x1f) {
              uVar18 = FUN_0c67de50();
              uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
              iVar8 = (int)uVar18;
              uVar7 = uVar9 & 0x7fffffff;
              iVar6 = (0x7ff00000 - uVar7) - (uint)(iVar8 != 0);
              if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(iVar8 == 0)) {
                iVar11 = uVar9 + 0x8007fff4;
              }
              else {
                iVar11 = -0xc;
                iVar8 = 0;
              }
            }
            uVar18 = FUN_0c1df45c(param_1,iVar6,param_3,0xffffffff,0x57,iVar10,iVar8,iVar11,0x4000);
            goto joined_r0x0c1f383a;
          }
          goto LAB_0c1f36e6;
        }
      }
      else {
        uVar18 = FUN_0c1df9b0(param_1,iVar10 + 7,piVar14,iVar12,uVar13,iStack_50,uVar18,0x4000);
joined_r0x0c1f383a:
        iVar8 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 < 0) goto LAB_0c1f36e6;
      }
      bVar17 = 0xfffffffe < uVar13;
      uVar13 = uVar13 + 1;
      iStack_50 = iStack_50 + (uint)bVar17;
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar2,iVar16);
        iVar8 = extraout_r1_02;
      }
    }
LAB_0c1f3962:
    iVar8 = (int)(uVar22 >> 0x20);
    if (uVar21 < 0xfffffff500000000) goto LAB_0c1f3716;
    iStack_4c = 6;
    iVar16 = iVar8;
LAB_0c1f36ec:
    iVar8 = (int)(uVar22 >> 0x20);
    iVar10 = *piVar14;
    *piVar14 = iVar10 + -1;
    uVar23 = CONCAT44(iStack_4c,(int)uVar22);
    if (iVar10 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar14,iVar12);
      iVar8 = extraout_r1_00;
      uVar23 = CONCAT44(iStack_4c,(int)uVar22);
    }
  }
  else {
    uVar13 = 0;
    iStack_50 = 0;
LAB_0c1f359e:
    uVar22 = FUN_0c1f21e0(param_1,iVar8,param_3,0xffffffff,uVar19);
    iVar16 = (int)(uVar22 >> 0x20);
    piVar2 = (int *)uVar22;
    if (iVar16 == 6) goto LAB_0c1f3962;
    if (iVar16 == 2) goto LAB_0c1f397e;
    uVar23 = FUN_0c1c7bf8(param_1,iVar16,piVar2,iVar16,0);
    uVar15 = (undefined4)(uVar23 >> 0x20);
    piVar3 = (int *)uVar23;
    uVar18 = FUN_0c1bdc28(param_1,uVar15,piVar3,uVar15,0);
    iVar10 = (int)((ulonglong)uVar18 >> 0x20);
    iVar8 = (int)uVar18;
    if ((0xfffffff4ffffffff < uVar23) && (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar3,uVar15);
    }
    if (iVar10 == 6) goto LAB_0c1f36e6;
    if (iVar10 != -7) {
      uVar18 = FUN_0c1df9b0(param_1,iVar8,piVar14,iVar12,uVar13,iStack_50,uVar18,0x4000);
joined_r0x0c1f38f6:
      iVar8 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 < 0) goto LAB_0c1f36e6;
LAB_0c1f362a:
      bVar17 = 0xfffffffe < uVar13;
      uVar13 = uVar13 + 1;
      iStack_50 = iStack_50 + (uint)bVar17;
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar2,iVar16);
        iVar8 = extraout_r1_01;
      }
      goto LAB_0c1f359e;
    }
    uVar9 = *(uint *)(iVar8 + 4);
    iVar10 = iStack_50;
    uVar18 = FUN_0c1df9b0(param_1,iStack_50,piVar14,iVar12,uVar13,iStack_50,iVar8,0xfffffff9,0x4000)
    ;
    iVar8 = (int)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 < 0) goto LAB_0c1f36e6;
    if ((uVar9 & 0x7fffffff) != 0) goto LAB_0c1f362a;
    uVar18 = FUN_0c1c7794(param_1,iVar8,param_3,0xffffffff,0x57,iVar10,param_3,0xffffffff,0);
    uVar18 = FUN_0c1c5b3c(param_1,&uStack_38,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    iVar8 = (int)((ulonglong)uVar18 >> 0x20);
    if (-1 < (int)uVar18) {
      if ((iStack_34 < (int)(uint)(uStack_38 < (piVar1[1] & 0x7fffffffU))) &&
         (*(char *)((int)piVar1 + 7) < '\0')) {
        uStack_3c = uStack_38;
        FUN_0c1b2f20(piVar1,&uStack_3c);
        uVar9 = uStack_3c;
        iVar8 = extraout_r1_05;
LAB_0c1f38d8:
        iVar11 = 0;
        lVar24 = CONCAT44(iVar8,uVar9);
      }
      else {
        iVar8 = iStack_34 + (uint)(0xfffffffe < uStack_38);
        uVar9 = uStack_38 + 1;
        if (iVar8 == (int)(uStack_38 + 1) >> 0x1f) goto LAB_0c1f38d8;
        lVar25 = FUN_0c67de50();
        uVar9 = (uint)((ulonglong)lVar25 >> 0x20);
        lVar24 = (ulonglong)uVar9 << 0x20;
        if ((uVar9 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar9 & 0x7fffffff) < (uint)((int)lVar25 == 0)) {
          iVar11 = uVar9 + 0x8007fff4;
          lVar24 = lVar25;
        }
        else {
          iVar11 = -0xc;
        }
      }
      uVar18 = FUN_0c1df45c(param_1,(int)((ulonglong)lVar24 >> 0x20),param_3,0xffffffff,0x57,iVar10,
                            (int)lVar24,iVar11,0x4000);
      goto joined_r0x0c1f38f6;
    }
LAB_0c1f36e6:
    iStack_4c = (int)(uVar22 >> 0x20);
    iVar16 = iStack_4c;
    uVar23 = uVar22;
    uVar22 = CONCAT44(iVar8,(int)uVar22);
    if (0xfffffff4ffffffff < uVar21) goto LAB_0c1f36ec;
  }
  piVar14 = (int *)uVar23;
  if ((0xfffffff4ffffffff < uVar23) && (iVar12 = *piVar14, *piVar14 = iVar12 + -1, iVar12 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar14,iVar16);
    iVar8 = extraout_r1;
  }
LAB_0c1f3716:
  if ((0xfffffff4ffffffff < uVar19) && (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar1,iVar4);
  }
  return 0x600000000;
LAB_0c1f397e:
  lVar24 = CONCAT44(2,piVar14);
  if (uVar13 == 0) {
    FUN_0c1b8294(param_1,2,piVar14,iVar12);
    iVar12 = 2;
    lVar24 = (ulonglong)extraout_r1_04 << 0x20;
  }
LAB_0c1f374a:
  uVar15 = (undefined4)lVar24;
  if (uVar19 < 0xfffffff500000000) {
    return CONCAT44(iVar12,uVar15);
  }
  iVar8 = *piVar1;
  *piVar1 = iVar8 + -1;
  if (iVar8 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar24 >> 0x20),piVar1,iVar4);
    return CONCAT44(iVar12,uVar15);
  }
  return CONCAT44(iVar12,uVar15);
}


