// FUN_0c5eaab0 @ 0xc5eaab0  (thumb)

undefined4 * FUN_0c5eaab0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cdc3470;
  if (param_1[0x34] != -1) {
    FUN_0ca2661c();
  }
  if (param_1[0x33] != 0) {
    piVar2 = (int *)param_1[0x32];
    piVar1 = *(int **)(param_1[0x31] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x33] = 0;
    while (piVar2 != param_1 + 0x31) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  FUN_0c553b50(param_1);
  FUN_0c9c1eac(param_1,0xd8);
  return param_1;
}


