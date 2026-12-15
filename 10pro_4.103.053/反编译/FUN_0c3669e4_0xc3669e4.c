// FUN_0c3669e4 @ 0xc3669e4  (thumb)

undefined4 FUN_0c3669e4(code *param_1)

{
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 != '\0') {
    if (bRam20102d8d - 1 < 2) {
      FUN_0c360884(0x20102d87);
      FUN_0c35ad70(7,0x20102d87);
    }
    cRam20102d84 = 0;
    uRam20102d86 = 0;
    bRam20102d8d = 0;
    FUN_0c347bd8(0x20102d87);
    FUN_0ca458a8(0x20102d90);
    FUN_0c360774();
    (*param_1)(7,1);
    return 0;
  }
  FUN_0ca458a8(0x20102d90);
  (*param_1)(7,0);
  return 2;
}


