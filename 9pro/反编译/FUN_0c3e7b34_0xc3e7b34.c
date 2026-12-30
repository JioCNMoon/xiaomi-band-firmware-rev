// FUN_0c3e7b34 @ 0xc3e7b34  (thumb)

void FUN_0c3e7b34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c3e7720(param_2,0xffffffff,param_3,param_4,param_4);
  if (*piVar1 == 0x2c6837f0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c1bef78(param_1,2);
    }
    *(int **)(param_1 + 0x38) = piVar1;
    FUN_0c1bba44(param_1,2);
  }
  else {
    FUN_0c105334(param_2,0xffffffff,0x2c759992);
  }
  return;
}


