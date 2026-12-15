// FUN_0c7650f8 @ 0xc7650f8  (thumb)

void FUN_0c7650f8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_24;
  
  FUN_0c8f7474(0x2d,2,1);
  FUN_0c7636c0(0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596f60(uRam2010e010,0xff,0);
  func_0x0c595d88(uRam2010e010,0);
  func_0x0c596798(uRam2010e010,0x2cc8abc4,0);
  uVar3 = uRam2010e010;
  uVar1 = FUN_0c7636f0();
  iVar2 = FUN_0c5f91d0(uVar3,uVar1);
  func_0x0c596e18(auStack_38,0,0x20);
  uStack_34 = 0xc764c11;
  uStack_24 = 0xc764c35;
  uVar3 = FUN_0ca41974(0x2cc8b2b4);
  FUN_0c5f9294(iVar2,1,0,uVar3,0,auStack_38,2);
  func_0x0c596f60(iVar2,0,0);
  if (*(int *)(iVar2 + 0xb8) != 0) {
    func_0x0c5964d0(*(int *)(iVar2 + 0xb8),0xffffff,0);
    iVar4 = FUN_0c875448(*(undefined4 *)(iVar2 + 0xb8));
    if (iVar4 != 0) {
      uStack_40 = uStack_40 & 0xff000000;
      func_0x0c597000(iVar4,uStack_40,0);
      func_0x0c596d80(iVar4,0xff,0);
    }
  }
  if (*(int *)(iVar2 + 0xa0) != 0) {
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c5966a0(*(int *)(iVar2 + 0xa0),uStack_3c);
  }
  if (*(int *)(iVar2 + 0xb4) != 0) {
    func_0x0c596cf0(*(int *)(iVar2 + 0xb4),1);
  }
  FUN_0c7636a0(uRam2010e014);
  return;
}


