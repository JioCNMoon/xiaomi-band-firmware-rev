// cubicInOut @ 0xc9b3608  (thumb)

void cubicInOut(void)

{
  int iVar1;
  
  if ((cRam2013f51d != '\0') && (cRam2013f6f9 != '\0')) {
    if (0 < iRam2013f524) {
      FUN_0c9b1984(0x2ccadf54,0);
      return;
    }
    uRam2013f601 = 7;
    iVar1 = FUN_0c9aecd8();
    if (iVar1 == 0) {
      FUN_0c9b17b8(0x2ccadf54,0x1d);
    }
    else {
      FUN_0c130d20(4,0x2ccade6c,0x2ccad3b4,0x2cdbbbac,0x2ccadf54);
    }
    uRam2013f601 = 0;
  }
  return;
}


