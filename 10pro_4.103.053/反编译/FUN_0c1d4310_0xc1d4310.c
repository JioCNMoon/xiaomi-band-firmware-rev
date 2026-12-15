// FUN_0c1d4310 @ 0xc1d4310  (thumb)

undefined4 FUN_0c1d4310(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c542910(param_1,0x2cbc8da0,0xffffffff);
  if (iVar2 < 0) {
    FUN_0ca46bb8(0x2cbc8da8);
  }
  else {
    uVar1 = FUN_0c542910(param_1,0x2cbc8fac,3);
    iVar3 = FUN_0c5428cc(param_1,0x2ccc6614);
    if (iVar3 != 0) {
      iVar4 = FUN_0c542910(param_1,0x2cc230ec,1);
      if (0 < iVar4) {
        do {
          iVar4 = iVar4 + -1;
          FUN_0c9ef2d8(uVar1,0,iVar2,0x2cd77b20,iVar3);
        } while (iVar4 != 0);
      }
      return 0;
    }
    FUN_0ca46bb8(0x2cbc8dc8);
  }
  return 0xffffffea;
}


