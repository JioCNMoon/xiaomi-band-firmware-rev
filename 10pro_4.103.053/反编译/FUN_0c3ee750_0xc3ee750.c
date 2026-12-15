// FUN_0c3ee750 @ 0xc3ee750  (thumb)

undefined4 * FUN_0c3ee750(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = *(int **)(param_2 + 0xb4);
  if (piVar1 != (int *)0x0) {
    while( true ) {
      if ((int)((uint)*(byte *)(piVar1 + 2) << 0x1f) < 0) {
        FUN_0c9c25bc(param_1,piVar1[4],piVar1[3]);
        piVar1 = (int *)*piVar1;
      }
      else {
        FUN_0c9c25bc(param_1,(int)piVar1 + 9,*(byte *)(piVar1 + 2) >> 1);
        piVar1 = (int *)*piVar1;
      }
      if (piVar1 == (int *)0x0) break;
      FUN_0c9c303c(param_1,0x2cce0c80);
    }
  }
  return param_1;
}


