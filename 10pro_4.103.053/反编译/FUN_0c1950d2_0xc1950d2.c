// FUN_0c1950d2 @ 0xc1950d2  (thumb)

void FUN_0c1950d2(void)

{
  int iVar1;
  
  if (iRam20116960 != 0) {
    func_0x0c196104(1);
    FUN_0c169020(*(undefined4 *)(iRam20116960 + 0xc));
    func_0x0c196104(0);
  }
  if (cRam201169da == '\0') {
    func_0x0c195f24(4,0,0x2ccc08f0,0x2cca40b8,0x2cdf9a48);
  }
  else if (cRam201169d9 == '\0') {
    iVar1 = func_0x0c195c5c(0x201169dc);
    if (iVar1 < 0) {
      func_0x0c195f24(3,0,0x2ccc0918,0x2cca40b8,0x2cdf9a48);
    }
    else {
      func_0x0c195fdc(0x201169dc,0x1c081445);
      cRam201169d9 = '\x01';
    }
  }
  else {
    uRam201169d8 = 0;
  }
  return;
}


