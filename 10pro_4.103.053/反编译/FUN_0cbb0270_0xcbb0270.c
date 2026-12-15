// FUN_0cbb0270 @ 0xcbb0270  (thumb)

void FUN_0cbb0270(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *piRam2014fb30;
    FUN_0cbb0f14();
    if (iVar2 + 8U < iVar2 + 0x28U) {
      piVar1 = (int *)(iVar2 + 4);
      do {
        piVar1 = piVar1 + 1;
        if (*piVar1 != 0) {
          FUN_0cbb5f4c(*piVar1 + -4);
        }
      } while ((int *)(iVar2 + 0x24) != piVar1);
    }
    FUN_0cbb5f4c(*(undefined4 *)(*piRam2014fb30 + 0x38));
    FUN_0cbb5f4c(*(undefined4 *)(*piRam2014fb30 + 0x3c));
    FUN_0cbb5f4c(*piRam2014fb30);
    FUN_0cb605e0(param_1);
    piRam2014fb30 = (int *)0x0;
    return;
  }
  return;
}


