// romfs_readdir @ 0xc1fe73c  (thumb)

void romfs_readdir(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x4c) = param_1;
  func_0x0c1cb5b4();
  func_0x0c1bafe2();
  func_0x0c1bbaba();
  iVar2 = func_0x0c3bb6f4();
  if (iVar2 != 0) {
    uVar1 = func_0x0c1bf09c();
    func_0x0c44f0f4();
    func_0x0c1baf58(uVar1,0xc3,0x140);
    FUN_0c1f0074(uVar1);
    func_0x0c1bafe2(uVar1,9);
    func_0x0c1c2f4a(uVar1);
    func_0x0c1be9ee(uVar1);
    func_0x0c1c2faa(uVar1);
    func_0x0c1c309a(uVar1);
    func_0x0c1bbaba(uVar1,0x10);
    iVar3 = FUN_0c1deba0(uVar1);
    func_0x0c1bbaba(iVar3,0x10);
    func_0x0c1be9ee(iVar3);
    if (iVar3 != 0) {
      ingore_call_or_msg(iVar3,iVar2);
      pl_PL(iVar3,900);
    }
    func_0x0c1bafe2(iVar3,9,0);
    FUN_0c1f0074(iVar3,0);
    func_0x0c1c2faa(iVar3,0);
    func_0x0c1c309a(iVar3,0);
    func_0x0c1c2784();
    if (iRam200c9e80 != 0) {
      func_0x0c3b478a();
      iRam200c9e80 = 0;
    }
    iRam200c9e80 = func_0x0c3bb6f4(uVar1,5);
    if (iRam200c9e80 != 0) {
      iVar3 = FUN_0c1deba0();
      iRam200c9aa8 = iVar3;
      func_0x0c1bbaba(iVar3,0x10);
      func_0x0c1be9ee(iVar3,0);
      if (iVar3 != 0) {
        ingore_call_or_msg(iVar3,iRam200c9e80);
        FUN_0c1efff6(iVar3);
      }
      func_0x0c1bba44(iVar3,2);
      func_0x0c1c1158(iVar3,&UNK_0c27e95d,7,0);
      func_0x0c1c2784(uVar1);
      func_0x0c3b478a(iVar2);
      uRam200c9b84 = FUN_0c1debbc();
      func_0x0c1baf58(uRam200c9b84,0x140,0x27d1);
      uVar1 = uRam200c9b84;
      uVar4 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(uVar1,uVar4,0);
      func_0x0c1c308a(uRam200c9b84,2,0);
      func_0x0c1c304a(uRam200c9b84,0xff,0);
      unique_blkdev(uRam200c9b84);
      func_0x0c1bc8b8(uRam200c9b84,iVar3,0xe,0);
      func_0x0c1bba44(uRam200c9b84,2);
      func_0x0c1c1158(uRam200c9b84,&UNK_0c27b111,7,0);
      if (iRam200c9a4c != 0) {
        func_0x0c1d8698();
      }
      iRam200c9a4c = FUN_0c1da288(&UNK_0c27e9dd,60000,0);
      uVar1 = 4;
      uVar4 = 0x2c68f2d8;
      goto LAB_0c1fe624;
    }
  }
  uVar4 = 0x2c69039b;
  uVar1 = 3;
LAB_0c1fe624:
  func_0x0c06b0e8(uVar1,uVar4,0x2c68a8b2,0x2c6912cf);
  return;
}


