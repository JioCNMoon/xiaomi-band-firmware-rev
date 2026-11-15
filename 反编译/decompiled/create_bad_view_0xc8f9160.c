/* create_bad_view @ 0xc8f9160 */

undefined4 create_bad_view(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while( true ) {
    if (param_4 == param_1) {
      func_0x0c8f8e6c();
      func_0x0c8f8e6c(*(undefined4 *)(unaff_r8 + 4));
      func_0x0c2e14b4(*(undefined4 *)(unaff_r6 + 8),*(undefined4 *)(unaff_r8 + 8));
      func_0x0c8f8bdc(*(undefined4 *)(unaff_r6 + 4));
      if (unaff_r5 != unaff_r4) {
        func_0x0c2e0d70(*(undefined4 *)(unaff_r6 + 8));
      }
      return 0;
    }
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r5) break;
    param_4 = *(int *)(unaff_r4 + 8);
  }
  func_0x0c8f8e6c();
  func_0x0c8f8e6c(*(undefined4 *)(unaff_r8 + 4));
  func_0x0c2e14b4(*(undefined4 *)(unaff_r6 + 8),*(undefined4 *)(unaff_r8 + 8));
  func_0x0c8f8bdc(*(undefined4 *)(unaff_r6 + 4));
  return 0;
}

