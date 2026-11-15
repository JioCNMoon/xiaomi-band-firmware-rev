/* m1_sector_crack @ 0xc2f14e2 */

undefined4 m1_sector_crack(void)

{
  char cVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0();
  if ((cVar1 != '\0') || (*(int *)(unaff_r7 + 0x10) == 0 && *(int *)(unaff_r7 + 0x14) == 0)) {
    func_0x0c2e9848(*(undefined4 *)(unaff_r4 + 0xa4));
    *(undefined4 *)(unaff_r4 + 0xa4) = 0;
    unaff_r6 = 0;
  }
  return unaff_r6;
}

