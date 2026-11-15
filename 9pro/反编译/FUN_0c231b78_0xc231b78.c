//  @ 0xc231b78  (thumb)

void FUN_0c231b78(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r5;
  
  func_0x0c1bba44(*unaff_r4,0x10);
  func_0x0c3be6bc(*unaff_r4,1);
  func_0x0c06b0e8(6,0x2c6a2b0b,0x2c6a2d1d,0x2c6a4c5d);
  if (*(int *)(unaff_r5 + 0xa8) == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a4c5d);
  }
  else {
    iVar3 = *unaff_r4;
    if (*(char *)(unaff_r5 + 0xa4) == '\0') {
      if (iVar3 == 0) {
        func_0x0c06b0e8(6,0x2c6a2b61,0x2c6a2d1d,0x2c6a47d9);
        FUN_0c231768();
      }
      else {
        func_0x0c1c2cf2(iVar3);
        uVar1 = func_0x0c1deba0(iVar3);
        func_0x0c1e17d8(uVar1,0x2c699b6b);
        func_0x0c06b0e8(6,0x2c6a2b81,0x2c6a2d1d,0x2c6a47d9);
        func_0x0c1bafe2(uVar1,2,0,0x6e);
        uVar1 = func_0x0c1debbc(iVar3);
        func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
        func_0x0c1b913a(uVar1,0x130);
        func_0x0c1e44d8(uVar1,0);
        uVar2 = func_0x0c0645e0(0x2c6a2b9a);
        func_0x0c1e3e08(uVar1,uVar2);
        func_0x0c1c308a(uVar1,2,0);
        func_0x0c1bafe2(uVar1,2,0,0xe2);
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6a2b3f,0x2c6a2d1d,0x2c6a4c02);
      uVar1 = func_0x0c3bdbdc(iVar3);
      func_0x0c1baf58(uVar1,0x150,0x1e0);
      func_0x0c3be6bc(uVar1,1);
      func_0x0c43401c(uVar1,6);
      func_0x0c434f40(uVar1,8);
      func_0x0c1c2eea(uVar1,0);
      func_0x0c1c2efa(uVar1,0);
      func_0x0c1c2f4a(uVar1,0);
      iRam200a40b0 = unaff_r5;
      func_0x0c3bdbf8(uVar1);
      func_0x0c1bafe2(uVar1,2,0,0xc);
      func_0x0c3c1ff2(uVar1);
    }
  }
  return;
}


