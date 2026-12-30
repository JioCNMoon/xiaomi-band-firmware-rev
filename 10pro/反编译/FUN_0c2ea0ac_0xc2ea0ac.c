// FUN_0c2ea0ac @ 0xc2ea0ac  (thumb)

void FUN_0c2ea0ac(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    param_1[1] = 0;
    param_1[2] = param_2;
    *param_1 = param_2;
    (**(code **)(param_2 + 8))();
    return;
  }
  return;
}


