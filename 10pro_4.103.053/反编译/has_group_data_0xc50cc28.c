// has_group_data @ 0xc50cc28  (thumb)

void has_group_data(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint auStack_34 [2];
  undefined4 uStack_2c;
  
  iVar6 = param_3;
  FUN_0ca4ef40(6,0,0x2cc2737c,0x2cc21500,0x157,param_3);
  iVar7 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar7) {
LAB_0c50cb7a:
    FUN_0ca4ef40(4,0,0x2cc273ac,0x2cc21500,0x15a,iVar6);
    return;
  }
  iVar4 = *(int *)(iVar7 + -8);
  piVar9 = *(int **)(iVar7 + -4);
  if (piVar9 == (int *)0x0) {
    if (iVar4 == 0) goto LAB_0c50cb7a;
  }
  else {
    piVar8 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    if (iVar4 == 0) {
      FUN_0ca4ef40(4,0,0x2cc273ac,0x2cc21500,0x15a,iVar6);
      iVar6 = *piVar8;
      *piVar8 = iVar6 + -1;
      goto joined_r0x0c50cbfe;
    }
  }
  if (param_3 == 0xce) {
    uVar5 = FUN_0c505000();
    if ((uVar5 == 0) &&
       (auStack_34[0] = uVar5,
       (**(code **)(*(int *)(param_1 + -0x10) + 0x10))((int *)(param_1 + -0x10),auStack_34),
       (int)(auStack_34[0] << 0x1f) < 0)) {
      FUN_0c9c1eac(uStack_2c,auStack_34[0] & 0xfffffffe);
    }
LAB_0c50cb28:
    piVar3 = (int *)**(int **)(param_1 + -8);
    piVar8 = *(int **)(param_1 + -8);
    while (piVar2 = piVar3, piVar8 != (int *)(param_1 + -8)) {
      (**(code **)(piVar8[-1] + 8))(piVar8 + -1,param_2,param_3,param_4);
      piVar3 = (int *)*piVar2;
      piVar8 = piVar2;
    }
  }
  else {
    if (param_3 == 0xd0) {
      FUN_0c504680();
      goto LAB_0c50cb28;
    }
    FUN_0ca4ef40(6,0,0x2cc273d0,0x2cc21500,0x16a,param_3);
    if (param_3 - 0xc9U < 0x62) goto LAB_0c50cb28;
  }
  if (piVar9 == (int *)0x0) {
    return;
  }
  iVar6 = piVar9[1];
  piVar9[1] = iVar6 + -1;
joined_r0x0c50cbfe:
  if (iVar6 != 0) {
    return;
  }
  (**(code **)(*piVar9 + 8))(piVar9);
  piVar8 = piVar9 + 2;
  if (*piVar8 != 0) {
    iVar6 = *piVar8;
    *piVar8 = iVar6 + -1;
    if (iVar6 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar9 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar9 + 0x10))();
  return;
}


