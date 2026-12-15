// FUN_0c6a956c @ 0xc6a956c  (thumb)

void FUN_0c6a956c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      (**(code **)(param_1[1] + 4))();
      *param_1 = 0;
      param_1[1] = 0;
    }
    return;
  }
  return;
}


