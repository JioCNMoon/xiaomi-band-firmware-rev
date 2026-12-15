// FUN_0ca5611c @ 0xca5611c  (thumb)

void FUN_0ca5611c(int *param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_1[1] != 0) {
    uVar1 = 0;
    do {
      (*param_2)(uVar1 * 100 + *param_1,param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[1]);
  }
  return;
}


