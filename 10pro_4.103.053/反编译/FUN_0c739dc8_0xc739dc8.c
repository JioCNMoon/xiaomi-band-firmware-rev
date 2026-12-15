// FUN_0c739dc8 @ 0xc739dc8  (thumb)

void FUN_0c739dc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x30) = 0;
    param_2 = extraout_r1;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x34,param_2,param_3,param_4);
  return;
}


