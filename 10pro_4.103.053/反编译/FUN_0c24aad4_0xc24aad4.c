// FUN_0c24aad4 @ 0xc24aad4  (thumb)

int * FUN_0c24aad4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 *in_stack_00000004;
  int iStack_38;
  int iStack_30;
  uint auStack_2c [2];
  
  uVar11 = FUN_0c23f2f4(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar2 = (int)(uVar11 >> 0x20);
  piVar1 = (int *)uVar11;
  if (iVar2 == 6) {
    return (int *)0x0;
  }
  uVar12 = FUN_0c2370b0(param_1,&iStack_30,auStack_2c,piVar1,1);
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar13 = FUN_0c2473f0(param_1);
    iVar5 = (int)(uVar13 >> 0x20);
    piVar9 = (int *)uVar13;
    iStack_38 = iStack_30;
    iVar4 = iVar5;
    uVar8 = auStack_2c[0];
    if (iVar5 != 6) {
      uVar7 = 0;
      iVar6 = 0;
      do {
        if (iVar6 == 0 && auStack_2c[0] == uVar7) goto LAB_0c24ab1c;
        uVar12 = FUN_0c232d74(param_1,*(undefined4 *)(iStack_30 + 4 + uVar7 * 8));
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar4 == 6) break;
        uVar12 = FUN_0c225a80(param_1,iVar4,piVar9,iVar5,uVar7,iVar6,uVar12,7);
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        bVar10 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + (uint)bVar10;
      } while (-1 < (int)uVar12);
      if ((0xfffffff4ffffffff < uVar13) && (iVar6 = *piVar9, *piVar9 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar9,iVar5);
        iVar4 = extraout_r1_00;
      }
    }
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)0x0;
    iStack_38 = iStack_30;
    uVar8 = auStack_2c[0];
  }
LAB_0c24ab1c:
  if (iStack_38 != 0) {
    if (uVar8 != 0) {
      uVar7 = 0;
      do {
        while( true ) {
          iVar4 = *(int *)(iStack_38 + 4 + uVar7 * 8);
          if ((0xd3 < iVar4) &&
             (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
             iVar4 = *piVar3 + -1, *piVar3 = iVar4, iVar4 < 1)) break;
          uVar7 = uVar7 + 1;
          if (uVar8 == uVar7) goto LAB_0c24ab56;
        }
        uVar7 = uVar7 + 1;
        FUN_0c210220();
      } while (uVar8 != uVar7);
    }
LAB_0c24ab56:
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_38);
    iVar4 = extraout_r1;
  }
  if ((0xfffffff4ffffffff < uVar11) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar2);
    return piVar9;
  }
  return piVar9;
}


