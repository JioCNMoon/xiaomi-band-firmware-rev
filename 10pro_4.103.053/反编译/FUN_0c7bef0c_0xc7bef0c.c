// FUN_0c7bef0c @ 0xc7bef0c  (thumb)

void FUN_0c7bef0c(undefined4 param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_110 [248];
  undefined4 uStack_18;
  undefined1 uStack_12;
  
  if (param_2 == 0) {
    return;
  }
  uStack_18 = 0x2cde5ae8;
  FUN_0ca4ef40(6,0,0x2cc9cd80,0x2cc9a24c);
  if (param_3 != '\0') {
    if (param_3 != '\x01') {
      return;
    }
    uVar1 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c596248(uVar1,0x130,0x161);
    func_0x0c597290(uVar1,2,0,0x18);
    func_0x0c5964b8(uVar1,0x10);
    uVar1 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar1,0x130);
    uVar2 = FUN_0ca41974(0x2cc9cd60);
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c596e18(auStack_110,0,0xff);
    FUN_0c9081b0(auStack_110);
    uStack_12 = 0;
    iVar3 = func_0x0c597140(auStack_110,0x2cc9cd48);
    if (iVar3 == 0) {
      func_0x0c596ca0(uVar1,3);
    }
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c597290(uVar1,9,0);
    uVar1 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar1,0x130,0x58);
    FUN_0c87552c(uVar1,0x222222);
    uVar2 = FUN_0ca41974(0x2cc9cd74);
    FUN_0c8755f8(uVar1,uVar2);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
    func_0x0c5964b8(uVar1,0x400);
    func_0x0c595e50(uVar1,0xc7bec79,7,0);
    return;
  }
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc9cd00);
  func_0x0c597290(uVar1,2,0,0x24);
  uVar1 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar1,0x130);
  uVar2 = FUN_0ca41974(0x2cc9cd30);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c596e18(auStack_110,0,0xff);
  FUN_0c9081b0(auStack_110);
  uStack_12 = 0;
  iVar3 = func_0x0c597140(auStack_110,0x2cc9cd48);
  if (iVar3 == 0) {
    func_0x0c596ca0(uVar1,3);
  }
  uVar2 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c597290(uVar1,2,0,0x93);
  func_0x0c595b38(uVar1,2,0);
  uVar1 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar1,0xec,99);
  FUN_0c87552c(uVar1,0x222222);
  uVar2 = FUN_0ca41974(0x2cc9cd50);
  FUN_0c8755f8(uVar1,uVar2);
  func_0x0c597290(uVar1,2,0,0x15c);
  func_0x0c5964b8(uVar1,0x400);
  func_0x0c595e50(uVar1,0xc7bec79,7,0);
  return;
}


