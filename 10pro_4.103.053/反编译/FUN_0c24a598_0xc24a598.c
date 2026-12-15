// FUN_0c24a598 @ 0xc24a598  (thumb)

undefined4
FUN_0c24a598(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int extraout_r1;
  int iVar9;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint extraout_r1_04;
  int extraout_r1_05;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 in_stack_ffffff80;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (param_4 != -1) {
    uVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar1;
  }
  uVar1 = (undefined4)((ulonglong)in_stack_ffffff80 >> 0x20);
  uVar18 = FUN_0c21a550(param_1,param_6,*param_6,param_6[1],0);
  iVar5 = (int)(uVar18 >> 0x20);
  piVar2 = (int *)uVar18;
  if (iVar5 == 6) {
    return 0;
  }
  uVar19 = FUN_0c223e3c(param_1,iVar5,param_3,0xffffffff,0x70,uVar1,param_3,0xffffffff,0);
  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar19 = FUN_0c215e58(param_1,uVar6,(int)uVar19,uVar6);
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 < 0) goto LAB_0c24a818;
  if ((int)uVar19 == 0) {
    lVar24 = FUN_0c2492d8(param_1,iVar9,param_3,0xffffffff,uVar18);
    goto LAB_0c24a858;
  }
  uVar19 = FUN_0c223e3c(param_1,iVar9,param_3,0xffffffff,0x71,uVar1,param_3,0xffffffff,0);
  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar19 = FUN_0c215e58(param_1,uVar6,(int)uVar19,uVar6);
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 < 0) goto LAB_0c24a818;
  uVar20 = FUN_0c23b1cc(param_1,iVar9,param_3,0xffffffff,0x57,uVar1,0,0x4000);
  iVar9 = (int)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 < 0) goto LAB_0c24a818;
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar21 = FUN_0c2473f0(param_1);
  iVar13 = (int)(uVar21 >> 0x20);
  piVar15 = (int *)uVar21;
  iVar9 = iVar13;
  if (iVar13 == 6) goto LAB_0c24a818;
  if ((int)uVar19 == 0) {
    uVar14 = 0;
    iStack_50 = 0;
    while( true ) {
      uVar22 = FUN_0c2492d8(param_1,iVar9,param_3,0xffffffff,uVar18);
      iVar16 = (int)(uVar22 >> 0x20);
      piVar3 = (int *)uVar22;
      if (iVar16 == 6) break;
      if (iVar16 == 2) goto LAB_0c24aa94;
      uVar23 = FUN_0c2242c0(param_1,iVar16,piVar3,iVar16,0);
      uVar1 = (undefined4)(uVar23 >> 0x20);
      piVar4 = (int *)uVar23;
      uVar19 = FUN_0c21a550(param_1,uVar1,piVar4,uVar1,0);
      iVar11 = (int)((ulonglong)uVar19 >> 0x20);
      iVar9 = iVar11;
      if ((0xfffffff4ffffffff < uVar23) &&
         (iVar12 = *piVar4, *piVar4 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar11,piVar4,uVar1);
        iVar9 = extraout_r1_03;
      }
      if (iVar11 == 6) goto LAB_0c24a7ea;
      if (iVar11 + 7 == 0) {
        uVar10 = *(uint *)((int)uVar19 + 4);
        iVar11 = iStack_50;
        uVar19 = FUN_0c23b740(param_1,iStack_50,piVar15,iVar13,uVar14,iStack_50,uVar19,0x4000);
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 < 0) goto LAB_0c24a7ea;
        if ((uVar10 & 0x7fffffff) == 0) {
          uVar19 = FUN_0c223e3c(param_1,iVar9,param_3,0xffffffff,0x57,iVar11,param_3,0xffffffff,0);
          uVar19 = FUN_0c222334(param_1,&uStack_38,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          iVar9 = (int)((ulonglong)uVar19 >> 0x20);
          if (-1 < (int)uVar19) {
            iVar9 = uStack_38 + 1;
            iVar7 = iStack_34 + (uint)(0xfffffffe < uStack_38);
            iVar12 = 0;
            if (iVar7 != iVar9 >> 0x1f) {
              uVar19 = FUN_0ca9d3b0();
              uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
              iVar9 = (int)uVar19;
              uVar8 = uVar10 & 0x7fffffff;
              iVar7 = (0x7ff00000 - uVar8) - (uint)(iVar9 != 0);
              if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(iVar9 == 0)) {
                iVar12 = uVar10 + 0x8007fff4;
              }
              else {
                iVar12 = -0xc;
                iVar9 = 0;
              }
            }
            uVar19 = FUN_0c23b1cc(param_1,iVar7,param_3,0xffffffff,0x57,iVar11,iVar9,iVar12,0x4000);
            goto joined_r0x0c24a940;
          }
          goto LAB_0c24a7ea;
        }
      }
      else {
        uVar19 = FUN_0c23b740(param_1,iVar11 + 7,piVar15,iVar13,uVar14,iStack_50,uVar19,0x4000);
joined_r0x0c24a940:
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 < 0) goto LAB_0c24a7ea;
      }
      bVar17 = 0xfffffffe < uVar14;
      uVar14 = uVar14 + 1;
      iStack_50 = iStack_50 + (uint)bVar17;
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar3,iVar16);
        iVar9 = extraout_r1_02;
      }
    }
LAB_0c24aa70:
    iVar9 = (int)(uVar22 >> 0x20);
    if (uVar21 < 0xfffffff500000000) goto LAB_0c24a818;
    iStack_4c = 6;
    iVar16 = iVar9;
