// FUN_0c2479e8 @ 0xc2479e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c24763c) */
/* WARNING: Removing unreachable block (ram,0x0c247756) */
/* WARNING: Removing unreachable block (ram,0x0c247798) */
/* WARNING: Removing unreachable block (ram,0x0c24776c) */
/* WARNING: Removing unreachable block (ram,0x0c2477b6) */
/* WARNING: Removing unreachable block (ram,0x0c247786) */
/* WARNING: Removing unreachable block (ram,0x0c247792) */
/* WARNING: Removing unreachable block (ram,0x0c247794) */
/* WARNING: Removing unreachable block (ram,0x0c2479d6) */
/* WARNING: Removing unreachable block (ram,0x0c247648) */
/* WARNING: Removing unreachable block (ram,0x0c2476a4) */
/* WARNING: Removing unreachable block (ram,0x0c2476b0) */
/* WARNING: Removing unreachable block (ram,0x0c2476ca) */
/* WARNING: Removing unreachable block (ram,0x0c2476d6) */
/* WARNING: Removing unreachable block (ram,0x0c2476f2) */
/* WARNING: Removing unreachable block (ram,0x0c24770e) */
/* WARNING: Removing unreachable block (ram,0x0c24772a) */
/* WARNING: Removing unreachable block (ram,0x0c247662) */
/* WARNING: Removing unreachable block (ram,0x0c247674) */
/* WARNING: Removing unreachable block (ram,0x0c2479a0) */
/* WARNING: Removing unreachable block (ram,0x0c247690) */
/* WARNING: Removing unreachable block (ram,0x0c24769e) */
/* WARNING: Removing unreachable block (ram,0x0c2476a0) */
/* WARNING: Removing unreachable block (ram,0x0c2479ba) */

