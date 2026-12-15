// FUN_0c3c10ba @ 0xc3c10ba  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3c10ba(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_1c;
  
  uRam201034ac = param_4;
  if (param_1 == 0) {
    uVar4 = 0x191;
    uVar6 = 0x2cc10840;
  }
  else if (param_2 == 0) {
    uVar4 = 0x192;
    uVar6 = 0x2cc10868;
  }
  else {
    uStack_1c = param_4;
    func_0x0c5975d8();
    uVar1 = func_0x0c5975d8(param_2);
    iVar2 = FUN_0ca4e820(param_1,0x2cd0abd0);
    if (iVar2 == 0) {
      iVar2 = (uVar1 / 3) * 4;
      if (uVar1 == (uVar1 / 3) * 3) {
        uVar5 = iVar2 + 1;
      }
      else {
        uVar5 = iVar2 + 5;
      }
      uStack_1c = uVar5;
      iVar2 = FUN_0ca57fd4(uVar5);
      if (iVar2 == 0) {
        uVar4 = 0x1ab;
        uVar6 = 0x2cc10890;
        goto LAB_0c3c11a0;
      }
      func_0x0c596e18(iVar2,0,uVar5);
      iVar3 = FUN_0c282708(param_2,uVar1,iVar2,uStack_1c,&uStack_1c);
    }
    else {
      iVar2 = FUN_0ca4e820(param_1,0x2cd09cd8);
      if (iVar2 != 0) {
        uVar4 = 0x1a3;
        uVar6 = 0x2cc10840;
        goto LAB_0c3c11a0;
      }
      uStack_1c = uVar1;
      iVar2 = FUN_0ca57fd4(uVar1);
      if (iVar2 == 0) {
        uVar4 = 0x1b3;
        uVar6 = 0x2cc10890;
        goto LAB_0c3c11a0;
      }
      func_0x0c596e18(iVar2,0,uVar1);
      iVar3 = FUN_0c282724(param_2,uVar1,iVar2,uStack_1c,&uStack_1c);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_0c3a05f8(uStack_1c + 1,0x36);
      func_0x0c595e30(uVar4,iVar2,uStack_1c);
      if (iVar2 != 0) {
        FUN_0ca57f88();
      }
      return uVar4;
    }
    if (iVar2 != 0) {
      FUN_0ca57f88();
    }
    uVar4 = 0x1bd;
    uVar6 = 0x2cc108ac;
  }
LAB_0c3c11a0:
  FUN_0c3c09e8(3,0x2cc10810,_FUN_0c3c1204,uVar4,0x2cc103f8,uVar6);
  uRam201034ac = uVar6;
  return 0;
}


