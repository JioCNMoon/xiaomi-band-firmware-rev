// FUN_0c432754 @ 0xc432754  (thumb)

void FUN_0c432754(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cb9438c,0x2cb93db8,0x2cd1e2c4);
  if (iRam2010f0ec == 0) {
    uVar4 = 0x2cb936dc;
  }
  else {
    if (iRam2010f0e8 != 0) {
      uRam2010f0db = 1;
      FUN_0c9a0c8c();
      iVar1 = FUN_0c9a38a0(iRam2010f0e8);
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_0c9a3914(iRam2010f0e8,iVar3);
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar2 + 0xc) = 0;
        } while (iVar1 != iVar3);
      }
      return;
    }
    uVar4 = 0x2cb91d64;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e2c4,uVar4);
  return;
}


