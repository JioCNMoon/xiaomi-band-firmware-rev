// FUN_0c130464 @ 0xc130464  (thumb)

undefined8 * FUN_0c130464(uint *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_1 == (uint *)0x0) {
    uVar4 = FUN_0c124180(0x2cb2a2d0,0x2e,0);
    puVar1 = (undefined8 *)uVar4;
    *puVar1 = 0;
    *(undefined **)(puVar1 + 1) = &UNK_0c1f0465;
    *(undefined **)((int)puVar1 + 0xc) = &UNK_0c1f0425;
    *(int *)(puVar1 + 2) = (int)((ulonglong)uVar4 >> 0x20);
    return puVar1;
  }
  puVar1 = (undefined8 *)FUN_0c12b3b4(param_1[4]);
  if (puVar1 != (undefined8 *)0xffffffff) {
    uVar3 = *param_1;
    *param_1 = uVar3 + 1;
    param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar3);
    return puVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return (undefined8 *)-*piVar2;
}


