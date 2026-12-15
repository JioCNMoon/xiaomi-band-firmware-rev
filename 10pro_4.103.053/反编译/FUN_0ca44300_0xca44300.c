// FUN_0ca44300 @ 0xca44300  (thumb)

void FUN_0ca44300(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    FUN_0ca57f88(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}


