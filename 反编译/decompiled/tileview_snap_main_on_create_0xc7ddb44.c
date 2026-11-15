/* tileview_snap_main_on_create @ 0xc7ddb44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tileview_snap_main_on_create(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = _DAT_0c7ddb90;
  if (param_1[5] != 0) {
    piVar3 = (int *)param_1[4];
    piVar1 = *(int **)(param_1[3] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[5] = 0;
    while (piVar3 != param_1 + 3) {
      piVar1 = (int *)piVar3[1];
      func_0x0c6888b8(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  *param_1 = uRam0c7ddb94;
  if (((int *)param_1[2] != (int *)0x0) && (iVar2 = param_1[1], iVar2 != 0)) {
    *(int *)param_1[2] = iVar2;
    *(undefined4 *)(iVar2 + 4) = param_1[2];
  }
  return param_1;
}

