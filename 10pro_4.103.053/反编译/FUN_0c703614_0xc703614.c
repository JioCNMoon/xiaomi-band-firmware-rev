// FUN_0c703614 @ 0xc703614  (thumb)

void FUN_0c703614(void)

{
  int iVar1;
  undefined1 auStack_1c8 [432];
  
  FUN_0ca4ef40(6,0,0x2cc79728,0x2cc79554,0x2cdd55e4);
  iVar1 = FUN_0c8aba50();
  if (iVar1 != 0) {
    FUN_0c8aba64();
  }
  FUN_0ca4ef40(6,0,0x2cc79700,0x2cc79554,0x2cdd5598);
  if (iRam20109ce0 != 0) {
    func_0x0c596ec8();
    iRam20109ce0 = 0;
  }
  FUN_0c8a991c(0x190004);
  FUN_0c703230();
  uRam200ddf83 = 1;
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x190004);
  FUN_0c8a993c(auStack_1c8,1);
  FUN_0c8a9284(auStack_1c8,1);
  FUN_0c8a929c(auStack_1c8,1);
  FUN_0c8a92b4(auStack_1c8,1);
  FUN_0c8a92cc(auStack_1c8,1);
  FUN_0c8a9264(auStack_1c8,0xffffffff);
  FUN_0c8a91dc(auStack_1c8,0xc703419);
  FUN_0c8a91ec(auStack_1c8,0xc7033cd);
  FUN_0c8a9194(auStack_1c8,1);
  iVar1 = FUN_0c8a9314(auStack_1c8);
  if (iVar1 != 0) {
    iVar1 = func_0x0c596ed8(0xc7035a9,5000,0);
    iRam20109ce0 = iVar1;
    if (iVar1 != 0) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc79780,0x2cc79554,0x2cdd55e4);
    FUN_0ca4ef40(6,0,0x2cc79700,0x2cc79554,0x2cdd5598);
    if (iRam20109ce0 != 0) {
      func_0x0c596ec8();
      iRam20109ce0 = iVar1;
    }
    FUN_0c8a991c(0x190004);
    FUN_0c70331c();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc79750,0x2cc79554,0x2cdd55e4);
  return;
}


