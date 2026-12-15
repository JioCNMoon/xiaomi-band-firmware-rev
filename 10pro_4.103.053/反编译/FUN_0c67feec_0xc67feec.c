// FUN_0c67feec @ 0xc67feec  (thumb)

/* WARNING: Possible PIC construction at 0x0c6800ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c680090: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6800be) */

void FUN_0c67feec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int aiStack_60 [3];
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  FUN_0ca4ef40(6,0,0x2cc5fe58,0x2cc5fa10);
  piVar10 = *(int **)(param_1 + 0x48);
  if (piVar10 == (int *)0x0) {
    return;
  }
  if (*piVar10 == 0) {
    return;
  }
  iVar1 = func_0x0c596478(param_2);
  if (iVar1 == 0) {
    FUN_0c67fcb0(param_2);
  }
  iVar2 = func_0x0c597210(param_2,0);
  iVar3 = func_0x0c597210(param_2,1);
  uVar4 = func_0x0c597210(param_2,3);
  uVar5 = func_0x0c597210(param_2,4);
  iVar6 = func_0x0c597210(param_2,5);
  iVar1 = func_0x0c597210(param_2,6);
  iVar7 = func_0x0c597210(param_2,7);
  iVar9 = piVar10[1];
  iVar13 = piVar10[2];
  if (iVar9 == 0) {
    return;
  }
  if (iVar13 == 0) {
    return;
  }
  if (*(int *)(iVar9 + 4) == 0) {
    if (iVar2 != 0) {
      uVar11 = 0;
      iVar12 = 0;
      goto LAB_0c67ffae;
    }
    FUN_0c67ef58(uVar4,iVar9,1);
    FUN_0c67ef58(uVar5,iVar9,0);
  }
  else {
    uVar11 = 0;
    iVar12 = 0;
    piVar10 = (int *)(*(int *)(iVar9 + 8) + -4);
    do {
      piVar10 = piVar10 + 1;
      if (*piVar10 != 0) {
        uVar8 = *(uint *)(*piVar10 + 4);
        bVar14 = CARRY4(uVar8,uVar11);
        uVar11 = uVar8 + uVar11;
        iVar12 = iVar12 + (uint)bVar14;
      }
    } while ((int *)(*(int *)(iVar9 + 8) + *(int *)(iVar9 + 4) * 4 + -4) != piVar10);
    if (iVar2 != 0) {
LAB_0c67ffae:
      if (iVar3 != 0) {
        FUN_0c67f710(iVar2,uVar11);
      }
    }
    FUN_0c67ef58(uVar4,iVar9,1);
    FUN_0c67ef58(uVar5,iVar9,0);
    if (iVar12 != 0 || uVar11 != 0) {
      func_0x0c596f60(iVar6,0);
      if (iVar6 != 0) {
        FUN_0c682ad4(iVar6,iVar13);
      }
      if (iVar1 != 0) {
        if (*(int *)(iVar13 + 4) == 0) goto SUB_0c595c20;
        aiStack_60[1] = 0;
        aiStack_60[0] = *(int *)(iVar13 + 4);
        func_0x0c596e18(auStack_54,0,0x2c);
        FUN_0ca53124(aiStack_60,auStack_54);
        func_0x0c5973b8(iVar1,0x2cc651a8,uStack_4c,uStack_50);
      }
      if (iVar7 == 0) {
        return;
      }
      iVar1 = iVar7;
      if (*(int *)(iVar13 + 8) != 0) {
        aiStack_60[1] = 0;
        aiStack_60[0] = *(int *)(iVar13 + 8);
        func_0x0c596e18(auStack_54,0,0x2c);
        FUN_0ca53124(aiStack_60,auStack_54);
        func_0x0c5973b8(iVar7,0x2cc651a8,uStack_4c,uStack_50);
        return;
      }
      goto SUB_0c595c20;
    }
  }
  func_0x0c596f60(iVar6,0xff,0);
  if ((iVar1 == 0) && (iVar1 = iVar7, iVar7 == 0)) {
    return;
  }
SUB_0c595c20:
  (*(code *)0x1c075625)(iVar1,0x2cbd9654);
  return;
}


