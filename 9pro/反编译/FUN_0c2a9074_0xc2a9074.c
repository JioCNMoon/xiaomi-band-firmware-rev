//  @ 0xc2a9074  (thumb)

void FUN_0c2a9074(void)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = iRam200cf140;
  if (iRam200cf140 == 0) {
    iRam200c8d00 = iRam200cf220 / (int)(uint)bRam200c8d08 + iRam200c8d00;
    uVar2 = 0x2c68b0e4;
    iStack_14 = iRam200c8d00;
  }
  else if (iRam200cf140 == 1) {
    iRam200c8d24 = iRam200cf220 / (int)(uint)bRam200c8d10 + iRam200c8d24;
    uVar2 = 0x2c68b0fe;
    iStack_14 = iRam200c8d24;
  }
  else if (iRam200cf140 == 2) {
    iRam200c9918 = iRam200cf220 / (int)(uint)bRam200c8d18 + iRam200c9918;
    uVar2 = 0x2c68b119;
    iStack_14 = iRam200c9918;
  }
  else {
    iRam200c8b4c = iRam200cf220 / (int)(uint)bRam200c8d20;
    uVar2 = 0x2c68b134;
    iStack_14 = iRam200c8b4c;
  }
  FUN_0c2a8db4(&iStack_14,4,uVar2);
  func_0x0c06b0e8(6,0x2c6d116d,0x2c6d0b82,0x2c6d1f09,iRam200cf220,iVar1);
  iRam200cf220 = 0;
  return;
}


