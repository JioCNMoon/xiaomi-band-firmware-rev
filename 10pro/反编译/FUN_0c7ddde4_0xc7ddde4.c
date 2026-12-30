// FUN_0c7ddde4 @ 0xc7ddde4  (thumb)

undefined4 * FUN_0c7ddde4(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = 0x2cda6a34;
  if (param_1[3] == 0) {
    puVar2 = (undefined4 *)param_1[7];
    if (puVar2 == (undefined4 *)0x0) {
      return param_1;
    }
    piVar1 = (int *)*puVar2;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7ddc54();
      }
      if (piVar1[1] != 0) {
        FUN_0c7ddc54();
      }
      FUN_0c688864(piVar1,0x18);
    }
    piVar1 = (int *)puVar2[1];
    if (piVar1 == (int *)0x0) goto LAB_0c7dde4e;
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c7ddc54();
      }
      if (piVar3[1] != 0) {
        FUN_0c7ddc54();
      }
      FUN_0c688864(piVar3,0x18);
    }
    piVar3 = (int *)piVar1[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c7ddc54();
      }
      if (piVar3[1] != 0) {
        FUN_0c7ddc54();
      }
      FUN_0c688864(piVar3,0x18);
      FUN_0c688864(piVar1,0x18);
      goto LAB_0c7dde4e;
    }
  }
  else {
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(piVar1,0);
      (**(code **)(*(int *)param_1[4] + 0x20))((int *)param_1[4],1);
      param_1[4] = 0;
    }
    puVar2 = (undefined4 *)param_1[7];
    if (puVar2 == (undefined4 *)0x0) {
      return param_1;
    }
    piVar1 = (int *)*puVar2;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7ddc54();
      }
      if (piVar1[1] != 0) {
        FUN_0c7ddc54();
      }
      FUN_0c688864(piVar1,0x18);
    }
    piVar1 = (int *)puVar2[1];
    if (piVar1 == (int *)0x0) goto LAB_0c7dde4e;
    if (*piVar1 != 0) {
      FUN_0c7ddc54();
    }
    if (piVar1[1] != 0) {
      FUN_0c7ddc54();
    }
  }
  FUN_0c688864(piVar1,0x18);
LAB_0c7dde4e:
  FUN_0c688864(puVar2,0x18);
  return param_1;
}


