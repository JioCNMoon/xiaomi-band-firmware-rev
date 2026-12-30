// FUN_0c23e100 @ 0xc23e100  (thumb)

void FUN_0c23e100(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    FUN_0c23c658(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}


