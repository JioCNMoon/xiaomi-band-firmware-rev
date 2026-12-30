// FUN_0c6e5bbc @ 0xc6e5bbc  (thumb)

void FUN_0c6e5bbc(int param_1,int param_2)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 unaff_r10;
  undefined4 unaff_s16;
  undefined4 in_stack_00000004;
  
  func_0x0c4c7d80(param_1 + unaff_r4,param_2 + unaff_r4);
  *(undefined4 *)(unaff_r4 + unaff_r5 * 4) = in_stack_00000004;
  *(undefined4 *)(unaff_r4 + unaff_r5 * 4 + 800) = unaff_s16;
  *(undefined1 *)(unaff_r5 + unaff_r4 + 0x640) = unaff_r10;
  *(int *)(unaff_r4 + 0x708) = unaff_r6 + 1;
  return;
}


