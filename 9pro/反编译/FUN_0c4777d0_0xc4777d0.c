// FUN_0c4777d0 @ 0xc4777d0  (thumb)

void FUN_0c4777d0(int param_1,int param_2)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x80) == -0x2483d8ee)) && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(iRam20098130 + 0x10))();
    }
    if ((uRam20098138 < 2) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      FUN_0c4777a6(param_1,param_2);
      if (*(int *)(param_1 + 0x68) != 0) {
        (**(code **)(iRam20098130 + 0x18))();
      }
    }
  }
  return;
}


