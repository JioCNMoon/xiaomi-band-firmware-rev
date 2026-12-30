// FUN_0c28f068 @ 0xc28f068  (thumb)

void FUN_0c28f068(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200cea38 == 0) {
    uVar1 = 0x2c6c4f07;
  }
  else {
    if (iRam200cea34 != 0) {
      iVar2 = iRam200cea34 + 8;
      FUN_0c06b0e8(6,0x2c6c5034,0x2c6c4dc9,0x2c6c61da,iVar2);
      FUN_0c468ab4(iVar2,iRam200cea38);
      return;
    }
    uVar1 = 0x2c6c5020;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61da,uVar1);
  return;
}


