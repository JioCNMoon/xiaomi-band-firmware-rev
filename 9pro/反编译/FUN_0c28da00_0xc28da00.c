//  @ 0xc28da00  (thumb)

void FUN_0c28da00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  int iStack_30;
  
  if (iRam200cea14 == 0) {
    uVar2 = 0x2c69546b;
  }
  else {
    iVar1 = func_0x0c3bea48();
    if (iVar1 == 0) {
      uVar2 = 0x2c6d85bb;
    }
    else {
      iRam200a9ec8 = (int)*(short *)(iRam200cea14 + 0x50);
      func_0x0c06b0e8(6,0x2c6c4bac,0x2c6c4ba2,0x2c6c5a38,iRam200a9ec8);
      iStack_30 = *(int *)(iVar1 + 0x14);
      if (iStack_30 != 0) {
        func_0x0c4349c0(auStack_3c,0,0x2c);
        iStack_30 = iStack_30 + 8;
        uStack_38 = 0x20009;
        uStack_34 = 9;
        func_0x0c3ca7b4(auStack_3c);
        return;
      }
      uVar2 = 0x2c689bcd;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5a38,uVar2);
  return;
}


