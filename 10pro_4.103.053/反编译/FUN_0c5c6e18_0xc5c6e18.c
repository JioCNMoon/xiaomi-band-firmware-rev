// FUN_0c5c6e18 @ 0xc5c6e18  (thumb)

void FUN_0c5c6e18(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 8) != '\x01') {
    return;
  }
  piVar1 = *(int **)(param_1 + 0xa8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0c54f3e8();
    piVar1 = *(int **)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (piVar1 == (int *)0x0) goto LAB_0c5c6e40;
  }
  if (*piVar1 == 0) {
LAB_0c5c6e7a:
    FUN_0c9c1eac(piVar1,4);
  }
  else {
    FUN_0caf4680();
    *piVar1 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) goto LAB_0c5c6e7a;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
LAB_0c5c6e40:
  FUN_0c5c6778(param_1);
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}


