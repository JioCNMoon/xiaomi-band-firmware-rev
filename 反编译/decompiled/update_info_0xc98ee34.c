/* update_info @ 0xc98ee34 */

void update_info(void)

{
  int unaff_r4;
  
  func_0x0ca00924();
  *(undefined4 *)(unaff_r4 + 0x68) = 0;
  *(undefined2 *)(unaff_r4 + 0x6c) = 0;
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(unaff_r4 + 0x59) = 1;
  func_0x0ca00a2c(uRam0c98ee58);
  return;
}

