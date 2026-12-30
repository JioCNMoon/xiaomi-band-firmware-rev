// FUN_0c1b3206 @ 0xc1b3206  (thumb)

void FUN_0c1b3206(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(param_4 + unaff_r4 * 8) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160) * 8 + 4) = param_3;
  *(undefined4 *)(param_1 + 0x168) = param_2;
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
  *(undefined4 *)(param_1 + 0x164) = param_3;
  return;
}


