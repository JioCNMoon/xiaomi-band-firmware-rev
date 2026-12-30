// FUN_0c474a9c @ 0xc474a9c  (thumb)

void FUN_0c474a9c(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x19;
  while (param_1 != piVar1) {
    param_1 = param_1 + 1;
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
  }
  return;
}


