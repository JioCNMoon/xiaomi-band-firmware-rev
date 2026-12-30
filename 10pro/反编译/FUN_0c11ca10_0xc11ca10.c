// FUN_0c11ca10 @ 0xc11ca10  (thumb)

undefined4 FUN_0c11ca10(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
  if (*(int *)(param_1 + 0x7c) == 0) {
    uVar1 = (**(code **)(param_1 + 0xa8))
                      (param_1,param_2 - *(int *)(param_1 + 0xfc),0,*(code **)(param_1 + 0xa8),
                       param_4);
    return uVar1;
  }
  return 1;
}


