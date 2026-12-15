// tm_min @ 0xc7bddd1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_min(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _DAT_0c7bdf44;
  if ((((*_DAT_0c7bdf44 != 0) && (iVar2 = func_0x0c596428(param_2), 0 < iVar2)) && (*piVar1 != 0))
     && (iVar2 = *(int *)(*piVar1 + 0x18), iVar2 != 0)) {
    uVar3 = func_0x0c77e064(iVar2,0);
    func_0x0c596248(uVar3,0xc0);
    func_0x0c597238(uVar3,0x70,0);
    func_0x0c596f60(uVar3,0xff,0);
    uStack_14 = CONCAT13(uStack_14._3_1_,0xf0000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0xf0f);
    func_0x0c5964d0(uVar3,uStack_14,0);
    func_0x0c597290(uVar3,1,0x48,0x4c);
    *(undefined4 *)(*piVar1 + 0x3c) = uVar3;
    iVar2 = func_0x0c5f7db8(uVar3);
    func_0x0c597290(iVar2,9,0);
    if (*(int *)(iVar2 + 0x44) == 0) {
      uVar5 = 0x100;
    }
    else {
      uVar5 = 0x3c00 / *(int *)(iVar2 + 0x44) & 0xffff;
    }
    func_0x0c597708(iVar2,uVar5);
    uStack_18 = CONCAT13(uStack_18._3_1_,0x990000);
    uStack_18 = CONCAT22(uStack_18._2_2_,0x9999);
    func_0x0c597000(iVar2,uStack_18,0);
    func_0x0c596d80(iVar2,0xff,0);
    if (*(char *)(*piVar1 + 0x4a) != '\0') {
      uVar3 = func_0x0c77e064(*(undefined4 *)(*piVar1 + 0x18),0);
      func_0x0c597290(uVar3,6,0xfffffffa,0xfffffffc);
      func_0x0c596248(uVar3,0xe4,0x58);
      func_0x0c597238(uVar3,0x28,0);
      func_0x0c596f60(uVar3,0xff,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x140000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1414);
      func_0x0c5964d0(uVar3,uStack_1c,0);
      uVar3 = func_0x0c597170(uVar3);
      func_0x0c909364(uVar3,_DAT_0c7bdf48,0xff,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0x660000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x6666);
      func_0x0c5966a0(uVar3,uStack_20,0);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = func_0x0ca41974(_DAT_0c7bdf4c);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c597290(uVar3,9,0);
                    /* WARNING: Could not recover jumptable at 0x0c596ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596ca4)(uVar3,0);
      return;
    }
  }
  return;
}


