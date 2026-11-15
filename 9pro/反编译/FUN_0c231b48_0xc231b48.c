//  @ 0xc231b48  (thumb)

void FUN_0c231b48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (iRam200cbb00 == 0) {
    uVar3 = 0x2c6a25a0;
  }
  else if (param_1 == 0) {
    uVar3 = 0x2c67de8d;
  }
  else {
    func_0x0c1c2cf2();
    func_0x0c1bba44(iRam200cbb00,0x10);
    func_0x0c3be6bc(iRam200cbb00,1);
    uVar4 = (uint)*(byte *)(param_1 + 0xa4);
    func_0x0c06b0e8(6,0x2c6a2b0b,0x2c6a2d1d,0x2c6a4c5d,uVar4);
    iVar1 = iRam200cbb00;
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(char *)(param_1 + 0xa4) != '\0') {
        func_0x0c06b0e8(6,0x2c6a2b3f,0x2c6a2d1d,0x2c6a4c02,uVar4);
        uVar3 = func_0x0c3bdbdc(iVar1);
        func_0x0c1baf58(uVar3,0x150,0x1e0);
        func_0x0c3be6bc(uVar3,1);
        func_0x0c43401c(uVar3,6);
        func_0x0c434f40(uVar3,8);
        func_0x0c1c2eea(uVar3,0);
        func_0x0c1c2efa(uVar3,0);
        func_0x0c1c2f4a(uVar3,0);
        iRam200a40b0 = param_1;
        func_0x0c3bdbf8(uVar3);
        func_0x0c1bafe2(uVar3,2,0,0xc);
        func_0x0c3c1ff2(uVar3);
        return;
      }
      if (iRam200cbb00 == 0) {
        func_0x0c06b0e8(6,0x2c6a2b61,0x2c6a2d1d,0x2c6a47d9,uVar4);
        FUN_0c231768();
        return;
      }
      func_0x0c1c2cf2(iRam200cbb00);
      uVar3 = func_0x0c1deba0(iVar1);
      func_0x0c1e17d8(uVar3,0x2c699b6b);
      func_0x0c06b0e8(6,0x2c6a2b81,0x2c6a2d1d,0x2c6a47d9,0x2c699b6b);
      func_0x0c1bafe2(uVar3,2,0,0x6e);
      uVar3 = func_0x0c1debbc(iVar1);
      func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
      func_0x0c1b913a(uVar3,0x130);
      func_0x0c1e44d8(uVar3,0);
      uVar2 = func_0x0c0645e0(0x2c6a2b9a);
      func_0x0c1e3e08(uVar3,uVar2);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1bafe2(uVar3,2,0,0xe2);
      return;
    }
    uVar3 = 0x2c6a2b29;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a4c5d,uVar3);
  return;
}


