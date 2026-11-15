/* textIndent @ 0xc9d5e38 */

void textIndent(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  
  if (param_4 + 1U < param_2) {
    *(uint *)(unaff_r5 + 0x1c) = param_4 + 1U;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = param_3;
  }
  func_0x0c9b9254();
  func_0x0c9b9244();
  return;
}

