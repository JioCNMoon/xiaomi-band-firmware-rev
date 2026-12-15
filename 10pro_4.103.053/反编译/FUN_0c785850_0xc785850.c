// FUN_0c785850 @ 0xc785850  (thumb)

void FUN_0c785850(void)

{
  undefined1 auStack_4b8 [4];
  int iStack_4b4;
  undefined1 uStack_4b0;
  
  if (cRam2010f8b4 != '\0') {
    if (iRam2010f8b0 == 0) {
      cRam2010f8b4 = '\0';
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cddf170);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc93848,0x2cddf170);
      func_0x0c596e18(auStack_4b8,0,0x4a0);
      uStack_4b0 = 5;
      iStack_4b4 = iRam2010f8b0;
      FUN_0c8f8d24(auStack_4b8);
      cRam2010f8b4 = '\0';
    }
  }
  return;
}


