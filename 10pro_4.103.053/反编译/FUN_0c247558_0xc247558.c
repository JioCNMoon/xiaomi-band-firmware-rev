// FUN_0c247558 @ 0xc247558  (thumb)

ulonglong FUN_0c247558(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  int extraout_r1_02;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  uint in_stack_00000000;
  int in_stack_00000004;
  undefined8 in_stack_ffffff68;
  undefined4 uVar21;
  ulonglong uVar20;
  undefined4 uVar22;
  int *piStack_70;
  int *piStack_60;
  uint uStack_5c;
  int aiStack_58 [9];
  
  uVar21 = (undefined4)((ulonglong)in_stack_ffffff68 >> 0x20);
  uVar15 = FUN_0c23f2f4();
  iVar2 = (int)(uVar15 >> 0x20);
  piVar1 = (int *)uVar15;
  if (iVar2 == 6) {
    return 0x600000000;
  }
  uVar20 = CONCAT44(uVar21,in_stack_00000000) & 0xffffffffffffffef;
  uVar16 = FUN_0c2370b0(param_1,&piStack_60,&uStack_5c,piVar1,in_stack_00000000 & 0xffffffef);
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar17 = FUN_0c2473f0(param_1);
    iVar6 = (int)(uVar17 >> 0x20);
    piVar3 = (int *)uVar17;
    piStack_70 = piStack_60;
    if (iVar6 == 6) goto LAB_0c24759a;
    if (uStack_5c != 0) {
      if ((in_stack_00000000 & 0x10) == 0) {
        if (in_stack_00000004 == 1) {
          iVar7 = 0;
          uVar10 = 0;
          do {
            uVar16 = FUN_0c223e3c(param_1,iVar2,piVar1,iVar2,piStack_60[uVar10 * 2 + 1],
                                  (int)(uVar20 >> 0x20),uVar15,0);
            iVar5 = (int)((ulonglong)uVar16 >> 0x20);
            if (iVar5 == 6) goto LAB_0c2477be;
            uVar20 = CONCAT44(iVar7,uVar10);
            uVar16 = FUN_0c225a80(param_1,iVar5,piVar3,iVar6,uVar10,iVar7,uVar16,7);
            iVar5 = (int)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto LAB_0c2477be;
            bVar14 = 0xfffffffe < uVar10;
            uVar10 = uVar10 + 1;
            iVar7 = iVar7 + (uint)bVar14;
          } while (iVar7 != 0 || uStack_5c != uVar10);
        }
        else {
          iVar7 = 0;
          uVar10 = 0;
          do {
            iVar12 = piStack_60[uVar10 * 2 + 1];
            if (in_stack_00000004 == 2) {
              **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
              uVar18 = FUN_0c2473f0(param_1);
              iVar5 = (int)(uVar18 >> 0x20);
              uVar21 = (undefined4)uVar18;
              if (iVar5 == 6) goto LAB_0c2477be;
              uVar16 = FUN_0c232d74(param_1,iVar12);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar4 == 6) goto LAB_0c247736;
              uVar22 = 0;
              uVar16 = FUN_0c225a80(param_1,iVar4,uVar21,iVar5,0,uVar16,0x4007);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 < 0) goto LAB_0c247736;
              uVar16 = FUN_0c223e3c(param_1,iVar2,piVar1,iVar2,iVar12,uVar22,uVar15,0);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar4 == 6) goto LAB_0c247736;
              uVar19 = FUN_0c225a80(param_1,iVar4,uVar21,iVar5,1,uVar16,0x4007);
              iVar4 = (int)((ulonglong)uVar19 >> 0x20);
              uVar16 = CONCAT44(iVar4,uVar21);
              if ((int)uVar19 < 0) goto LAB_0c247736;
            }
            else {
              uVar16 = FUN_0c232d74(param_1,iVar12);
              iVar5 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar5 == 6) goto LAB_0c2477be;
            }
            uVar16 = FUN_0c225a80(param_1,(int)((ulonglong)uVar16 >> 0x20),piVar3,iVar6,uVar10,iVar7
                                  ,(int)uVar16,iVar5,7);
            iVar5 = (int)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto LAB_0c2477be;
            bVar14 = 0xfffffffe < uVar10;
            uVar10 = uVar10 + 1;
            iVar7 = iVar7 + (uint)bVar14;
          } while (iVar7 != 0 || uVar10 != uStack_5c);
        }
      }
      else {
        uVar10 = 0;
        iVar7 = 0;
        do {
          iVar12 = piStack_60[uVar10 * 2 + 1];
          uVar16 = FUN_0c236ee8(param_1,aiStack_58,piVar1,iVar12);
          iVar5 = (int)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 < 0) goto LAB_0c2477be;
          iVar11 = iVar7;
          if (((int)uVar16 != 0) &&
             (FUN_0c215384(param_1,aiStack_58), iVar5 = extraout_r1_01, aiStack_58[0] << 0x1d < 0))
          {
            if (in_stack_00000004 == 1) {
              uVar18 = FUN_0c223e3c(param_1,iVar2,piVar1,iVar2,iVar12,(int)(uVar20 >> 0x20),uVar15,0
                                   );
joined_r0x0c24796c:
              iVar4 = (int)(uVar18 >> 0x20);
              iVar5 = iVar4;
              if (iVar4 == 6) goto LAB_0c2477be;
            }
            else {
              if (in_stack_00000004 != 2) {
                uVar18 = FUN_0c232d74(param_1,iVar12);
                goto joined_r0x0c24796c;
              }
              **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
              uVar18 = FUN_0c2473f0(param_1);
              iVar5 = (int)(uVar18 >> 0x20);
              if (iVar5 == 6) goto LAB_0c2477be;
              uVar16 = FUN_0c232d74(param_1,iVar12);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar4 == 6) goto LAB_0c247736;
              uVar21 = 0;
              uVar16 = FUN_0c225a80(param_1,iVar4,(int)uVar18,iVar5,0,uVar16,0x4007);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 < 0) goto LAB_0c247736;
              uVar16 = FUN_0c223e3c(param_1,iVar2,piVar1,iVar2,iVar12,uVar21,uVar15,0);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar4 == 6) goto LAB_0c247736;
              uVar16 = FUN_0c225a80(param_1,iVar4,(int)uVar18,iVar5,1,uVar16,0x4007);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 < 0) goto LAB_0c247736;
            }
            iVar5 = 0;
            iVar11 = iVar7 + 1;
            if (iVar7 < 0) {
              uVar16 = FUN_0ca9d3b0(iVar7,0);
              uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
              iVar7 = (int)uVar16;
              uVar8 = uVar9 & 0x7fffffff;
              iVar4 = 0x7ff00000;
              if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(iVar7 == 0)) {
                iVar5 = uVar9 + 0x8007fff4;
              }
              else {
                iVar7 = 0;
                iVar5 = -0xc;
              }
            }
            uVar20 = CONCAT44(iVar5,iVar7);
            uVar16 = FUN_0c225a80(param_1,iVar4,piVar3,iVar6,iVar7,iVar5,uVar18,7);
            iVar5 = (int)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto LAB_0c2477be;
          }
          uVar10 = uVar10 + 1;
          iVar7 = iVar11;
        } while (uVar10 != uStack_5c);
      }
      goto joined_r0x0c2477de;
    }
    if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
  }
  else {
    piStack_70 = piStack_60;
LAB_0c24759a:
    if (piStack_70 == (int *)0x0) {
      uVar17 = 0x600000000;
      goto LAB_0c2475ec;
    }
    if (uStack_5c != 0) {
      uVar17 = 0x600000000;
      uVar10 = uStack_5c;
      goto LAB_0c2475b4;
    }
    uVar17 = 0x600000000;
  }
  goto LAB_0c2475e2;
