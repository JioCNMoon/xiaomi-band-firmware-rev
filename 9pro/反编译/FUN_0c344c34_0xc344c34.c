// FUN_0c344c34 @ 0xc344c34  (thumb)

undefined4 FUN_0c344c34(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c344650();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c700418);
      }
    }
    else {
      iVar1 = FUN_0c323db8(iVar1 + 0xc);
      uVar4 = param_2;
      if (param_2 < 0x15) {
        uVar4 = 0x17;
      }
      sVar3 = (short)uVar4;
      if (0x14 < param_2) {
        sVar3 = sVar3 + 3;
      }
      *(short *)(iVar1 + 6) = sVar3;
      iVar1 = FUN_0c323de0(&UNK_0c3ad659,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c700437,1);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


