// FUN_0c8f29a8 @ 0xc8f29a8  (thumb)

undefined4 FUN_0c8f29a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [8];
  uint uStack_70;
  
  iVar1 = FUN_0ca29d0c(0x2ccd27a4,auStack_78);
  if ((iVar1 == 0) && ((uStack_70 & 0xf000) == 0x4000)) {
LAB_0c8f29de:
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0ca29d0c(0x2ccd2e68,auStack_78);
    if ((iVar1 == 0) || (iVar1 = FUN_0ca27f7c(0x2ccd2e68,0x1ff), iVar1 == 0)) {
      iVar1 = FUN_0ca27f7c(0x2ccd27a4,0x1ff);
      if (iVar1 == 0) goto LAB_0c8f29de;
      FUN_0ca4ef40(3,0,0x2ccd2e9c,0x2ccd25dc,0x2ce038a8,0x2ccd27a4);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccd2e74,0x2ccd25dc,0x2ce038a8,0x2ccd2e68);
    }
    uVar2 = 0;
  }
  return uVar2;
}


