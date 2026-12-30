// FUN_0c0834f0 @ 0xc0834f0  (thumb)

int FUN_0c0834f0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    param_1 = 0;
    for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


