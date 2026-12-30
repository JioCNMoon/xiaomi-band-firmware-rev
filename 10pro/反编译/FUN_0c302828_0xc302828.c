// FUN_0c302828 @ 0xc302828  (thumb)

int FUN_0c302828(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 != '\0') {
    if (cRam20104771 == '\x01') {
      iVar1 = FUN_0c3042a4(6);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb571c4,0x2cd00004);
      }
      iVar1 = 0x33;
    }
    else {
      iVar1 = create_emoji_and_zone(param_1,param_2);
      if (iVar1 == 0) {
        cRam20104771 = '\x01';
      }
    }
    FUN_0c144f08(0x2010477c);
    return iVar1;
  }
  FUN_0c144f08(0x2010477c);
  return 2;
}


