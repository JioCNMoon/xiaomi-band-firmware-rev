// shut_down_event @ 0xc769610  (thumb)

/* WARNING: Possible PIC construction at 0x0c7697d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7697dc) */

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
    FUN_0c909258();
    func_0x0c596248(uVar2,0x200007d1);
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
    FUN_0c909258();
    func_0x0c596248(uVar2,0x200007d1);
    func_0x0c596128(uVar2,1);
    func_0x0c595d68(uVar2,0,2);
    func_0x0c596f00(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    uVar3 = func_0x0c5965a8(uVar2);
    if ((uVar6 & 1) == 0) {
      func_0x0c5963e8(uVar3,0x2cc49884);
      func_0x0c5962e0(uVar3,0x20,0);
      func_0x0c597440(uVar3,0x18,0);
      uVar3 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar3,0x2011a0e8,0x66,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x144);
      uVar4 = FUN_0ca41974(uRam2cdc3d94);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c596868(uVar3,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c597440(uVar3,8,0);
      uVar3 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar3,0x20119f80,0x66,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x144);
      uVar4 = FUN_0ca41974(uRam2cdc3d90);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c5966a0(uVar3,0xcccccc,0);
      func_0x0c596868(uVar3,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      goto LAB_0c76975a;
    }
  }
  func_0x0c5963e8(uVar3,0x2cc4cdd0);
  func_0x0c5962e0(uVar3,0x20,0);
  func_0x0c597440(uVar3,0x18,0);
  uVar3 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar3,0x2011a0e8,0x66,0);
  func_0x0c596ca0(uVar3,0);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0ca41974(0x2cc8c03c);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c596868(uVar3,0xff,0);
  func_0x0c595b38(uVar3,2,0);
LAB_0c76975a:
  uVar3 = FUN_0c8753e0(param_1);
  func_0x0c596248(uVar3,0x148,0x58);
  uVar4 = FUN_0ca41974(uRam2cdc3e18);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
  uVar4 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar4);
  FUN_0c87552c(uVar3,0x333333);
  func_0x0c595e50(uVar3,0xc7694c5,7,0);
  func_0x0c5974f0(param_1);
  iVar5 = func_0x0c596fa0(uVar2);
  if (iVar1 + -0x60 < iVar5) {
    func_0x0c597290(uVar2,2,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
    (*(code *)0x2c5665)(param_1,8,0);
    return;
  }
  (*(code *)0x1c02afdd)(uVar3,5,0,0xfffffff8);
  return;
}


