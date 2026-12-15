// FUN_0c789848 @ 0xc789848  (thumb)

void FUN_0c789848(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x230) == 0) {
    uVar1 = FUN_0c8f7330(0xf0005,0xc787fd1,0,param_1);
    *(undefined4 *)(param_1 + 0x230) = uVar1;
  }
  if (param_3 == 0) {
    (*(code *)0x1c065579)(param_1 + 0x278,param_2,param_4);
    return;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x278,param_2,param_3,param_4);
  return;
}


