// FUN_0c303930 @ 0xc303930  (thumb)

void FUN_0c303930(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x24);
    (*pcVar1)(param_1,1,param_3,pcVar1,param_4);
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 100;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 200;
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  return;
}


