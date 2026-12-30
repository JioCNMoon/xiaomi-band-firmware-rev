// FoH @ 0xc122fc0  (thumb)

void FoH(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_0c1221d4(0,param_2,0);
      return;
    }
    param_1 = *(int *)(param_1 + 0xda4);
  }
  FUN_0c1221d4(param_1,param_2,0);
  return;
}


