// FUN_0c75532c @ 0xc75532c  (thumb)

void FUN_0c75532c(void)

{
  int *piVar1;
  
  if (iRam2010d494 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddab60,0x2cc89004,0x2cc52434);
  }
  else {
    piVar1 = (int *)(iRam2010d494 + 8);
    *(undefined1 *)(iRam2010d494 + 0x18) = 0;
    if (*piVar1 != 0) {
      FUN_0c73885c(*piVar1);
      *(undefined4 *)(iRam2010d494 + 8) = 0;
    }
    func_0x0c596b38();
    iRam2010d494 = 0;
    FUN_0ca4ef40(6,0,0x2cc4de30,0x2cc87ddc,0x2cddab60);
  }
  return;
}


