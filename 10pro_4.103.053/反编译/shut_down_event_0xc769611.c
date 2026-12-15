// shut_down_event @ 0xc769611  (thumb)

/* WARNING: Possible PIC construction at 0x0c7697d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7697dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shut_down_event(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    iVar1 = func_0x0c5964c8(0);
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c909258();
    func_0x0c596248(uVar2,_DAT_0c7698e0);
    func_0x0c596128(uVar2,1);
    func_0x0c595d68(uVar2,0,2);
    func_0x0c596f00(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    uVar3 = func_0x0c5965a8(uVar2);
  }
  else {
    uVar6 = *(uint *)(*(int *)(param_1 + 0x18) + 0x2c);
    iVar1 = func_0x0c5964c8(0);
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c909258();
    func_0x0c596248(uVar2,_DAT_0c7698e0);
    func_0x0c596128(uVar2,1);
    func_0x0c595d68(uVar2,0,2);
    func_0x0c596f00(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    uVar3 = func_0x0c5965a8(uVar2);
    if ((uVar6 & 1) == 0) {
      func_0x0c5963e8(uVar3,_DAT_0c7698e4);
      func_0x0c5962e0(uVar3,0x20,0);
      func_0x0c597440(uVar3,0x18,0);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c909364(uVar3,_DAT_0c7698e8,0x66,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x144);
      uVar4 = func_0x0ca41974(*_DAT_0c7698ec);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c596868(uVar3,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c597440(uVar3,8,0);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c909364(uVar3,_DAT_0c7698f0,0x66,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x144);
      uVar4 = func_0x0ca41974(*_DAT_0c7698f4);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c5966a0(uVar3,0xcccccc,0);
      func_0x0c596868(uVar3,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      goto LAB_0c76975a;
    }
  }
  func_0x0c5963e8(uVar3,_DAT_0c769908);
  func_0x0c5962e0(uVar3,0x20,0);
  func_0x0c597440(uVar3,0x18,0);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c909364(uVar3,_DAT_0c7698e8,0x66,0);
  func_0x0c596ca0(uVar3,0);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = func_0x0ca41974(_DAT_0c76990c);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c596868(uVar3,0xff,0);
  func_0x0c595b38(uVar3,2,0);
LAB_0c76975a:
  uVar3 = func_0x0c8753e0(param_1);
  func_0x0c596248(uVar3,0x148,0x58);
  uVar4 = func_0x0ca41974(*_DAT_0c7698f8);
  func_0x0c8755f8(uVar3,_DAT_0c7698fc,uVar4);
  uVar4 = func_0x0c909348(_DAT_0c769900);
  func_0x0c87559c(uVar3,uVar4);
  func_0x0c87552c(uVar3,0x333333);
  func_0x0c595e50(uVar3,_DAT_0c769904,7,0);
  func_0x0c5974f0(param_1);
  iVar5 = func_0x0c596fa0(uVar2);
  if (iVar1 + -0x60 < iVar5) {
    func_0x0c597290(uVar2,2,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
                    /* WARNING: Could not recover jumptable at 0x0c595d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c595d8c)(param_1,8,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(uVar3,5,0,0xfffffff8);
  return;
}


