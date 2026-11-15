/* crack_key_out_print @ 0xc2f14d0 */

undefined4 crack_key_out_print(undefined4 param_1)

{
  char cVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x40) = param_1;
  func_0x0c130b0c(unaff_r7 + 0x44);
  cVar1 = func_0x0c2ec4d0();
  if ((cVar1 != '\0') || (*(int *)(unaff_r7 + 0x10) == 0 && *(int *)(unaff_r7 + 0x14) == 0)) {
    func_0x0c2e9848(*(undefined4 *)(unaff_r4 + 0xa4));
    *(undefined4 *)(unaff_r4 + 0xa4) = 0;
    unaff_r6 = 0;
  }
  return unaff_r6;
}

