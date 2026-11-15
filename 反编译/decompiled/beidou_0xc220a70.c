/* beidou @ 0xc220a70 */

undefined4 beidou(void)

{
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(int *)(unaff_r5 + 0x5c) << 0xb < 0) {
      func_0x0c1241d4(uRam0c220ac0,0x575);
      return 0xffffffe0;
    }
    func_0x0c21c204(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x74,4);
  }
  else {
    func_0x0c21ff28();
  }
  return 0;
}

