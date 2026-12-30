// FUN_0c3027e0 @ 0xc3027e0  (thumb)

undefined4 FUN_0c3027e0(void)

{
  undefined4 uVar1;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 == '\0') {
    FUN_0c144f08(0x2010477c);
    return 2;
  }
  if (cRam20104771 != '\0') {
    uVar1 = get_nested2();
    FUN_0c144f08(0x2010477c);
    return uVar1;
  }
  FUN_0c144f08(0x2010477c);
  return 0x30;
}


