/* Error_onRegister @ 0xc3b35f0 */

undefined4 Error_onRegister(void)

{
  int in_r3;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 4) {
      *(undefined1 *)(unaff_r5 + 0x21) = 0;
    }
  }
  else {
    *(undefined1 *)(unaff_r5 + 0x21) = 1;
  }
  return 0;
}

