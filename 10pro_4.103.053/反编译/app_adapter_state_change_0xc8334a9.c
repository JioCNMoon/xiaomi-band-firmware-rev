// app_adapter_state_change @ 0xc8334a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void app_adapter_state_change(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_30;
  uint uStack_24;
  
  uVar3 = func_0x0c596b58();
  iVar4 = func_0x0c596428(param_2);
  piVar2 = _DAT_0c8338d8;
  piVar9 = _DAT_0c833878;
  piVar1 = _DAT_0c833874;
  if (iVar4 == 0) {
    if (*_DAT_0c8334d4 == '\0') {
      if (*_DAT_0c833874 == 0) {
        piVar9 = _DAT_0c8338dc;
      }
      else {
        iVar4 = *(int *)(*_DAT_0c833874 + 0x30);
        if (iVar4 != 0) {
          iVar8 = *_DAT_0c833878;
          if (iVar8 != 0) {
            (**(code **)(iVar8 + 0x170))(iVar8);
            iVar4 = *(int *)(*piVar1 + 0x30);
          }
          func_0x0c597748(iVar4);
          *(undefined4 *)(*piVar1 + 0x30) = 0;
        }
      }
      iVar4 = *piVar9;
      if (iVar4 != 0) {
        (**(code **)(iVar4 + 0x170))(iVar4,1);
      }
      uVar3 = func_0x0c595bb0(uVar3);
      func_0x0c909258();
      func_0x0c596248(uVar3,0x150,0x1e0);
      uStack_24 = uStack_24 & 0xff000000;
      func_0x0c5964d0(uVar3,uStack_24,0);
      func_0x0c596f60(uVar3,0x99,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c596cf0(uVar3,0x40000);
      func_0x0c596cf0(uVar3,2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c595e38(uVar3,0,0);
      *(undefined4 *)(*piVar1 + 0x30) = uVar3;
      func_0x0c5964a8(uVar3,_DAT_0c83387c);
      func_0x0c595e50(uVar3,_DAT_0c83387c,0,0);
      uVar5 = func_0x0c595bb0(uVar3);
      func_0x0c909258();
      func_0x0c596248(uVar5,0x150,0x1e0);
      func_0x0c596f60(uVar5,0,0);
      func_0x0c597288(uVar5,0,0);
      func_0x0c5975c0(uVar5,0,0);
      func_0x0c595bc8(uVar5,0,0);
      func_0x0c596568(uVar5,0,0);
      func_0x0c595d88(uVar5,0,0);
      func_0x0c5964b8(uVar5,0x10);
      func_0x0c595e38(uVar5,0,0);
      func_0x0c596cf0(uVar5,0x4000);
      uVar6 = func_0x0c5965a8(uVar5);
      func_0x0c5963e8(uVar6,_DAT_0c833880);
      func_0x0c595e38(uVar6,0x7c,0x8e);
      uVar6 = func_0x0c597170(uVar5);
      uVar7 = func_0x0ca41974(_DAT_0c833884);
      func_0x0c831c4c(uVar6,uVar7,0xb9,5,0);
      uVar6 = func_0x0c595bb0(uVar5);
      func_0x0c596248(uVar6,0xc);
      func_0x0c5964d0(uVar6,0xffffff,0);
      func_0x0c597288(uVar6,0,0);
      func_0x0c5975c0(uVar6,0,0);
      func_0x0c595bc8(uVar6,0,0);
      func_0x0c596568(uVar6,0,0);
      func_0x0c595d88(uVar6,0,0);
      func_0x0c595e38(uVar6,0x99,0x1d0);
      func_0x0c597238(uVar6,0x5a,0);
      uVar5 = func_0x0c595bb0(uVar5);
      func_0x0c596248(uVar5,0xc);
      func_0x0c5964d0(uVar5,0xffffff,0);
      func_0x0c596f60(uVar5,0x19,0);
      func_0x0c597288(uVar5,0,0);
      func_0x0c5975c0(uVar5,0,0);
      func_0x0c595bc8(uVar5,0,0);
      func_0x0c596568(uVar5,0,0);
      func_0x0c595d88(uVar5,0,0);
      func_0x0c595e38(uVar5,0xab,0x1d0);
      func_0x0c597238(uVar5,0x5a,0);
      uVar3 = func_0x0c595bb0(uVar3);
      func_0x0c909258();
      func_0x0c596248(uVar3,0x150,0x1e0);
      func_0x0c596f60(uVar3,0,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c595e38(uVar3,0,0);
      func_0x0c596cf0(uVar3,1);
      func_0x0c596cf0(uVar3,0x4000);
      uVar5 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar5,_DAT_0c833888);
      func_0x0c595e38(uVar5,0x5b,0x8e);
      uVar5 = func_0x0c597170(uVar3);
      uVar6 = func_0x0ca41974(_DAT_0c83388c);
      func_0x0c831c4c(uVar5,uVar6,0x80,3,1);
      uVar3 = func_0x0c8753e0(uVar3);
      func_0x0c596248(uVar3,0xaa,0x46);
      func_0x0c597238(uVar3,100,0);
      func_0x0c597288(uVar3,0,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
      func_0x0c5964d0(uVar3,uStack_30,0);
      func_0x0c596cf0(uVar3,2);
      func_0x0c595e50(uVar3,_DAT_0c833890,7,0);
      func_0x0c595e38(uVar3,0x58,0x196);
      uVar3 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar3,_DAT_0c833894);
      func_0x0c597290(uVar3,9,0,0);
      if (*_DAT_0c833898 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c595ea4)();
        return;
      }
    }
  }
  else if ((*_DAT_0c8338d8 != 0) && (iVar4 = *(int *)(*_DAT_0c8338d8 + 0x30), iVar4 != 0)) {
    iVar8 = *_DAT_0c8338dc;
    if (iVar8 != 0) {
      (**(code **)(iVar8 + 0x170))(iVar8,0);
      iVar4 = *(int *)(*piVar2 + 0x30);
    }
    func_0x0c597748(iVar4);
    *(undefined4 *)(*piVar2 + 0x30) = 0;
    return;
  }
  return;
}


