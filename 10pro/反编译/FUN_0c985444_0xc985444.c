// FUN_0c985444 @ 0xc985444  (thumb)

void FUN_0c985444(int param_1)

{
  undefined4 *puVar1;
  char in_ZR;
  
  if ((in_ZR != '\0') && (cRam2013e9f8 == '\0')) {
    cRam2013e9f8 = 1;
    if (param_1 != 0) {
      for (puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb4b0); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)func_0x0ca00fb8(0x200eb4b0,puVar1)) {
        func_0x0ca00e68(param_1,*puVar1);
      }
    }
    cRam2013e9f8 = 0;
    return;
  }
  return;
}


