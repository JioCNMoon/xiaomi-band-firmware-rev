// FUN_0ca68d7c @ 0xca68d7c  (thumb)

undefined4 FUN_0ca68d7c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x94);
  while (piVar1 != (int *)0x0) {
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x94) = iVar2, iVar2 != 0) {
      *piVar1 = 0;
      FUN_0ca69260();
      piVar1 = *(int **)(param_1 + 0x94);
      if (piVar1 == (int *)0x0) goto LAB_0ca68da0;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    *piVar1 = 0;
    FUN_0ca69260();
    piVar1 = *(int **)(param_1 + 0x94);
  }
LAB_0ca68da0:
  piVar1 = *(int **)(param_1 + 0x9c);
  while (piVar1 != (int *)0x0) {
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x9c) = iVar2, iVar2 != 0) {
      *piVar1 = 0;
      FUN_0ca69260();
      piVar1 = *(int **)(param_1 + 0x9c);
      if (piVar1 == (int *)0x0) goto LAB_0ca68dbe;
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *piVar1 = 0;
    FUN_0ca69260();
    piVar1 = *(int **)(param_1 + 0x9c);
  }
LAB_0ca68dbe:
  FUN_0ca4650c(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return 0;
}


