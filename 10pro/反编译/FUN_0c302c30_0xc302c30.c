// FUN_0c302c30 @ 0xc302c30  (thumb)

undefined4 FUN_0c302c30(code *param_1)

{
  FUN_0c129b1c(0x2010477c);
  if ((char)uRam20104770 != '\0') {
    if (bRam20104778 - 1 < 2) {
      FUN_0c2fd668(0x20104772);
      FUN_0c2f8a0c(7,0x20104772);
    }
    uRam20104770 = 0;
    bRam20104778 = 0;
    FUN_0c2e8f40(0x20104772);
    FUN_0c144f08(0x2010477c);
    F2l();
    (*param_1)(7,1);
    return 0;
  }
  FUN_0c144f08(0x2010477c);
  (*param_1)(7,0);
  return 2;
}


