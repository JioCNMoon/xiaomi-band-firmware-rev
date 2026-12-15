// FUN_0c789900 @ 0xc789900  (thumb)

void FUN_0c789900(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x234) == 0) {
    uVar1 = FUN_0c8f7330(0xf002e,0xc787fad,0,param_1);
    *(undefined4 *)(param_1 + 0x234) = uVar1;
  }
  if (param_3 == 0) {
    (*(code *)0x1c065579)(param_1 + 0x238,param_2,param_4);
    return;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x238,param_2,param_3,param_4);
  return;
}


