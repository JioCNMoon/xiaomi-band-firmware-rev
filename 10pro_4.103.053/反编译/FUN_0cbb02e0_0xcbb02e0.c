// FUN_0cbb02e0 @ 0xcbb02e0  (thumb)

void FUN_0cbb02e0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)*puRam2014fb30;
  if (*piVar1 == 0) {
    if (param_3 != 0) {
      FUN_0cbb0b7c();
      *(int *)*puRam2014fb30 = param_3;
      return;
    }
  }
  else if (param_3 == 0) {
    FUN_0cbb0f14();
    piVar1 = (int *)*puRam2014fb30;
  }
  *piVar1 = param_3;
  return;
}


