/* alternate @ 0xc9b5d20 */

void alternate(void)

{
  int iVar1;
  int unaff_r4;
  
  if ((*(int *)(unaff_r4 + 0xb4) != 100) &&
     (iVar1 = func_0x0ca00fec(*(undefined4 *)(unaff_r4 + 0xb8),800), iVar1 != 0)) {
    *(undefined4 *)(unaff_r4 + 0xb4) = 100;
    *(int *)(unaff_r4 + 0xb8) = iVar1;
  }
  func_0x0ca00114();
  func_0x0ca00114();
  func_0x0ca00324();
  func_0x0c404d64();
  func_0x0ca011dc();
  return;
}

