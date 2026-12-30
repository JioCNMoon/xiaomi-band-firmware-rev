// FUN_0c575d50 @ 0xc575d50  (thumb)

void FUN_0c575d50(void)

{
  FUN_0c130d20(6,0x2cbdc274,0x2cbdc210,0x2cd38570);
  iRam2011d3d4 = iRam2011d3d4 + -1;
  if (iRam2011d3d4 == 0) {
    if (iRam2011d3e0 != 0) {
      FUN_0c9e5108();
      iRam2011d3e0 = 0;
    }
    if (iRam2011d3dc != 0) {
      FUN_0c9e5108();
      iRam2011d3dc = 0;
    }
    if (iRam2011d3d8 != 0) {
      FUN_0c9e5108();
      iRam2011d3d8 = 0;
    }
  }
  return;
}


