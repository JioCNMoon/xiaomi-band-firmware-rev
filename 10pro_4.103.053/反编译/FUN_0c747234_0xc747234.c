// FUN_0c747234 @ 0xc747234  (thumb)

void FUN_0c747234(void)

{
  int *piVar1;
  
  if (piRam2010d050 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ca0,0x2cc874b8,0x2cc52434);
  }
  else {
    piVar1 = piRam2010d050;
    if (piRam2010d050[1] != 0) {
      func_0x0c596b38();
      piVar1 = piRam2010d050;
      piRam2010d050[1] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c88e50c();
      piVar1 = piRam2010d050;
      *piRam2010d050 = 0;
    }
    if (piVar1[7] != 0) {
      FUN_0c735e18();
      piVar1 = piRam2010d050;
      piRam2010d050[7] = 0;
    }
    func_0x0c596b38(piVar1);
    piRam2010d050 = (int *)0x0;
  }
  return;
}


