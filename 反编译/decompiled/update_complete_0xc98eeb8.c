/* update_complete @ 0xc98eeb8 */

void update_complete(void)

{
  int unaff_r4;
  
  func_0x0ca00dec();
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(unaff_r4 + 0x59) = 1;
  func_0x0ca00a2c(uRam0c98eed8);
  return;
}

