/* anim_create @ 0xc9b2bfc */

void anim_create(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  
  *(undefined4 *)(param_1 + 4) = unaff_r4[1];
  *unaff_r4 = param_4;
  unaff_r4[1] = param_4;
  *(undefined1 *)((int)unaff_r4 + 0x1d) = unaff_r5;
  *unaff_r4 = *(undefined4 *)(param_2 + 0xe0);
  unaff_r4[1] = (undefined4 *)(param_2 + 0xe0);
  *(undefined4 **)(*(int *)(param_3 + 0xe0) + 4) = unaff_r4;
  *(undefined4 **)(param_3 + 0xe0) = unaff_r4;
  func_0x0c9b0e60();
  func_0x0c9b0214();
  func_0x0c9b1508();
  func_0x0c9b1aec();
  func_0x0c9b03b4();
  return;
}

