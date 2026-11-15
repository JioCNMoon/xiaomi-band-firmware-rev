/* motion_detect @ 0xc30602c */

void motion_detect(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  int unaff_r7;
  int in_lr;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(short *)(unaff_r7 + 0x14) = (short)param_3;
  *(undefined1 *)(param_4 + in_lr + 10) = unaff_r4;
  func_0x0c2e8fbc(param_2,unaff_r7 + 4);
  func_0x0c12a864(uRam0c30607c,unaff_r7 + 4);
  return;
}

