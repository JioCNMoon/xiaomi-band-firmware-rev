// cubicOut @ 0xc9b359c  (thumb)

void cubicOut(void)

{
  int iVar1;
  
  if ((cRam2013f51c != '\0') && (cRam2013f6f8 != '\0')) {
    if (0 < iRam2013f524) {
      FUN_0c9b1984(0x2ccadf40,0);
      return;
    }
    uRam2013f601 = 3;
    iVar1 = FUN_0c9aecd8();
    if (iVar1 == 0) {
      FUN_0c9b17b8(0x2ccadf40,1);
    }
    else {
      FUN_0c130d20(4,0x2ccade6c,0x2ccad3b4,0x2cdbbbac,0x2ccadf40);
    }
    uRam2013f601 = 0;
  }
  return;
}


