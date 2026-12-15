// on_notification_create @ 0xc38c74c  (thumb)

undefined4 * on_notification_create(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined4 *puStack_20;
  int iStack_1c;
  
  puVar4 = param_1 + 0xb;
  param_1[-4] = 0x2cda3da8;
  *param_1 = 0x2cda3e20;
  param_1[8] = param_1[7];
  puVar3 = (undefined4 *)param_1[10];
joined_r0x0c38c594:
  if (puVar3 != puVar4) {
    if ((int *)puVar3[5] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[5] + 4))();
    }
    puVar2 = (undefined4 *)puVar3[1];
    if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) {
      do {
        puVar2 = (undefined4 *)puVar3[2];
        bVar6 = puVar3 == (undefined4 *)*puVar2;
        puVar3 = puVar2;
        if (bVar6) break;
        puVar3 = (undefined4 *)puVar2[2];
      } while (puVar2 != (undefined4 *)*puVar3);
    }
    else {
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar3;
      } while (puVar2 != (undefined4 *)0x0);
    }
    goto joined_r0x0c38c594;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c38c3e0();
      }
      if (piVar5[1] != 0) {
        FUN_0c38c3e0();
      }
      FUN_0c9c1eac(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c38c3e0();
      }
      if (piVar5[1] != 0) {
        FUN_0c38c3e0();
      }
      FUN_0c9c1eac(piVar5,0x18);
    }
    FUN_0c9c1eac(puVar3,0x18);
  }
  piVar5 = (int *)param_1[4];
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = puVar4;
  if (piVar5 == (int *)0x0) {
    puStack_20 = (undefined4 *)0x0;
    iStack_1c = 0;
LAB_0c38c726:
    param_1[10] = puVar4;
    if (puStack_20 == (undefined4 *)0x0) goto LAB_0c38c6aa;
  }
  else {
    if (*(code **)(*piVar5 + 4) == (code *)0xc382ca1) {
      iVar1 = piVar5[10];
      *piVar5 = 0x2cda323c;
      if (iVar1 != 0) {
        piVar5[0xb] = iVar1;
        FUN_0c9c1eac(iVar1,piVar5[0xc] - iVar1);
      }
      FUN_0c9c1eac(piVar5,0x38);
      iStack_1c = param_1[0xc];
    }
    else {
      (**(code **)(*piVar5 + 4))(piVar5);
      iStack_1c = param_1[0xc];
    }
    puStack_20 = (undefined4 *)param_1[0xb];
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[10] = &puStack_20;
    if (iStack_1c == 0) goto LAB_0c38c726;
    puStack_20[2] = &puStack_20;
    if (param_1[0xc] == 0) {
      param_1[10] = puVar4;
    }
    else {
      *(undefined4 **)(param_1[0xb] + 8) = puVar4;
    }
  }
  puVar3 = puStack_20;
  piVar5 = (int *)*puStack_20;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c38c3e0();
    }
    if (piVar5[1] != 0) {
      FUN_0c38c3e0();
    }
    FUN_0c9c1eac(piVar5,0x18);
  }
  piVar5 = (int *)puVar3[1];
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c38c3e0();
    }
    if (piVar5[1] != 0) {
      FUN_0c38c3e0();
    }
    FUN_0c9c1eac(piVar5,0x18);
  }
  FUN_0c9c1eac(puVar3,0x18);
LAB_0c38c6aa:
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c38c3e0();
      }
      if (piVar5[1] != 0) {
        FUN_0c38c3e0();
      }
      FUN_0c9c1eac(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c38c3e0();
      }
      if (piVar5[1] != 0) {
        FUN_0c38c3e0();
      }
      FUN_0c9c1eac(piVar5,0x18);
    }
    FUN_0c9c1eac(puVar3,0x18);
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    param_1[8] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[9] - iVar1);
  }
  return param_1 + -4;
}


