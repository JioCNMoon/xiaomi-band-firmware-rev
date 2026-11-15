// FUN_0c2560a0 @ 0xc2560a0  (FUN_0c3a2658)

undefined4 FUN_0c2560a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x81c) == *(int *)(param_2 + 0x3c) &&
      *(int *)(param_1 + 0x818) == *(int *)(param_2 + 0x38)) {
    if (*(char *)(param_2 + 0x312) != '\0') {
      func_0x0c23bb1c(param_2,1,*(char *)(param_2 + 0x312),param_2,param_4);
    }
    return 1;
  }
  return 0;
}


