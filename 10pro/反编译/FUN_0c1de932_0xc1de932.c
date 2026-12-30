// FUN_0c1de932 @ 0xc1de932  (thumb)

undefined4 FUN_0c1de932(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(param_2 + param_4 * 4);
  *(int *)(*(int *)(unaff_r8 + 0xd4) + param_4 * 4) = unaff_r4;
  *(int *)(unaff_r8 + 0xd0) = *(int *)(unaff_r8 + 0xd0) + 1;
  return 0xffffffff;
}


