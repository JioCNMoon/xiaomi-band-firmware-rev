/* Ocircumflexsmall @ 0xc7cc100 */

void Ocircumflexsmall(undefined4 param_1)

{
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_function2(6,7,0,in_cr4,in_cr1,in_cr4);
  *(undefined4 *)(unaff_r7 + 0x84) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x68) = param_1;
  func_0x0c7cbcb4();
  func_0x0c13904c();
  return;
}

