//  @ 0xc1fe600  (thumb)

void FUN_0c1fe600(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  
  func_0x0c06b0e8(4,0x2c690343,0x2c68a8b2,0x2c6912cf);
  if (iRam200c9974 == 0) {
    uVar6 = 0x2c690364;
  }
  else if (param_1 == 0) {
    uVar6 = 0x2c690385;
  }
  else {
    func_0x0c1c2cf2(param_1);
    uStack_38 = 0x13;
    iVar2 = func_0x0c4e1c08(auStack_34,&uStack_38);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6902c8,0x2c68a8b2,0x2c6912cf,iVar2);
      return;
    }
    uVar6 = proc_dup(param_1);
    uVar1 = func_0x0c1bf09c();
    func_0x0c44f0f4(uVar1,0);
    func_0x0c1baf58(uVar1,0x140,0xc3);
    FUN_0c1f0074(uVar1,0,0);
    func_0x0c1bafe2(uVar1,9,0,0);
    func_0x0c1be9ee(uVar1,0);
    func_0x0c1c2faa(uVar1,0,0);
    func_0x0c1c309a(uVar1,0,0);
    uVar3 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar1,uVar3,0);
    func_0x0c1bbaba(uVar1,0x10);
    uVar3 = func_0x0c1bf09c(uVar1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar3,uVar4,0);
    func_0x0c1c2faa(uVar3,0,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    func_0x0c1c309a(uVar3,0x14,0);
    func_0x0c1baf58(uVar3,0x140,0xa0);
    func_0x0c1bafe2(uVar3,9,0,0);
    iVar2 = func_0x0c1c9880(uVar3);
    func_0x0c1baf58(iVar2,300,0x86);
    *(undefined2 *)(iVar2 + 0x50) = 2;
    uVar3 = func_0x0c1c13a8();
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    uVar3 = func_0x0c1c13ec();
    *(undefined4 *)(iVar2 + 0x4c) = uVar3;
    func_0x0c1cb5b4(iVar2,auStack_34);
    func_0x0c1bafe2(iVar2,9,0,0);
    func_0x0c1bbaba(iVar2,0x10);
    iVar2 = func_0x0c3bb6f4(uVar1,5);
    if (iVar2 != 0) {
      uVar3 = func_0x0c1bf09c(uVar6);
      func_0x0c44f0f4(uVar3,0);
      func_0x0c1baf58(uVar3,0xc3,0x140);
      FUN_0c1f0074(uVar3,0,0);
      func_0x0c1bafe2(uVar3,9,0,0);
      func_0x0c1c2f4a(uVar3,0,0);
      func_0x0c1be9ee(uVar3,0);
      func_0x0c1c2faa(uVar3,0,0);
      func_0x0c1c309a(uVar3,0,0);
      func_0x0c1bbaba(uVar3,0x10);
      iVar5 = FUN_0c1deba0(uVar3);
      func_0x0c1bbaba(iVar5,0x10);
      func_0x0c1be9ee(iVar5,0);
      if (iVar5 != 0) {
        ingore_call_or_msg(iVar5,iVar2);
        pl_PL(iVar5,900);
      }
      func_0x0c1bafe2(iVar5,9,0);
      FUN_0c1f0074(iVar5,0);
      func_0x0c1c2faa(iVar5,0);
      func_0x0c1c309a(iVar5,0);
      func_0x0c1c2784(uVar1);
      if (iRam200c9e80 != 0) {
        func_0x0c3b478a();
        iRam200c9e80 = 0;
      }
      iRam200c9e80 = func_0x0c3bb6f4(uVar3,5);
      if (iRam200c9e80 != 0) {
        iVar5 = FUN_0c1deba0(uVar6);
        iRam200c9aa8 = iVar5;
        func_0x0c1bbaba(iVar5,0x10);
        func_0x0c1be9ee(iVar5,0);
        if (iVar5 != 0) {
          ingore_call_or_msg(iVar5,iRam200c9e80);
          FUN_0c1efff6(iVar5);
        }
        func_0x0c1bba44(iVar5,2);
        func_0x0c1c1158(iVar5,&UNK_0c27e95d,7,0);
        func_0x0c1c2784(uVar3);
        func_0x0c3b478a(iVar2);
        uRam200c9b84 = FUN_0c1debbc(uVar6);
        func_0x0c1baf58(uRam200c9b84,0x140,0x27d1);
        uVar6 = uRam200c9b84;
        uVar1 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar6,uVar1,0);
        func_0x0c1c308a(uRam200c9b84,2,0);
        func_0x0c1c304a(uRam200c9b84,0xff,0);
        unique_blkdev(uRam200c9b84);
        func_0x0c1bc8b8(uRam200c9b84,iVar5,0xe,0,0xf);
        func_0x0c1bba44(uRam200c9b84,2);
        func_0x0c1c1158(uRam200c9b84,&UNK_0c27b111,7,0);
        if (iRam200c9a4c != 0) {
          func_0x0c1d8698();
        }
        iRam200c9a4c = FUN_0c1da288(&UNK_0c27e9dd,60000,0);
        uVar1 = 4;
        uVar6 = 0x2c68f2d8;
        goto LAB_0c1fe624;
      }
    }
    uVar6 = 0x2c69039b;
  }
  uVar1 = 3;
LAB_0c1fe624:
  func_0x0c06b0e8(uVar1,uVar6,0x2c68a8b2,0x2c6912cf);
  return;
}


