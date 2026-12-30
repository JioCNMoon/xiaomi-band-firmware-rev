// FUN_0c219140 @ 0xc219140  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c219156) */
/* WARNING: Removing unreachable block (ram,0x0c21914a) */

void FUN_0c219140(void)

{
  int unaff_r4;
  int *unaff_r5;
  char in_CY;
  
  if (in_CY == '\0') {
    return;
  }
  *unaff_r5 = unaff_r4;
  iRam200cad44 = unaff_r4;
  iRam200cae08 = unaff_r4;
  if (iRam200cad34 != 0) {
    dateMonthLow();
    iRam200cad34 = unaff_r4;
  }
  FUN_0c218054();
  FUN_0c06b0e8(6,0x2c69a3fd,0x2c69b104,0x2c69bedd);
  return;
}


