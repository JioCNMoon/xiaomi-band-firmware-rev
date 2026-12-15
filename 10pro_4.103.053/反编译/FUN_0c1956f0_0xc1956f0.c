// FUN_0c1956f0 @ 0xc1956f0  (thumb)

void FUN_0c1956f0(void)

{
  int iVar1;
  
  uRam201169da = 0;
  uRam201169d9 = 0;
  if (cRam201169d8 != '\0') {
    cRam201169d8 = '\0';
    if (iRam2011695c == 0) {
      func_0x0c195f24(3,0,0x2ccc08c0,0x2cca40b8,0x2cdf9a38);
    }
    else {
      iVar1 = func_0x0c195f8c(iRam2011695c,0x201169dc,0x2cd93f6c,0x1c080ed1);
      if (-1 < iVar1) {
        uRam201169da = 1;
        func_0x0c195f24(6,0,0x2ccc08a0,0x2cca40b8,0x2cdf9a38);
        return;
      }
      func_0x0c195f24(3,0,0x2ccc087c,0x2cca40b8,0x2cdf9a38);
    }
  }
  return;
}


