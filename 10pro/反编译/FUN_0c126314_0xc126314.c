// FUN_0c126314 @ 0xc126314  (thumb)

undefined4 * FUN_0c126314(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      return param_1;
    }
    puVar1 = (undefined4 *)aod_alarm_cb(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    return puVar1;
  }
  iVar2 = FUN_0c124180(0x2cb299a0,0xaf,0);
  if (iVar2 != 0) {
    return (undefined4 *)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc));
  }
  iVar2 = FUN_0c124180(0x2cb299a0,0xd5,0);
  if (iVar2 != 0) {
    return (undefined4 *)((*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4)) - *(int *)(iVar2 + 8));
  }
  piVar3 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x1;
  }
  return puVar1;
}


