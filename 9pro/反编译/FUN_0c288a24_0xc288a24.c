//  @ 0xc288a24  (thumb)

void FUN_0c288a24(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200ce734 != 0) {
    func_0x0c1c2784();
  }
  iRam200ce734 = func_0x0c3be6a0(uRam200ce70c);
  func_0x0c3be6bc(iRam200ce734,1);
  if (iRam200ce72c != 0) {
    func_0x0c1bba44(iRam200ce72c,1);
  }
  if (iRam200ce730 != 0) {
    func_0x0c1bba44(iRam200ce730,1);
  }
  func_0x0c1bbaba(iRam200ce734,1);
  iVar1 = func_0x0c1bf09c(iRam200ce734);
  func_0x0c1ba638();
  func_0x0c1baf58(iVar1,0x150,0x27d1);
  func_0x0c434fe4(iVar1,0x118);
  func_0x0c1bbaba(iVar1,0x10);
  func_0x0c1bafe2(iVar1,2,0,0x50);
  uVar2 = func_0x0c1debbc(iVar1);
  func_0x0c44f028();
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  uVar3 = func_0x0c0645e0(0x2c6c2b56);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1efff6(uVar2);
  func_0x0c1bc880(iVar1);
  iVar4 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  func_0x0c06b0e8(6,0x2c643305,0x2c6c2b6f,0x2c6c3ac3,iVar4);
  uVar2 = func_0x0c3bda64(iRam200ce734);
  func_0x0c1baf58(uVar2,0x144,0x50);
  func_0x0c3bdaba(uVar2,0xff1a1a1a);
  func_0x0c433cf8(uVar2);
  if (iVar4 < 0x12d) {
    func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
  }
  else {
    func_0x0c1bc8b8(uVar2,iVar1,0xe,0,0x10);
  }
  uVar3 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c3bdb78(uVar2,0x2c64bb12,uVar3);
  func_0x0c1bba44(uVar2,2);
  uVar3 = func_0x0c1c13ec();
  func_0x0c3bdb30(uVar2,uVar3);
  func_0x0c1c1158(uVar2,&UNK_0c308f5d,7,0);
  FUN_0c281fac();
  uVar2 = func_0x0c1bf09c(iRam200ce734);
  func_0x0c1baf58(uVar2,300,0x6e);
  func_0x0c1c2f4a(uVar2,0);
  func_0x0c1f0074(uVar2,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1bbaba(uVar2,0x10);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c308705,4,0);
  func_0x0c1bafe2(uVar2,2,0);
  uVar2 = func_0x0c1bf09c(iRam200ce734);
  func_0x0c1baf58(uVar2,300,0x69);
  func_0x0c1c2f4a(uVar2,0);
  func_0x0c1f0074(uVar2,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1bbaba(uVar2,0x10);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c308705,4,1);
  func_0x0c1bafe2(uVar2,2,0,0x11f);
  uRam200ce13d = 1;
  return;
}


