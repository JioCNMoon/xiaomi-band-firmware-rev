// property_set_cb @ 0xc817914  (FUN_0c3a2658)

undefined4 * property_set_cb(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
    return (undefined4 *)0x0;
  }
  iVar1 = func_0x0c12bcb8();
  puVar2 = (undefined4 *)func_0x0c689664(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(iVar1 + 8);
    piVar3 = *(int **)(iVar1 + 0x20);
    *puVar2 = 0x2cda7ed4;
    puVar2[2] = uVar4;
    if (piVar3 != (int *)0x0) {
      if (piVar3 == (int *)(iVar1 + 0x10)) {
        puVar2[8] = puVar2 + 4;
        (**(code **)(*piVar3 + 0xc))();
        return puVar2;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 8))();
    }
    puVar2[8] = piVar3;
  }
  return puVar2;
}


