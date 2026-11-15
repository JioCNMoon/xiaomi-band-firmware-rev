/* double @ 0xc625974 */

undefined4 double(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
  *(undefined1 *)(param_4 + unaff_r4) = param_3;
  func_0x0c60c5a4();
  return 1;
}

