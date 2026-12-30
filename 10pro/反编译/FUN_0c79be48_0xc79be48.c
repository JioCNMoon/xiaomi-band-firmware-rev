// FUN_0c79be48 @ 0xc79be48  (thumb)

undefined4 * FUN_0c79be48(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined4 *puStack_20;
  int iStack_1c;
  
  puVar4 = param_1 + 0xf;
  *param_1 = 0x2cda2650;
  param_1[4] = 0x2cda26c8;
  param_1[0xc] = param_1[0xb];
  puVar3 = (undefined4 *)param_1[0xe];
joined_r0x0c79be68:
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
    goto joined_r0x0c79be68;
  }
  puVar3 = (undefined4 *)param_1[0xf];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar5[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar5[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar5,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  piVar5 = (int *)param_1[8];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = puVar4;
  if (piVar5 == (int *)0x0) {
    puStack_20 = (undefined4 *)0x0;
    iStack_1c = 0;
LAB_0c79bffa:
    param_1[0xe] = puVar4;
    if (puStack_20 == (undefined4 *)0x0) goto LAB_0c79bf7e;
  }
  else {
    if (*(code **)(*piVar5 + 4) == (code *)&UNK_0c8539a1) {
      iVar1 = piVar5[10];
      *piVar5 = 0x2cda1ae4;
      if (iVar1 != 0) {
        piVar5[0xb] = iVar1;
        FUN_0c688864(iVar1,piVar5[0xc] - iVar1);
      }
      FUN_0c688864(piVar5,0x38);
      iStack_1c = param_1[0x10];
    }
    else {
      (**(code **)(*piVar5 + 4))(piVar5);
      iStack_1c = param_1[0x10];
    }
    puStack_20 = (undefined4 *)param_1[0xf];
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0xe] = &puStack_20;
    if (iStack_1c == 0) goto LAB_0c79bffa;
    puStack_20[2] = &puStack_20;
    if (param_1[0x10] == 0) {
      param_1[0xe] = puVar4;
    }
    else {
      *(undefined4 **)(param_1[0xf] + 8) = puVar4;
    }
  }
  puVar3 = puStack_20;
  piVar5 = (int *)*puStack_20;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c79bcb8();
    }
    if (piVar5[1] != 0) {
      FUN_0c79bcb8();
    }
    FUN_0c688864(piVar5,0x18);
  }
  piVar5 = (int *)puVar3[1];
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c79bcb8();
    }
    if (piVar5[1] != 0) {
      FUN_0c79bcb8();
    }
    FUN_0c688864(piVar5,0x18);
  }
  FUN_0c688864(puVar3,0x18);
LAB_0c79bf7e:
  puVar3 = (undefined4 *)param_1[0xf];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar5[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar5[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar5,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    param_1[0xc] = iVar1;
    FUN_0c688864(iVar1,param_1[0xd] - iVar1);
  }
  return param_1;
}


