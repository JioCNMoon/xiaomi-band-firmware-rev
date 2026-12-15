// FUN_0c3664f8 @ 0xc3664f8  (thumb)

int FUN_0c3664f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 != '\0') {
    if (cRam20102d86 == '\x01') {
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc00b00,0x2cda1714,param_4);
      }
      iVar1 = 0x33;
    }
    else {
      iVar1 = FUN_0c360784(param_1,param_2);
      if (iVar1 == 0) {
        cRam20102d86 = '\x01';
      }
    }
    FUN_0ca458a8(0x20102d90);
    return iVar1;
  }
  FUN_0ca458a8(0x20102d90);
  return 2;
}


