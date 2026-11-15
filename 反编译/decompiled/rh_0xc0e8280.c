/* rh @ 0xc0e8280 */

undefined4 rh(void)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 **)(unaff_r5 + unaff_r6 + 0xf8) = unaff_r4;
  if ((code *)*unaff_r4 != (code *)0x0) {
    (*(code *)*unaff_r4)();
  }
  return 0;
}

