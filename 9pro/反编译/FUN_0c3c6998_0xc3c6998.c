// FUN_0c3c6998 @ 0xc3c6998  (thumb)

void FUN_0c3c6998(int *param_1)

{
  int *piVar1;
  
  do {
    piVar1 = param_1 + 1;
    if ((code *)*param_1 == (code *)0x0) {
      return;
    }
    (*(code *)*param_1)();
    param_1 = piVar1;
  } while (*piVar1 != 0);
  return;
}


