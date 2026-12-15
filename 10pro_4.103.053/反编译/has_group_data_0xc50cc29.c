// has_group_data @ 0xc50cc29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void has_group_data(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint auStack_34 [2];
  undefined4 uStack_2c;
  
  iVar5 = param_3;
  func_0x0ca4ef40(6,0,_DAT_0c50cc18,_DAT_0c50cc1c,0x157,param_3);
  iVar6 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar6) {
LAB_0c50cb7a:
    func_0x0ca4ef40(4,0,_DAT_0c50cc20,_DAT_0c50cc1c,0x15a,iVar5);
    return;
  }
  iVar3 = *(int *)(iVar6 + -8);
  piVar8 = *(int **)(iVar6 + -4);
  if (piVar8 == (int *)0x0) {
    if (iVar3 == 0) goto LAB_0c50cb7a;
  }
  else {
    piVar7 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    if (iVar3 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c50cc20,_DAT_0c50cc1c,0x15a,iVar5);
      iVar5 = *piVar7;
      *piVar7 = iVar5 + -1;
      goto joined_r0x0c50cbfe;
    }
  }
  if (param_3 == 0xce) {
    uVar4 = func_0x0c505000();
    if ((uVar4 == 0) &&
       (auStack_34[0] = uVar4,
       (**(code **)(*(int *)(param_1 + -0x10) + 0x10))((int *)(param_1 + -0x10),auStack_34),
       (int)(auStack_34[0] << 0x1f) < 0)) {
      func_0x0c9c1eac(uStack_2c,auStack_34[0] & 0xfffffffe);
    }
LAB_0c50cb28:
    piVar7 = *(int **)(param_1 + -8);
    piVar2 = (int *)**(int **)(param_1 + -8);
    while (piVar7 != (int *)(param_1 + -8)) {
      (**(code **)(piVar7[-1] + 8))(piVar7 + -1,param_2,param_3,param_4);
      piVar7 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  else {
    if (param_3 == 0xd0) {
      func_0x0c504680();
      goto LAB_0c50cb28;
    }
    func_0x0ca4ef40(6,0,_DAT_0c50cc24,_DAT_0c50cc1c,0x16a,param_3);
    if (param_3 - 0xc9U < 0x62) goto LAB_0c50cb28;
  }
  if (piVar8 == (int *)0x0) {
    return;
  }
  iVar5 = piVar8[1];
  piVar8[1] = iVar5 + -1;
joined_r0x0c50cbfe:
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar8 + 8))(piVar8);
  piVar7 = piVar8 + 2;
  if (*piVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar8 + 0x10))();
    return;
  }
  iVar5 = *piVar7;
  *piVar7 = iVar5 + -1;
  if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar8 + 0x10))();
    return;
  }
  return;
}