LAB_0c24a7f0:
    iVar9 = (int)(uVar22 >> 0x20);
    iVar11 = *piVar15;
    *piVar15 = iVar11 + -1;
    uVar23 = CONCAT44(iStack_4c,(int)uVar22);
    if (iVar11 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar15,iVar13);
      iVar9 = extraout_r1_00;
      uVar23 = CONCAT44(iStack_4c,(int)uVar22);
    }
  }
  else {
    uVar14 = 0;
    iStack_50 = 0;
LAB_0c24a69e:
    uVar22 = FUN_0c2492d8(param_1,iVar9,param_3,0xffffffff,uVar18);
    iVar16 = (int)(uVar22 >> 0x20);
    piVar3 = (int *)uVar22;
    if (iVar16 == 6) goto LAB_0c24aa70;
    if (iVar16 == 2) goto LAB_0c24aa94;
    uVar23 = FUN_0c2242c0(param_1,iVar16,piVar3,iVar16,0);
    uVar1 = (undefined4)(uVar23 >> 0x20);
    piVar4 = (int *)uVar23;
    uVar19 = FUN_0c21a550(param_1,uVar1,piVar4,uVar1,0);
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    iVar9 = (int)uVar19;
    if ((0xfffffff4ffffffff < uVar23) && (iVar12 = *piVar4, *piVar4 = iVar12 + -1, iVar12 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar4,uVar1);
    }
    if (iVar11 == 6) goto LAB_0c24a7ea;
    if (iVar11 != -7) {
      uVar19 = FUN_0c23b740(param_1,iVar9,piVar15,iVar13,uVar14,iStack_50,uVar19,0x4000);
joined_r0x0c24a9fe:
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) goto LAB_0c24a7ea;
LAB_0c24a72a:
      bVar17 = 0xfffffffe < uVar14;
      uVar14 = uVar14 + 1;
      iStack_50 = iStack_50 + (uint)bVar17;
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar3,iVar16);
        iVar9 = extraout_r1_01;
      }
      goto LAB_0c24a69e;
    }
    uVar10 = *(uint *)(iVar9 + 4);
    iVar11 = iStack_50;
    uVar19 = FUN_0c23b740(param_1,iStack_50,piVar15,iVar13,uVar14,iStack_50,iVar9,0xfffffff9,0x4000)
    ;
    iVar9 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 < 0) goto LAB_0c24a7ea;
    if ((uVar10 & 0x7fffffff) != 0) goto LAB_0c24a72a;
    uVar19 = FUN_0c223e3c(param_1,iVar9,param_3,0xffffffff,0x57,iVar11,param_3,0xffffffff,0);
    uVar19 = FUN_0c222334(param_1,&uStack_38,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    iVar9 = (int)((ulonglong)uVar19 >> 0x20);
    if (-1 < (int)uVar19) {
      if ((iStack_34 < (int)(uint)(uStack_38 < (piVar2[1] & 0x7fffffffU))) &&
         (*(char *)((int)piVar2 + 7) < '\0')) {
        uStack_3c = uStack_38;
        FUN_0c20f604(piVar2,&uStack_3c);
        uVar10 = uStack_3c;
        iVar9 = extraout_r1_05;
LAB_0c24a9e0:
        iVar12 = 0;
        lVar24 = CONCAT44(iVar9,uVar10);
      }
      else {
        iVar9 = iStack_34 + (uint)(0xfffffffe < uStack_38);
        uVar10 = uStack_38 + 1;
        if (iVar9 == (int)(uStack_38 + 1) >> 0x1f) goto LAB_0c24a9e0;
        lVar25 = FUN_0ca9d3b0();
        uVar10 = (uint)((ulonglong)lVar25 >> 0x20);
        lVar24 = (ulonglong)uVar10 << 0x20;
        if ((uVar10 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar10 & 0x7fffffff) < (uint)((int)lVar25 == 0)) {
          iVar12 = uVar10 + 0x8007fff4;
          lVar24 = lVar25;
        }
        else {
          iVar12 = -0xc;
        }
      }
      uVar19 = FUN_0c23b1cc(param_1,(int)((ulonglong)lVar24 >> 0x20),param_3,0xffffffff,0x57,iVar11,
                            (int)lVar24,iVar12,0x4000);
      goto joined_r0x0c24a9fe;
    }
LAB_0c24a7ea:
    iStack_4c = (int)(uVar22 >> 0x20);
    iVar16 = iStack_4c;
    uVar23 = uVar22;
    uVar22 = CONCAT44(iVar9,(int)uVar22);
    if (0xfffffff4ffffffff < uVar21) goto LAB_0c24a7f0;
  }
  piVar15 = (int *)uVar23;
  if ((0xfffffff4ffffffff < uVar23) && (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar15,iVar16);
    iVar9 = extraout_r1;
  }
LAB_0c24a818:
  if ((0xfffffff4ffffffff < uVar18) && (iVar13 = *piVar2, *piVar2 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar2,iVar5);
  }
  return 0;
LAB_0c24aa94:
  lVar24 = CONCAT44(2,piVar15);
  if (uVar14 == 0) {
    FUN_0c214a60(param_1,2,piVar15,iVar13);
    lVar24 = (ulonglong)extraout_r1_04 << 0x20;
  }
LAB_0c24a858:
  uStack_44 = (undefined4)lVar24;
  if (uVar18 < 0xfffffff500000000) {
    return uStack_44;
  }
  iVar9 = *piVar2;
  *piVar2 = iVar9 + -1;
  if (iVar9 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar24 >> 0x20),piVar2,iVar5);
    return uStack_44;
  }
  return uStack_44;
}


