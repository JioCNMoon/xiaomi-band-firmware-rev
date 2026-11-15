/* env @ 0xc12bc8c */

undefined4 env(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r9;
  uint unaff_r10;
  
  if ((param_3 != 0) && ((unaff_r10 & 8) == 0)) {
    func_0x0c13904c(param_3);
  }
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x7e) = unaff_r9;
  func_0x0c12bcc8();
  return 0;
}

