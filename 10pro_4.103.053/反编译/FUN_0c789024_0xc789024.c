// FUN_0c789024 @ 0xc789024  (thumb)

void FUN_0c789024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x92c) != 0) {
    return;
  }
  uVar1 = FUN_0c8a620c(0xe0000006,0x2cc94260,param_3,0,param_4);
  *(undefined4 *)(param_1 + 0x92c) = uVar1;
  return;
}


