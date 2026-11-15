/* IE @ 0xc07c740 */

void IE(undefined4 param_1)

{
  uint unaff_r4;
  int unaff_r8;
  
  do {
    func_0x0c07bcc4(param_1);
    unaff_r4 = unaff_r4 + 1;
    if (*(uint *)(unaff_r8 + 0x2d0) <= unaff_r4) {
      do {
        unaff_r8 = func_0x0c07cd10(unaff_r8);
        if (unaff_r8 == 0) {
          return;
        }
      } while (*(int *)(unaff_r8 + 0x2d0) == 0);
      unaff_r4 = 0;
    }
    param_1 = *(undefined4 *)(*(int *)(unaff_r8 + 0x2b4) + unaff_r4 * 4);
  } while( true );
}

