// FUN_0c16410c @ 0xc16410c  (thumb)

longlong FUN_0c16410c(void)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  
  if (iRam200f8a08 == 0) {
    iRam200f8a08 = FUN_0c15fca0(0x200f8a04);
  }
  FUN_0c1636bc();
  uVar3 = 0;
  FUN_0c1641cc();
  do {
    iVar1 = FUN_0c163434(uVar3 & 0xff,0);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar2 = 0;
LAB_0c16418e:
      func_0x0c4c83c0(0x13,0x2ccccdcf,0x2ccd443f,uVar3,uVar2);
      FUN_0c124180(0x2ccd4437,0x5b2);
      return (ulonglong)*puRam00000103 << 0x20;
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    iVar1 = FUN_0c163434(uVar3 & 0xff,1);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar2 = 1;
      goto LAB_0c16418e;
    }
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    if (uVar3 == 5) {
      if (iRam200f8a10 == 0) {
        iRam200f8a10 = clientUpdateTime(0x200c8acc,0);
        uRam200f8a0c = FUN_0c1640fc();
        FUN_0c15f914(iRam200f8a10,0);
      }
      FUN_0c1636cc();
      return (ulonglong)extraout_r1 << 0x20;
    }
  } while( true );
}


