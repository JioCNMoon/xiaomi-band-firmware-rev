// FUN_0c4fbf74 @ 0xc4fbf74  (thumb)

undefined4 * FUN_0c4fbf74(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = (undefined4 *)param_1[3];
  *param_1 = 0x2cdb99b8;
  if (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar3;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c4fb94c();
        }
        if (piVar5[1] != 0) {
          FUN_0c4fb94c();
        }
        piVar1 = (int *)piVar5[6];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c9c1c5c(piVar1);
        }
        FUN_0c9c1eac(piVar5,0x1c);
      }
      piVar5 = (int *)puVar3[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c4fb94c();
        }
        if (piVar5[1] != 0) {
          FUN_0c4fb94c();
        }
        piVar1 = (int *)piVar5[6];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c9c1c5c(piVar1);
        }
        FUN_0c9c1eac(piVar5,0x1c);
      }
      piVar5 = (int *)puVar3[6];
      if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar5 + 8))();
        FUN_0c9c1c5c(piVar5);
      }
      FUN_0c9c1eac(puVar3,0x1c);
    }
    puVar3 = (undefined4 *)puVar4[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar3;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c4fb94c();
        }
        if (piVar5[1] != 0) {
          FUN_0c4fb94c();
        }
        piVar1 = (int *)piVar5[6];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c9c1c5c(piVar1);
        }
        FUN_0c9c1eac(piVar5,0x1c);
      }
      piVar5 = (int *)puVar3[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c4fb94c();
        }
        if (piVar5[1] != 0) {
          FUN_0c4fb94c();
        }
        piVar1 = (int *)piVar5[6];
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar1 + 8))();
          FUN_0c9c1c5c(piVar1);
        }
        FUN_0c9c1eac(piVar5,0x1c);
      }
      piVar5 = (int *)puVar3[6];
      if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar5 + 8))();
        FUN_0c9c1c5c(piVar5);
      }
      FUN_0c9c1eac(puVar3,0x1c);
    }
    piVar5 = (int *)puVar4[6];
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    FUN_0c9c1eac(puVar4,0x1c);
  }
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


