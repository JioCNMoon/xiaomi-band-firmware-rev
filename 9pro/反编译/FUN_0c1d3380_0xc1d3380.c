// FUN_0c1d3380 @ 0xc1d3380  (thumb)

void FUN_0c1d3380(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 < 0) {
    param_4 = -param_4;
  }
  if (param_4 < param_2) {
    param_4 = param_2;
  }
  if (param_3 <= param_4) {
    *(int *)(param_1 + 0x70) = param_3;
  }
  FUN_0c1d3248();
  return;
}


