// FUN_0c703418 @ 0xc703418  (thumb)

void FUN_0c703418(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc7961c,0x2cc79554,0x2cdd55b8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc79554,0x2cdd55b8);
    return;
  }
  iVar1 = FUN_0c8aba50();
  if (iVar1 != 0) {
    FUN_0c8aba64();
  }
  FUN_0c8da45c(0x2cc79638,0x10);
  iRam20109ce4 = func_0x0c595bb0(param_2);
  if (iRam20109ce4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc79644,0x2cc79554,0x2cdd55b8);
    return;
  }
  func_0x0c597388();
  func_0x0c596248(iRam20109ce4,0x150,0x1e0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c5964d0(iRam20109ce4,uStack_20,0);
  func_0x0c596f60(iRam20109ce4,0xff,0);
  func_0x0c597288(iRam20109ce4,0,0);
  func_0x0c5964b8(iRam20109ce4,0x10);
  iVar1 = func_0x0c5965a8(iRam20109ce4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc79668,0x2cc79554,0x2cdd55b8);
    return;
  }
  func_0x0c5963e8(iVar1,0x2cc79684);
  func_0x0c597290(iVar1,2,0,0x70);
  iVar2 = func_0x0c597170(iRam20109ce4);
  if (iVar2 != 0) {
    func_0x0c5964c0(iVar2,0x144);
    func_0x0c596ac8(iVar2,iVar1,0xe,0,0x14);
    func_0x0c596ca0(iVar2,0);
    uVar3 = FUN_0ca41974(0x2cc796cc);
    func_0x0c595c20(iVar2,uVar3);
    func_0x0c595b38(iVar2,2,0);
    func_0x0c5966a0(iVar2,0xffffff,0);
    uVar3 = FUN_0c909348(0x20119f8c);
    (*(code *)0x2c5bfd)(iVar2,uVar3,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc796ac,0x2cc79554,0x2cdd55b8);
  return;
}


