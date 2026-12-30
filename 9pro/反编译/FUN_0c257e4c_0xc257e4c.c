// FUN_0c257e4c @ 0xc257e4c  (thumb)

void FUN_0c257e4c(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 auStack_58 [4];
  undefined1 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_40;
  undefined1 auStack_3c [40];
  
  uVar2 = func_0x0c434888();
  uStack_40 = 0;
  func_0x0c4349c0(auStack_3c,0,0x24);
  if (uVar2 < 0x28) {
    func_0x0c4349f0(&uStack_40,param_1,uVar2);
  }
  else {
    bVar1 = func_0x0c434888(0x2c6f6a07);
    func_0x0c4349f0(&uStack_40,param_1,0x27 - (uint)bVar1);
    FUN_0c478576(&uStack_40,0x2c6f6a07,bVar1 + 1);
  }
  func_0x0c4349c0(auStack_58,0,0x18);
  auStack_58[0] = 3;
  uStack_50 = 0x2c6736f3;
  uStack_54 = 1;
  puStack_4c = &uStack_40;
  FUN_0c3e9c34(auStack_58,1,0);
  return;
}