LAB_0c247736:
  piVar13 = (int *)uVar18;
  iVar5 = iVar4;
  if ((0xfffffff4ffffffff < uVar18) && (iVar7 = *piVar13, *piVar13 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar13,(int)(uVar18 >> 0x20));
    iVar5 = extraout_r1_00;
  }
LAB_0c2477be:
  if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar3,iVar6);
    iVar5 = extraout_r1_02;
  }
  uVar17 = 0x600000000;
joined_r0x0c2477de:
  iVar6 = iVar5;
  uVar10 = uStack_5c;
  if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
LAB_0c2475b4:
  uVar9 = 0;
  do {
    while( true ) {
      if ((0xd3 < (piStack_70 + 1)[uVar9 * 2]) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                            (piStack_70 + 1)[uVar9 * 2] * 4), iVar6 = *piVar3 + -1, *piVar3 = iVar6,
         iVar6 < 1)) break;
      uVar9 = uVar9 + 1;
      if (uVar10 == uVar9) goto LAB_0c2475e2;
    }
    uVar9 = uVar9 + 1;
    FUN_0c210220();
  } while (uVar10 != uVar9);
LAB_0c2475e2:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_70);
  iVar6 = extraout_r1;
LAB_0c2475ec:
  if ((0xfffffff4ffffffff < uVar15) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar1,iVar2);
  }
  return uVar17;
}


