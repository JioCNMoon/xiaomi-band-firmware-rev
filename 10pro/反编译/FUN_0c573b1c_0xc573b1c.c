// FUN_0c573b1c @ 0xc573b1c  (thumb)

void FUN_0c573b1c(void)

{
  FUN_0c130d20(6,0x2cbdc274,0x2cbdc210,0x2cd38334);
  iRam2011d2f0 = iRam2011d2f0 + -1;
  if (iRam2011d2f0 == 0) {
    if (iRam2011d2fc != 0) {
      FUN_0c9e5108();
      iRam2011d2fc = 0;
    }
    if (iRam2011d2f8 != 0) {
      FUN_0c9e5108();
      iRam2011d2f8 = 0;
    }
    if (iRam2011d2f4 != 0) {
      FUN_0c9e5108();
      iRam2011d2f4 = 0;
    }
  }
  return;
}


