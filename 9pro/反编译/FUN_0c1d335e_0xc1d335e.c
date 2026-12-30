// FUN_0c1d335e @ 0xc1d335e  (thumb)

void FUN_0c1d335e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 < 10) {
    param_4 = 1;
  }
  else {
    param_4 = param_4 / 10;
  }
  *(int *)(param_1 + 0x70) = param_4;
  FUN_0c1d3248();
  return;
}


