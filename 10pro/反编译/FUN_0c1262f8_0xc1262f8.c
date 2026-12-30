// FUN_0c1262f8 @ 0xc1262f8  (thumb)

undefined4 * FUN_0c1262f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_00000278;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  puVar1 = (undefined4 *)FUN_0c124180(0x2cb299a0,0x9f,0);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 4) != '\0') {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      return puVar1;
    }
    puVar2 = (undefined4 *)aod_alarm_cb(*puVar1,in_stack_00000278);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    return puVar2;
  }
  iVar3 = FUN_0c124180(0x2cb299a0,0xaf,0);
  if (iVar3 != 0) {
    return (undefined4 *)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 0xc));
  }
  iVar3 = FUN_0c124180(0x2cb299a0,0xd5,0);
  if (iVar3 != 0) {
    return (undefined4 *)((*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4)) - *(int *)(iVar3 + 8));
  }
  piVar4 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x1;
  }
  return puVar1;
}


