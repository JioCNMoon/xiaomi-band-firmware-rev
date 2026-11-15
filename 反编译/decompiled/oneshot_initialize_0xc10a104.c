/* oneshot_initialize @ 0xc10a104 */

void oneshot_initialize(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_r9;
  char in_OV;
  undefined4 in_cr15;
  
  coprocessor_storelong(1,in_cr15,unaff_r7);
  if (in_OV == '\0') {
    *(int *)(unaff_r5 + 0x20) = *(int *)(unaff_r5 + 0x20) + -1;
    func_0x0c126bf4();
    if ((*(int *)(unaff_r5 + 0x30) == 0) && (*(int *)(unaff_r9 + 0x14) != 0)) {
      func_0x0c13904c();
    }
    func_0x0c13904c();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  return;
}

