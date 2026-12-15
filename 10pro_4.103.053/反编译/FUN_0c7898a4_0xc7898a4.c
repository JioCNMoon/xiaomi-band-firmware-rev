// FUN_0c7898a4 @ 0xc7898a4  (thumb)

void FUN_0c7898a4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x930) == 0) {
    uVar1 = FUN_0c8f7330(0x1d0003,0xc7895c5,0,param_1);
    *(undefined4 *)(param_1 + 0x930) = uVar1;
  }
  if (param_3 == 0) {
    (*(code *)0x1c065579)(param_1 + 0x934,param_2,param_4);
    return;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x934,param_2,param_3,param_4);
  return;
}


