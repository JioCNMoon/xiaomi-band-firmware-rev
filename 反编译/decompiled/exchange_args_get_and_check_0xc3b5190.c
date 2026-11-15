/* exchange_args_get_and_check @ 0xc3b5190 */

void exchange_args_get_and_check(void)

{
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  
  func_0x0c3b2410();
  *(undefined4 *)(unaff_r4 + 0x48) = 0;
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    *(undefined4 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xc) = 10;
    func_0x0c3b5010();
  }
  *unaff_r6 = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x41) = 1;
  return;
}

