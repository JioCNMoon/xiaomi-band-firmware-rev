// FUN_0ca420b8 @ 0xca420b8  (thumb)

undefined4 * FUN_0ca420b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = (int *)FUN_0ca3dfe4(0x2ccfc91c,0xd0,0);
    puVar1 = (undefined4 *)*piVar2;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x1;
    }
    return puVar1;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    return param_1;
  }
  puVar1 = (undefined4 *)FUN_0ca57f88(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return puVar1;
}


