//  @ 0xc2102f8  (thumb)

void FUN_0c2102f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (iRam200ca948 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c699305,0x2c6a2e29);
  }
  else {
    func_0x0c1c2cf2();
    func_0x0c1bc880(iRam200ca948);
    uVar2 = func_0x0c3be6a0(iRam200ca948);
    uVar3 = func_0x0c0645e0(0x2c69574e);
    func_0x0c4340b0(uVar2,uVar3,1,0);
    func_0x0c3be6bc(uVar2,1);
    func_0x0c1f0074(uVar2,0);
    func_0x0c1c2efa(uVar2,0x40,0);
    uVar3 = func_0x0c209d6c();
    uVar3 = func_0x0c20c290(uVar2,iRam200caaa4,uVar3);
    uVar3 = func_0x0c20983c(uVar2,uVar3,iRam200caaa4);
    uVar3 = func_0x0c20777c(uVar2,uVar3,iRam200caaa4);
    iVar1 = iRam200caaa4;
    if (**(char **)(iRam200caaa4 + 4) != '\0') {
      uVar4 = func_0x0c1deba0(uVar2);
      func_0x0c1e17d8(uVar4,0x2c69578d);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar7 = 0x28;
        uVar6 = 0xf;
      }
      else {
        uVar7 = 0xffffffd8;
        uVar6 = 0xd;
      }
      func_0x0c1bc8b8(uVar4,uVar3,uVar6,uVar7,0x10);
      iVar5 = func_0x0c1debbc(uVar2);
      func_0x0c2eee14(iVar5,0x200c90b8,0xff,0);
      func_0x0c1c303a(iVar5,0xff5e5e5e,0);
      func_0x0c1b913a(iVar5,0x108);
      func_0x0c1e3e08(iVar5,*(undefined4 *)(iVar1 + 4));
      func_0x0c1e44d8(iVar5,0);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar6 = 0xfffffff8;
        uVar2 = 0x10;
      }
      else {
        uVar6 = 8;
        uVar2 = 0x13;
      }
      func_0x0c1bc8b8(iVar5,uVar4,uVar2,uVar6,0xfffffffb);
      func_0x0c1bc880(iVar5);
      if (0x7d < (short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16))) {
        func_0x0c1e44d8(iVar5,1);
        func_0x0c1baf58(iVar5,0x108,0x7e);
      }
      if (**(char **)(iVar1 + 8) == '\0') {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          func_0x0c1bc8b8(uVar4,uVar3,0xf,0,0x10);
          uVar2 = 0x10;
          uVar3 = 0xfffffff8;
        }
        else {
          func_0x0c1bc8b8(uVar4,uVar3,0xd,0,0x10);
          uVar2 = 0x13;
          uVar3 = 8;
        }
        func_0x0c1bc8b8(iVar5,uVar4,uVar2,uVar3,0xfffffffb);
      }
    }
  }
  return;
}


