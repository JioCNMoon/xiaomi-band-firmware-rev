// FUN_0c817abc @ 0xc817abc  (thumb)

undefined4 * FUN_0c817abc(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = *(int **)(param_1 + 0x18);
    *puVar1 = 0x2cda7eb0;
    if (piVar2 != (int *)0x0) {
      if (piVar2 == (int *)(param_1 + 8)) {
        puVar1[6] = puVar1 + 2;
        (**(code **)(*piVar2 + 0xc))();
        return puVar1;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
    }
    puVar1[6] = piVar2;
  }
  return puVar1;
}


