// FUN_0c875ece @ 0xc875ece  (thumb)

undefined4 * FUN_0c875ece(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  piVar1 = *(int **)(param_2 + 0xb4);
  if (piVar1 != (int *)0x0) {
    while( true ) {
      if ((int)((uint)*(byte *)(piVar1 + 2) << 0x1f) < 0) {
        FUN_0c15d1c0(param_1,piVar1[4],piVar1[3]);
        piVar1 = (int *)*piVar1;
      }
      else {
        FUN_0c15d1c0(param_1,(int)piVar1 + 9,*(byte *)(piVar1 + 2) >> 1);
        piVar1 = (int *)*piVar1;
      }
      if (piVar1 == (int *)0x0) break;
      FUN_0c15dc40(param_1,0x2cc2b850);
    }
  }
  return param_1;
}


