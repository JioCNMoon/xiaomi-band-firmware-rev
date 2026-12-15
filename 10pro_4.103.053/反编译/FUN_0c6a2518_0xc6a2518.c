// FUN_0c6a2518 @ 0xc6a2518  (thumb)

undefined4 FUN_0c6a2518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c597170();
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c5966a0(uVar1,0xffffff,0);
    func_0x0c5964c0(uVar1,0x130);
    func_0x0c596ca0(uVar1,0);
    func_0x0c595b38(uVar1,2,0);
    uVar2 = uRam2cdcb9d8;
    uVar3 = FUN_0ca41974(uRam2cdcb9d8);
    func_0x0c595c20(uVar1,uVar3);
    iVar4 = FUN_0c90820c();
    if (iVar4 != 0) {
      uVar2 = FUN_0ca41974(uVar2);
      func_0x0c5973b8(uVar1,0x2cc65edc,uVar2);
    }
    func_0x0c596ac8(uVar1,param_2,param_3,0,param_4);
    return uVar1;
  }
  return 0;
}


