//  @ 0xc2421e4  (thumb)

void FUN_0c2421e4(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    func_0x0c06b0e8(6,0x2c6a9a20,0x2c6e96fe,0x2c6ab933);
    iVar3 = func_0x0c3ddad8();
    if (iVar3 == 0) {
      iVar3 = func_0x0c2e6c48();
      if (iVar3 == 0) {
        FUN_0c23eb0c();
      }
      else {
        func_0x0c06b0e8(6,0x2c6a9a7b,0x2c6a995f,0x2c6ab933);
      }
    }
    else {
      if (iRam200cc0ac != 0) {
        func_0x0c1c2784();
        iRam200cc0ac = func_0x0c3be6a0(uRam200cc18c);
      }
      func_0x0c1bbaba(iRam200cc0ac,1);
      func_0x0c1bba44(uRam200cc0a4,1);
      func_0x0c1bba44(uRam200cc0a8,1);
      iVar3 = func_0x0c3be6a0(iRam200cc0ac);
      func_0x0c1baf58(iVar3,0x130,0x27d1);
      func_0x0c1bafe2(iVar3,2,0,0x44);
      uVar4 = func_0x0c1debbc(iVar3);
      uVar5 = func_0x0c0645e0(0x2c6a9a35);
      func_0x0c1e3e08(uVar4,uVar5);
      func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
      func_0x0c1b913a(uVar4,0x130);
      func_0x0c1e44d8(uVar4,0);
      func_0x0c1c308a(uVar4,2,0);
      func_0x0c1bafe2(uVar4,2,0);
      func_0x0c1bc880(iVar3);
      sVar1 = *(short *)(iVar3 + 0x1a);
      sVar2 = *(short *)(iVar3 + 0x16);
      uVar4 = func_0x0c3bda64(iRam200cc0ac);
      uVar5 = func_0x0c0645e0(0x2c6a9a54);
      FUN_0c240174(uVar4,0xffffffff,0xffffffa4,uVar5,&UNK_0c2c21b1);
      uVar5 = func_0x0c3bda64(iRam200cc0ac);
      uVar6 = func_0x0c0645e0(0x2c6a9a6d);
      FUN_0c240174(uVar5,0xffffffff,0xfffffffc,uVar6,&UNK_0c2bf081);
      if (0xe0 < (short)((sVar1 + 1) - sVar2)) {
        func_0x0c1bc8b8(uVar4,iVar3,0xe,0,0x10);
        func_0x0c1bc8b8(uVar5,uVar4,0xe,0,8);
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6a9aa9,0x2c6e96fe,0x2c6ab933);
    FUN_0c23e6ac();
  }
  return;
}


