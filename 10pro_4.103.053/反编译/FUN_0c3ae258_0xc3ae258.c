// FUN_0c3ae258 @ 0xc3ae258  (thumb)

undefined4 * FUN_0c3ae258(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cda49a0;
  if (param_1[0x28] != 0) {
    piVar2 = (int *)param_1[0x27];
    piVar1 = *(int **)(param_1[0x26] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x28] = 0;
    while (piVar2 != param_1 + 0x26) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  FUN_0c3a29a0(param_1);
  FUN_0c9c1eac(param_1,0xa4);
  return param_1;
}


