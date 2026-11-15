/* layoutApplyToWidget @ 0xc4484e8 */

void layoutApplyToWidget(void)

{
  int unaff_r4;
  
  if (!SBORROW4(unaff_r4,0xb9)) {
    return;
  }
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    return;
  }
  func_0x0c130d74(3,uRam0c448514,uRam0c448510,uRam0c44850c);
  return;
}

