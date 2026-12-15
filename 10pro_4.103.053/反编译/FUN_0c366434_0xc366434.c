// FUN_0c366434 @ 0xc366434  (thumb)

undefined4 FUN_0c366434(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c347bc0(0x20102d87);
    if (iVar1 == 0) {
      uStack_14 = 0;
      iStack_24 = iVar1;
      iStack_20 = iVar1;
      iStack_1c = iVar1;
      iStack_18 = iVar1;
      FUN_0c347c04(0x20102d87,&iStack_24);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc00acc,&iStack_24,0x2cda172c);
      }
      uVar2 = 4;
    }
    else {
      uVar2 = FUN_0c360844(param_1);
    }
  }
  FUN_0ca458a8(0x20102d90);
  return uVar2;
}


