// get_charger_state @ 0xc833019  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  iVar5 = func_0x0c596998();
  if ((iVar5 == 5) &&
     (iVar5 = func_0x0c595b88(param_1), piVar3 = _DAT_0c833340, piVar1 = _DAT_0c8332f4, iVar5 != 0))
  {
    iVar6 = *_DAT_0c8332f4;
    *(int *)(*_DAT_0c833340 + 0x20) = iVar5;
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (**(code **)(iVar6 + 0xd8))(iVar6,1);
      iVar7 = *piVar1;
      if (iVar7 != 0) {
        iVar7 = (**(code **)(iVar7 + 0xd8))(iVar7,0);
        iVar6 = iVar6 + iVar7;
      }
    }
    piVar1 = _DAT_0c8332fc;
    uVar8 = *_DAT_0c8332f8;
    *_DAT_0c833300 = 1;
    iVar10 = *piVar1;
    func_0x0c596cf0(uVar8,1);
    func_0x0c596cf0(*_DAT_0c833304,1);
    func_0x0c5964c0(*piVar1,0x20c);
    func_0x0c596128(*piVar1,0);
    func_0x0c5975c0(*piVar1,0xba,0);
    func_0x0c595bc8(*piVar1,0xba,0);
    func_0x0c597180(*piVar1,0x22,0);
    iVar7 = func_0x0c895cec(*piVar1);
    uVar8 = _DAT_0c833308;
    if (iVar7 == *(int *)(iVar10 + 0x90) + -2) {
      *_DAT_0c833334 = 1;
      uVar2 = _DAT_0c833338;
      *_DAT_0c83330c = 1;
      *_DAT_0c83333c = 1;
      func_0x0ca4ef40(6,0,uVar2,_DAT_0c833314,uVar8);
      func_0x0c595e38(*piVar1,0xffffff46,0);
    }
    else {
      *_DAT_0c83330c = 3;
      func_0x0ca4ef40(6,0,_DAT_0c833310,_DAT_0c833314,uVar8);
      func_0x0c595e38(*piVar1,0);
    }
    uVar8 = func_0x0c597210(*(undefined4 *)(*piVar3 + 0xc),0);
    puVar4 = _DAT_0c833344;
    func_0x0ca46938(_DAT_0c83331c,0x46,_DAT_0c833318,iVar7 + 1,0x2f,iVar6);
    func_0x0c595c20(uVar8,_DAT_0c83331c);
    iVar11 = *param_1;
    iVar6 = *piVar1;
    *(undefined4 *)(*piVar3 + 0x10) = *puVar4;
    uVar8 = func_0x0c895dfc(iVar6);
    iVar9 = func_0x0c895d3c(*piVar1);
    iVar6 = 0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0x30) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar9 + 0x28);
      }
    }
    func_0x0ca4ecfc(_DAT_0c833320,iVar6 + 8,0x40);
    func_0x0c596cf0(iVar11,0x2000);
    func_0x0c596cf0(iVar11,0x10);
    func_0x0c5964b8(*puVar4,1);
    func_0x0c5964b8(*(undefined4 *)(*piVar3 + 8),1);
    func_0x0c5964b8(*(undefined4 *)(*piVar3 + 0xc),1);
    iVar6 = func_0x0c597210(uVar8,1);
    uVar8 = func_0x0c597210(uVar8,0);
    func_0x0c596cf0(uVar8,1);
    func_0x0c5964b8(iVar6,1);
    uVar8 = *_DAT_0c833324;
    *(undefined1 *)(*piVar3 + 0x24) = 1;
    func_0x0c595ea0(uVar8);
    func_0x0c596cf0(iVar11,0x4000);
    func_0x0c596cf0(iVar11,0x40000);
    func_0x0c5964b8(iVar6,0x10);
    func_0x0c5963f0(iVar6,*puVar4);
    func_0x0c597290(iVar6,9,0);
    uStack_9c = _DAT_0c833348;
    if (iVar11 != 0) {
      func_0x0c5966b0(iVar11,_DAT_0c833348);
      func_0x0c595d30(&iStack_a0);
      uStack_6c = 0x14a;
      uStack_78 = _DAT_0c833328;
      uStack_74 = 0xcf000000;
      uStack_70 = _DAT_0c83332c;
      uStack_68 = 0;
      iStack_a0 = iVar11;
      func_0x0c597680(&iStack_a0);
      func_0x0c897098(*piVar1,iVar7,0);
      func_0x0c897098(*piVar1,*(int *)(iVar10 + 0x90) + -1,0);
      func_0x0c832cb0();
      iStack_a8 = 0;
      iStack_a4 = 0;
      func_0x0c5968d0(iVar5,&iStack_a8);
      iVar5 = func_0x0c596de8(*puVar4);
      iVar7 = func_0x0c596fa0(*puVar4);
      func_0x0c8325dc(iVar6,iStack_a8 - iVar5 / 2,iStack_a4 - iVar7 / 2);
      func_0x0c595d30(&iStack_a0);
      uStack_90 = _DAT_0c833330;
      uStack_6c = 0x15e;
      uStack_68 = 0;
      iStack_a0 = iVar6;
      func_0x0c597680(&iStack_a0);
      if (*_DAT_0c8332f4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8332b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*_DAT_0c8332f4 + 0x10))();
        return;
      }
    }
  }
  return;
}


