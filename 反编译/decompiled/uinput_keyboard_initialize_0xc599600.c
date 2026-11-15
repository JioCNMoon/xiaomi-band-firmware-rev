/* uinput_keyboard_initialize @ 0xc599600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uinput_keyboard_initialize(void)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(undefined2 *)(unaff_r7 + 8) = 1;
    *(undefined4 *)(unaff_r7 + 0x10) = 2;
  }
  (**(code **)(_DAT_0c599630 + 4))(unaff_r7 + 4);
  return;
}

