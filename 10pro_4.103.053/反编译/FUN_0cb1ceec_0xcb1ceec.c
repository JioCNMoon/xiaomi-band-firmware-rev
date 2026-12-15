// FUN_0cb1ceec @ 0xcb1ceec  (thumb)

void FUN_0cb1ceec(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_11 [5];
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd120dc,0x2ce928c4,0x216);
  auStack_11[0] = 2;
  iVar1 = FUN_0cb298da();
  if (iVar1 == 0xa5) {
    FUN_0cb2a138(0x2cd12194,0x2cbbff2c,0x2cd120dc,0x2ce928c4,0x21b);
    FUN_0cb2a004(0x2cd121c0,0x24,auStack_11,1);
  }
  else if (param_3 == 0) {
    FUN_0cb2a004(0x2cd11d68,0x24,auStack_11,1);
    FUN_0cb1cc80();
  }
  else {
    if (iRam200ef604 != 5) {
      FUN_0cb2a138(0x2cd12d68,0x2cbbff2c,0x2cd120dc,0x2ce928c4,0x223);
    }
    iVar1 = func_0x0cbbb310(param_1,0x2cd11e20);
    if (iVar1 == 0) {
      iRam200ef604 = 7;
      FUN_0cb2a004(0x2cd11e20,0x10,auStack_11,1);
      FUN_0cb2a138(0x2cd12d98,0x2cbbff2c,0x2cd120dc,0x2ce928c4,0x22a);
    }
    else {
      FUN_0cb2a004(0x2cd11e34,0x11,auStack_11,1);
    }
    FUN_0cb1cc80();
  }
  return;
}


