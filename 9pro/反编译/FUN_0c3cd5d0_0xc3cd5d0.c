// FUN_0c3cd5d0 @ 0xc3cd5d0  (thumb)

void FUN_0c3cd5d0(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_0c3cd49c();
    FUN_0c3c6ffc(param_1);
    FUN_0c3c9d0c(param_1);
    piVar1 = param_1;
    if (*(char *)((int)param_1 + 0x25) == '\a') {
      do {
        if ((code *)piVar1[0xc] != (code *)0x0) {
          (*(code *)piVar1[0xc])(param_1,9,0);
          return;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}


