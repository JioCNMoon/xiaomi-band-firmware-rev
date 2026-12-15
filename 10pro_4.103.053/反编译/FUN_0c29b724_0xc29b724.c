// FUN_0c29b724 @ 0xc29b724  (thumb)

void FUN_0c29b724(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    FUN_0c299d00(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}


