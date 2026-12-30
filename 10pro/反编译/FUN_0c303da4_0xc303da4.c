// FUN_0c303da4 @ 0xc303da4  (thumb)

void FUN_0c303da4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(7,0x2cb578c4,0x2cd002e0,param_1,param_4);
  if (param_1 == 1) {
    if (cRam200c9fd8 == '\0') {
      iVar1 = getLength();
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2ccbbf4c,0x2cb578e8);
        return;
      }
      iVar1 = FUN_0c2fc4bc(uRam200c9fdc);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2ccbbf4c,0x2cb57900);
        dsc_exhale_cb();
        return;
      }
      cRam200c9fd8 = (char)param_1;
      if (param_2 == 0) {
        FUN_0c31af80(0x2cb5791c,1);
        CURLOPT_SSLKEY();
      }
      goto LAB_0c303dfc;
    }
  }
  else if (param_1 != 2) {
    if (param_1 == 0) {
      if (cRam200c9fd9 != '\0') {
        return;
      }
      iVar1 = FUN_0c3037d0();
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2ccbbf4c,0x2cb578d0);
        return;
      }
      cRam200c9fd9 = '\x01';
      if (param_2 == 0) {
        FUN_0c31af80(0x2cb57940);
        CURLOPT_SSLKEY();
      }
    }
    else if (param_2 == 0) {
      FUN_0c31af80(0,1);
      CURLOPT_SSLKEY();
    }
LAB_0c303dfc:
    FUN_0c130d20(6,0x2cb57964);
    return;
  }
  return;
}


