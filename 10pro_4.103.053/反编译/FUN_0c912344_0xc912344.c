// FUN_0c912344 @ 0xc912344  (thumb)

int FUN_0c912344(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)bRam2011a9c8;
  if (uVar4 != 0) {
    if (bRam2011a9c9 == 0) {
      uVar4 = 1;
    }
    else if (bRam2011a9ca == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (bRam2011a9cb != 0) {
        FUN_0ca4ef40(3,0,0x2ccda1e8,0x2ccda198,0x2ce06804);
        return 0;
      }
    }
  }
  *(undefined1 *)(uVar4 + 0x2011a9c8) = 1;
  uVar3 = (uint)bRam2011a9cb + (uint)bRam2011a9ca + (uint)bRam2011a9c8 + (uint)bRam2011a9c9;
  if (uVar3 < 2) {
    if (cRam2011aa30 == '\0') {
      uVar2 = FUN_0c9012d4();
      FUN_0c2809d0(uVar2,0x2011a9d0);
      cRam2011aa30 = '\x01';
      iVar1 = FUN_0c278a10(0x2011a9d0);
    }
    else {
      iVar1 = FUN_0c278a10(0x2011a9d0);
    }
    if (iVar1 != 0) {
      FUN_0c280a18(0x2011a9d0);
    }
    FUN_0c912248(1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccda210,0x2ccda198,0x2ce06804,uVar3);
  }
  return uVar4 + 0x2011a9c8;
}


