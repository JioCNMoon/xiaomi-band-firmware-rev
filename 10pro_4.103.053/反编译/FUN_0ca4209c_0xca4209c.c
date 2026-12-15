// FUN_0ca4209c @ 0xca4209c  (thumb)

undefined4 * FUN_0ca4209c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  uVar4 = FUN_0ca3dfe4(0x2ccfc91c,0xc0,0);
  puVar1 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
  puVar3 = (undefined4 *)uVar4;
  if (puVar3 != (undefined4 *)0x0) {
    if (*(char *)(puVar3 + 4) != '\0') {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      return puVar3;
    }
    puVar1 = (undefined4 *)FUN_0ca57f88(*puVar3,puVar1 + 3,*puVar1);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    return puVar1;
  }
  piVar2 = (int *)FUN_0ca3dfe4(0x2ccfc91c,0xd0,0);
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1;
  }
  return puVar3;
}


