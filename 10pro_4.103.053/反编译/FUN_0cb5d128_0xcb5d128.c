// FUN_0cb5d128 @ 0xcb5d128  (thumb)

undefined4 FUN_0cb5d128(char param_1,int param_2)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != 0)) {
    if (uRam2014cec6 < 2) {
      uRam2014ce28 = 0x3f800000;
      uRam2014ce2c = 0x3f800000;
      uRam2014ce30 = 0x3f800000;
    }
    else {
      uStack_c = FUN_0cb5cd78(iRam2014cec0 + 0x20,uRam2014cec6,0x2014ce28,param_2);
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


