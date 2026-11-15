/* creat_page_main @ 0xc780258 */

void creat_page_main(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int in_r12;
  undefined1 in_lr;
  
  *(undefined1 *)(param_4 + unaff_r5) = param_3;
  param_4 = param_4 + unaff_r5;
  *(undefined1 *)(param_4 + 1) = in_lr;
  *(byte *)(param_4 + 2) = (byte)(in_r12 << 1) | 1;
  *(undefined1 *)(param_4 + 3) = param_2;
  *(byte *)(param_4 + 4) = (byte)(unaff_r4 << 1) | 1;
  *(undefined1 *)(unaff_r4 + param_4 + 5) = unaff_r6;
  return;
}

