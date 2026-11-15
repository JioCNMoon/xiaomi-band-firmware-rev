/* pidof @ 0xc07c734 */

void pidof(void)

{
  uint uVar1;
  int unaff_r8;
  
  do {
    uVar1 = 0;
    do {
      func_0x0c07bcc4(*(undefined4 *)(*(int *)(unaff_r8 + 0x2b4) + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(unaff_r8 + 0x2d0));
    do {
      unaff_r8 = func_0x0c07cd10(unaff_r8);
      if (unaff_r8 == 0) {
        return;
      }
    } while (*(int *)(unaff_r8 + 0x2d0) == 0);
  } while( true );
}

