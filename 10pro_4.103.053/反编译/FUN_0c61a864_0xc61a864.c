// FUN_0c61a864 @ 0xc61a864  (thumb)

void FUN_0c61a864(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x144) = 0;
    param_2 = extraout_r1;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x1c,param_2,param_3,param_4);
  return;
}


