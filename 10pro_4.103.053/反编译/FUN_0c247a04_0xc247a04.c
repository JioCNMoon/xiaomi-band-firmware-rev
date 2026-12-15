// FUN_0c247a04 @ 0xc247a04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c24794c) */
/* WARNING: Removing unreachable block (ram,0x0c247756) */
/* WARNING: Removing unreachable block (ram,0x0c247798) */
/* WARNING: Removing unreachable block (ram,0x0c24776c) */
/* WARNING: Removing unreachable block (ram,0x0c2477b6) */
/* WARNING: Removing unreachable block (ram,0x0c247786) */
/* WARNING: Removing unreachable block (ram,0x0c247792) */
/* WARNING: Removing unreachable block (ram,0x0c247794) */
/* WARNING: Removing unreachable block (ram,0x0c2479d6) */
/* WARNING: Removing unreachable block (ram,0x0c2476b0) */
/* WARNING: Removing unreachable block (ram,0x0c2476ca) */
/* WARNING: Removing unreachable block (ram,0x0c2476d6) */
/* WARNING: Removing unreachable block (ram,0x0c2476f2) */
/* WARNING: Removing unreachable block (ram,0x0c24770e) */
/* WARNING: Removing unreachable block (ram,0x0c24772a) */
/* WARNING: Removing unreachable block (ram,0x0c2477e4) */
/* WARNING: Removing unreachable block (ram,0x0c2478aa) */
/* WARNING: Removing unreachable block (ram,0x0c2478c0) */
/* WARNING: Removing unreachable block (ram,0x0c2478cc) */
/* WARNING: Removing unreachable block (ram,0x0c2478ea) */
/* WARNING: Removing unreachable block (ram,0x0c247908) */
/* WARNING: Removing unreachable block (ram,0x0c247872) */
/* WARNING: Removing unreachable block (ram,0x0c2477fc) */
/* WARNING: Removing unreachable block (ram,0x0c247880) */
/* WARNING: Removing unreachable block (ram,0x0c2479b2) */
/* WARNING: Removing unreachable block (ram,0x0c24789c) */
/* WARNING: Removing unreachable block (ram,0x0c2477fe) */
/* WARNING: Removing unreachable block (ram,0x0c24781c) */
/* WARNING: Removing unreachable block (ram,0x0c24781e) */
/* WARNING: Removing unreachable block (ram,0x0c2479c4) */
/* WARNING: Removing unreachable block (ram,0x0c2479d4) */
/* WARNING: Removing unreachable block (ram,0x0c24782a) */
/* WARNING: Removing unreachable block (ram,0x0c247844) */
/* WARNING: Removing unreachable block (ram,0x0c247846) */
/* WARNING: Removing unreachable block (ram,0x0c247856) */
/* WARNING: Removing unreachable block (ram,0x0c24785e) */
/* WARNING: Removing unreachable block (ram,0x0c247862) */
/* WARNING: Removing unreachable block (ram,0x0c247926) */
/* WARNING: Removing unreachable block (ram,0x0c247736) */
/* WARNING: Removing unreachable block (ram,0x0c24773c) */
/* WARNING: Removing unreachable block (ram,0x0c24774a) */
/* WARNING: Removing unreachable block (ram,0x0c24796e) */

undefined4 FUN_0c247a04(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int in_stack_00000004;
  int *piStack_70;
  int *piStack_64;
  int *piStack_60;
  uint auStack_5c [10];
  
  if (*(int *)(in_stack_00000004 + 4) != -1) {
    uVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar1;
  }
  uVar11 = FUN_0c23f2f4();
  iVar3 = (int)(uVar11 >> 0x20);
  piVar2 = (int *)uVar11;
  if (iVar3 == 6) {
    return 0;
  }
  uVar12 = FUN_0c2370b0(param_1,&piStack_60,auStack_5c,piVar2,3);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar13 = FUN_0c2473f0(param_1);
    iVar6 = (int)(uVar13 >> 0x20);
    piStack_64 = (int *)uVar13;
    piStack_70 = piStack_60;
    if (iVar6 == 6) goto LAB_0c24759a;
    if (auStack_5c[0] != 0) {
      uVar8 = 0;
      uVar9 = uVar8;
      do {
        uVar12 = FUN_0c232d74(param_1,piStack_60[uVar9 * 2 + 1]);
        iVar5 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar5 == 6) {
LAB_0c2479a0:
          if ((0xfffffff4ffffffff < uVar13) &&
             (iVar7 = *piStack_64, *piStack_64 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_64,iVar6);
            iVar5 = extraout_r1_00;
          }
          piStack_64 = (int *)0x0;
          break;
        }
        uVar12 = FUN_0c225a80(param_1,iVar5,piStack_64,iVar6,uVar9,uVar8,uVar12,7);
        iVar5 = (int)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 < 0) goto LAB_0c2479a0;
        bVar10 = 0xfffffffe < uVar9;
        uVar9 = uVar9 + 1;
        uVar8 = uVar8 + bVar10;
      } while (uVar8 != 0 || uVar9 != auStack_5c[0]);
      uVar13 = CONCAT44(iVar5,piStack_64);
      uVar9 = auStack_5c[0];
      if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
      goto LAB_0c2475b4;
    }
    if (piStack_60 == (int *)0x0) goto LAB_0c2475ec;
  }
  else {
    piStack_70 = piStack_60;
LAB_0c24759a:
    uVar13 = CONCAT44(iVar6,piStack_70);
    if (piStack_70 == (int *)0x0) goto LAB_0c2475ec;
    if (auStack_5c[0] == 0) {
      piStack_64 = (int *)0x0;
    }
    else {
      piStack_64 = (int *)0x0;
      uVar9 = auStack_5c[0];
LAB_0c2475b4:
      uVar8 = 0;
      do {
        while( true ) {
          if ((0xd3 < piStack_70[uVar8 * 2 + 1]) &&
             (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                                piStack_70[uVar8 * 2 + 1] * 4), iVar6 = *piVar4 + -1,
             *piVar4 = iVar6, iVar6 < 1)) break;
          uVar8 = uVar8 + 1;
          if (uVar9 == uVar8) goto LAB_0c2475e2;
        }
        uVar8 = uVar8 + 1;
        FUN_0c210220();
      } while (uVar9 != uVar8);
    }
  }
LAB_0c2475e2:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_70);
  uVar13 = CONCAT44(extraout_r1,piStack_64);
LAB_0c2475ec:
  piStack_64 = (int *)uVar13;
  if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar13 >> 0x20),piVar2,iVar3);
  }
  return piStack_64;
}


