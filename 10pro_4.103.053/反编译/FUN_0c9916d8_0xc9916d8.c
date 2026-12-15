// FUN_0c9916d8 @ 0xc9916d8  (thumb)

void FUN_0c9916d8(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c991860();
      FUN_0c991af0(10);
      FUN_0c9919bc(piVar1);
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      FUN_0c991a9c();
      FUN_0c991af0(10);
      FUN_0c991acc(piVar1 + 1);
      piVar1[1] = 0;
    }
    FUN_0ca1d2fc(piVar1 + 2);
    FUN_0ca1d31c(piVar1 + 10);
    FUN_0c9917bc(piVar1);
    *param_1 = 0;
  }
  return;
}


