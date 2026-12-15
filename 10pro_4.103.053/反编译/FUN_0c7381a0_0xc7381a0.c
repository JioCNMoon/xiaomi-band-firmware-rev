// FUN_0c7381a0 @ 0xc7381a0  (thumb)

void FUN_0c7381a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x10) = 0;
    param_2 = extraout_r1;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x14,param_2,param_3,param_4);
  return;
}


