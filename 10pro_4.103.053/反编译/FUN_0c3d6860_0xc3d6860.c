// FUN_0c3d6860 @ 0xc3d6860  (thumb)

undefined4 * FUN_0c3d6860(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cda6cf4;
  FUN_0c3d67a8();
  if (param_1[8] != 0) {
    piVar2 = (int *)param_1[7];
    piVar1 = *(int **)(param_1[6] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[8] = 0;
    while (piVar2 != param_1 + 6) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  if (param_1[5] != 0) {
    piVar2 = (int *)param_1[4];
    piVar1 = *(int **)(param_1[3] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[5] = 0;
    while (piVar2 != param_1 + 3) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  return param_1;
}


