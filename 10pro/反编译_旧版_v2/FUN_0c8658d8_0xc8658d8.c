// FUN_0c8658d8 @ 0xc8658d8  (FUN_0c3a2658)

undefined4 * FUN_0c8658d8(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cdb1884;
  windLevel();
  if (param_1[9] != 0) {
    piVar2 = (int *)param_1[8];
    piVar1 = *(int **)(param_1[7] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[9] = 0;
    while (piVar2 != param_1 + 7) {
      piVar1 = (int *)piVar2[1];
      func_0x0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  if (param_1[6] != 0) {
    piVar2 = (int *)param_1[5];
    piVar1 = *(int **)(param_1[4] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[6] = 0;
    while (piVar2 != param_1 + 4) {
      piVar1 = (int *)piVar2[1];
      func_0x0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  return param_1;
}


