// FUN_0c996bbc @ 0xc996bbc  (thumb)

undefined4 FUN_0c996bbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0ca4ef40(7,0,0x2ccf1f9c,0x2ce11dfc,param_4);
  if (puRam2011e258 == (undefined4 *)0x0) {
    puRam2011e258 = (undefined4 *)FUN_0c99d048(0x38);
    if (puRam2011e258 == (undefined4 *)0x0) {
      FUN_0ca4ef40(7,0,0x2ccf1fb8,0x2ce11dfc,param_4);
      return 0;
    }
  }
  func_0x0cbbb510(puRam2011e258,0,0x38);
  *puRam2011e258 = param_1;
  uRam2011e230 = 0x6987;
  FUN_0ca4ef40(7,0,0x2ccf1fac,0x2ce11dfc,param_4);
  return 1;
}


