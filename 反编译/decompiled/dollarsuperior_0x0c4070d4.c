/* trimStart @ 0xc4070d4 */

void trimStart(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  *(int *)(unaff_r4 + 0x24) = param_2;
  unaff_r7[0xc] = param_4;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r5;
  unaff_r7[9] = 0;
  unaff_r7[10] = param_2;
  unaff_r7[0xb] = param_3;
  *(undefined2 *)(unaff_r7 + 0x11) = 0xffff;
  func_0x0c4c7d34();
  return;
}