ulonglong FUN_0c2479e8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar5;
  int extraout_r1_02;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 uStack00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined8 in_stack_ffffff68;
  int *piStack_78;
  int *piStack_70;
  int *piStack_60;
  int iStack_5c;
  int aiStack_58 [9];
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffff68 >> 0x20);
  uStack00000000 = 0x11;
  uVar14 = FUN_0c23f2f4(param_1,0x11,*in_stack_00000004,in_stack_00000004[1]);
  iVar3 = (int)(uVar14 >> 0x20);
  piVar1 = (int *)uVar14;
  if (iVar3 == 6) {
    return 0x600000000;
  }
  uVar18 = CONCAT44(uVar19,1);
  uVar15 = FUN_0c2370b0(param_1,&piStack_60,&iStack_5c,piVar1,1);
  iVar11 = (int)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 == 0) {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar16 = FUN_0c2473f0(param_1);
    iVar11 = (int)(uVar16 >> 0x20);
    piVar4 = (int *)uVar16;
    piStack_70 = piStack_60;
    if (iVar11 == 6) goto LAB_0c24759a;
    if (iStack_5c != 0) {
      iVar7 = 0;
      iVar10 = 0;
      do {
        iVar12 = piStack_60[iVar7 * 2 + 1];
        uVar15 = FUN_0c236ee8(param_1,aiStack_58,piVar1,iVar12);
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        iVar9 = iStack_5c;
        if ((int)uVar15 < 0) {
LAB_0c2477be:
          if ((0xfffffff4ffffffff < uVar16) &&
             (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar4,iVar11);
            iVar6 = extraout_r1_02;
          }
          uVar16 = 0x600000000;
          piStack_78 = piStack_60 + 1;
          if (piStack_60 != (int *)0x0) goto LAB_0c2475b4;
          goto LAB_0c2475ec;
        }
        iVar13 = iVar10;
        if (((int)uVar15 != 0) &&
           (FUN_0c215384(param_1,aiStack_58), iVar6 = extraout_r1_01, aiStack_58[0] << 0x1d < 0)) {
          if (in_stack_00000008 == 1) {
            uVar17 = FUN_0c223e3c(param_1,iVar3,piVar1,iVar3,iVar12,(int)((ulonglong)uVar18 >> 0x20)
                                  ,uVar14,0);
joined_r0x0c24796c:
            iVar6 = (int)(uVar17 >> 0x20);
            if (iVar6 == 6) goto LAB_0c2477be;
          }
          else {
            if (in_stack_00000008 != 2) {
              uVar17 = FUN_0c232d74(param_1,iVar12);
              goto joined_r0x0c24796c;
            }
            **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
            uVar17 = FUN_0c2473f0(param_1);
            iVar13 = (int)(uVar17 >> 0x20);
            piVar2 = (int *)uVar17;
            iVar6 = iVar13;
            if (iVar13 == 6) goto LAB_0c2477be;
            uVar15 = FUN_0c232d74(param_1,iVar12);
            iVar6 = (int)((ulonglong)uVar15 >> 0x20);
            if (iVar6 == 6) {
LAB_0c247926:
              if ((0xfffffff4ffffffff < uVar17) &&
                 (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar2,iVar13);
                iVar6 = extraout_r1_00;
              }
              goto LAB_0c2477be;
            }
            uVar19 = 0;
            uVar15 = FUN_0c225a80(param_1,iVar6,piVar2,iVar13,0,uVar15,0x4007);
            iVar6 = (int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 < 0) goto LAB_0c247926;
            uVar15 = FUN_0c223e3c(param_1,iVar3,piVar1,iVar3,iVar12,uVar19,uVar14,0);
            iVar6 = (int)((ulonglong)uVar15 >> 0x20);
            if (iVar6 == 6) goto LAB_0c247926;
            uVar15 = FUN_0c225a80(param_1,iVar6,piVar2,iVar13,1,uVar15,0x4007);
            iVar6 = (int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 < 0) goto LAB_0c247926;
          }
          iVar12 = 0;
          iVar13 = iVar10 + 1;
          if (iVar10 < 0) {
            uVar15 = FUN_0ca9d3b0(iVar10,0);
            uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
            iVar10 = (int)uVar15;
            uVar8 = uVar5 & 0x7fffffff;
            iVar6 = 0x7ff00000;
            if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(iVar10 == 0)) {
              iVar12 = uVar5 + 0x8007fff4;
            }
            else {
              iVar10 = 0;
              iVar12 = -0xc;
            }
          }
          uVar18 = CONCAT44(iVar12,iVar10);
          uVar15 = FUN_0c225a80(param_1,iVar6,piVar4,iVar11,iVar10,iVar12,uVar17,7);
          iVar6 = (int)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 < 0) goto LAB_0c2477be;
        }
        piStack_78 = piStack_60 + 1;
        iVar7 = iVar7 + 1;
        iVar10 = iVar13;
      } while (iVar7 != iStack_5c);
      if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
      goto LAB_0c2475b4;
    }
    iVar6 = iVar11;
    if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
  }
  else {
    piStack_70 = piStack_60;
LAB_0c24759a:
    if (piStack_70 == (int *)0x0) {
      uVar16 = 0x600000000;
      iVar6 = iVar11;
      goto LAB_0c2475ec;
    }
    if (iStack_5c == 0) {
      uVar16 = 0x600000000;
    }
    else {
      uVar16 = 0x600000000;
      piStack_78 = piStack_70 + 1;
      iVar9 = iStack_5c;
LAB_0c2475b4:
      iVar11 = 0;
      do {
        while( true ) {
          if ((0xd3 < piStack_78[iVar11 * 2]) &&
             (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                                piStack_78[iVar11 * 2] * 4), iVar6 = *piVar4 + -1, *piVar4 = iVar6,
             iVar6 < 1)) break;
          iVar11 = iVar11 + 1;
          if (iVar9 == iVar11) goto LAB_0c2475e2;
        }
        iVar11 = iVar11 + 1;
        FUN_0c210220();
      } while (iVar9 != iVar11);
    }
  }
LAB_0c2475e2:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_70);
  iVar6 = extraout_r1;
LAB_0c2475ec:
  if ((0xfffffff4ffffffff < uVar14) && (iVar11 = *piVar1, *piVar1 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar1,iVar3);
  }
  return uVar16;
}


