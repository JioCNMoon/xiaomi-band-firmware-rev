//  @ 0xc2e1568  (thumb)

void FUN_0c2e1568(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_60 [68];
  
  uRam200d0b98 = param_2;
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e633a);
  func_0x0c2de89c(uVar1,uVar2);
  uVar1 = func_0x0c0645e0(0x2c6e6352);
  uVar1 = FUN_0c2de80c(param_2,uVar1);
  func_0x0c1baf42(uVar1,0x10,100);
  iRam200d0d34 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  func_0x0c1bc8b8(iRam200d0d34,uVar1,0xd,0,4);
  uVar1 = func_0x0c0645e0(0x2c6e636e);
  uVar1 = FUN_0c2de80c(param_2,uVar1);
  func_0x0c1baf42(uVar1,0x10,0xd2);
  iRam200d098c = FUN_0c2de80c(param_2,0x2c6ba5dc);
  func_0x0c1bc8b8(iRam200d098c,uVar1,0xd,0,4);
  func_0x0c1e44d8(iRam200d098c,0);
  func_0x0c1b913a(iRam200d098c,0x130);
  uRam200d0e44 = 0;
  func_0x0c4349c0(auStack_60,0,0x40);
  func_0x0c0bc7c4(auStack_60);
  iVar3 = func_0x0c434888(auStack_60);
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c6e6382,0x2c6e6851,0x2c6e8637);
  }
  else {
    func_0x0c06b0e8(6,0x2c6e639b,0x2c6e6851,0x2c6e8637,auStack_60);
  }
  if (iRam200d0d34 != 0) {
    func_0x0c1e3e08(iRam200d0d34,0x200ca6d0);
  }
  if (iRam200d098c != 0) {
    func_0x0c1e4450(iRam200d098c,0x2c64bb12,auStack_60);
  }
  func_0x0c06b0e8(6,0x2c6e63ac,0x2c6e6851,0x2c6e8637,0x200ca6d0,auStack_60);
  if (iRam200d0e40 != 0) {
    func_0x0c1d8698();
    iRam200d0e40 = 0;
  }
  iRam200d0e40 = func_0x0c1da288(&UNK_0c36266d,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


