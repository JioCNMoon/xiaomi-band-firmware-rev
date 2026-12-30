// FUN_0c7dc4ac @ 0xc7dc4ac  (thumb)

undefined4 * FUN_0c7dc4ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = 0x2cda69e8;
  FUN_0c7dc0fc();
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar3,0x20);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar3,0x20);
      }
      FUN_0c688864(puVar2,0x20);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar3,0x20);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar3,0x20);
      }
      FUN_0c688864(puVar2,0x20);
    }
    FUN_0c688864(puVar1,0x20);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    FUN_0c688864(param_1,0x24);
    return param_1;
  }
  FUN_0c688864(param_1[5],param_1[3] & 0xfffffffe);
  FUN_0c688864(param_1,0x24);
  return param_1;
}


