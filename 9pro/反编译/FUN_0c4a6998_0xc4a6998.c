// FUN_0c4a6998 @ 0xc4a6998  (thumb)

undefined4 FUN_0c4a6998(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c434c18();
  FUN_0c4a6950(0x2c7a9c78,0xbc);
  if (uVar1 < 3) {
    uVar3 = 0x20;
    uVar2 = 0x2c7aa0e0;
  }
  else {
    uVar2 = 0x2c7aa1a0;
    if ((uVar1 - 3 & 0xff) < 3) {
      uVar3 = 0x21;
    }
    else {
      uVar3 = 0x20;
      uVar2 = 0x2c7aa266;
    }
  }
  FUN_0c4a6950(uVar2,uVar3);
  FUN_0c4a6950(0x2c7a99ba,0x75);
  FUN_0c4a659c(0);
  FUN_0c4a67c4();
  FUN_0c4a6860();
  return 0;
}


