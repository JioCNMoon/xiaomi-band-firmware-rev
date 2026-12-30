// FUN_0c303ea0 @ 0xc303ea0  (thumb)

void FUN_0c303ea0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_94;
  undefined1 auStack_90 [128];
  
  uStack_94 = param_2 & 0xc;
  if (uStack_94 == 0) {
    if ((int)(param_2 << 0x1f) < 0) {
      FUN_0c31ab5c(iRam200c9fe8,auStack_90,&uStack_94);
      if (((((int)(uStack_94 << 0x1f) < 0) &&
           (uVar1 = FUN_0c31afe0(0x2cb57970,0), uVar1 != bRam200c9fda)) && ((uVar1 & 0xff) < 8)) &&
         ((int)((0xd9U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
        bRam200c9fda = (byte)uVar1;
        FUN_0c130d20(6,0x2cb5798c);
      }
      if (((int)(uStack_94 << 0x1e) < 0) &&
         (uVar1 = FUN_0c31afe0(0x2cb5791c,0), uVar1 != bRam200c9fd8)) {
        if (uVar1 == 0) {
          FUN_0c130d20(7,0x2cb579a8,0x2cd002c8,1);
          if (bRam200c9fd8 != 0) {
            dsc_exhale_cb();
            bRam200c9fd8 = 0;
            FUN_0c130d20(6,0x2cb579b4,0x2cb2e0d0);
          }
        }
        else {
          FUN_0c303da4(1);
        }
      }
      if (((int)(uStack_94 << 0x1d) < 0) &&
         (iVar2 = FUN_0c31afe0(0x2cb579c4,0), iVar2 != iRam200c9fdc)) {
        iRam200c9fdc = iVar2;
        FUN_0c2fc4bc();
      }
      if (((int)(uStack_94 << 0x1c) < 0) &&
         (uVar1 = FUN_0c31afe0(0x2cb57940,0), uVar1 != bRam200c9fd9)) {
        if (uVar1 == 0) {
          FUN_0c130d20(7,0x2cb579a8,0x2cd002c8,0);
          if (bRam200c9fd9 != 0) {
            FUN_0c303830();
            bRam200c9fd9 = 0;
            FUN_0c130d20(6,0x2cb579b4,0x2cb578bc);
          }
        }
        else {
          FUN_0c130d20(7,0x2cb578c4,0x2cd002e0,0);
          if (bRam200c9fd9 == 0) {
            iVar2 = FUN_0c3037d0();
            if (iVar2 == 0) {
              bRam200c9fd9 = 1;
              FUN_0c130d20(6,0x2cb57964,0x2cb578bc);
            }
            else {
              FUN_0c130d20(3,0x2ccbbf4c,0x2cb578d0);
            }
          }
        }
      }
    }
    return;
  }
  FUN_0c2f285c(uRam200c9fec);
  uRam200c9fec = 0;
  if (iRam200c9fe8 != 0) {
    CURLOPT_PROXY_SSLCERTTYPE();
  }
  iRam200c9fe8 = 0xffffffff;
  return;
}


