// FUN_0c304034 @ 0xc304034  (thumb)

void FUN_0c304034(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(7,0x2cb579a8,0x2cd002c8,param_1,param_4);
  if (param_1 == 1) {
    if (cRam200c9fd8 == '\0') {
      return;
    }
    dsc_exhale_cb();
    cRam200c9fd8 = '\0';
    if (param_2 == 0) {
      FUN_0c31af80(0x2cb5791c,0);
      CURLOPT_SSLKEY();
    }
  }
  else {
    if (param_1 == 2) {
      uRam200c9fda = 0;
      return;
    }
    if (param_1 == 0) {
      if (cRam200c9fd9 == '\0') {
        return;
      }
      FUN_0c303830();
      cRam200c9fd9 = (char)param_1;
      if (param_2 == 0) {
        FUN_0c31af80(0x2cb57940,0);
        CURLOPT_SSLKEY();
      }
    }
    else if (param_2 == 0) {
      FUN_0c31af80(0,0);
      CURLOPT_SSLKEY();
    }
  }
  FUN_0c130d20(6,0x2cb579b4);
  return;
}


