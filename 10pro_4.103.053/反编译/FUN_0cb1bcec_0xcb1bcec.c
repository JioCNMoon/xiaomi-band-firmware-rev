// FUN_0cb1bcec @ 0xcb1bcec  (thumb)

undefined4 FUN_0cb1bcec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_11 [5];
  
  iVar1 = FUN_0cb1a350();
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd11d90,0x2cd11cc8,0x2cd11cbc,0x2ce92818,0x93);
  }
  else {
    iVar2 = FUN_0cb1a37c(iVar1,0x2ccd32fc);
    if ((iVar2 != 0) && (**(char **)(iVar2 + 0x10) != '\0')) {
      uVar3 = FUN_0ca4803c();
      FUN_0cb2a118();
      FUN_0cb19f08(iVar1);
      uVar4 = FUN_0cb2a17c();
      if (uVar3 < uVar4) {
        uVar4 = uVar4 - uVar3;
      }
      else {
        uVar4 = uVar3 - uVar4;
      }
      if (uVar4 < 0x3d) {
        auStack_11[0] = 0xb;
        FUN_0cb2a004(0x2cd11e20,0x10,auStack_11,1);
        return 0;
      }
      FUN_0cb2a138(0x2cd11df4,0x2cd11cc8,0x2cd11cbc,0x2ce92818,0xa5);
      return 99;
    }
    FUN_0cb2a138(0x2cd11dc4,0x2cd11cc8,0x2cd11cbc,0x2ce92818,0x99);
    FUN_0cb19f08(iVar1);
  }
  return 0x1d;
}


