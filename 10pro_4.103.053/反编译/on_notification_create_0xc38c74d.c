// on_notification_create @ 0xc38c74d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * on_notification_create(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 *puStack_20;
  int iStack_1c;
  
  piVar4 = param_1 + 0xb;
  iVar1 = _DAT_0c38c740 + 0x78;
  param_1[-4] = _DAT_0c38c740;
  *param_1 = iVar1;
  param_1[8] = param_1[7];
  piVar5 = (int *)param_1[10];
joined_r0x0c38c594:
  if (piVar5 != piVar4) {
    if ((int *)piVar5[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar5[5] + 4))();
    }
    piVar2 = (int *)piVar5[1];
    if ((int *)piVar5[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar5[2];
        bVar6 = piVar5 == (int *)*piVar2;
        piVar5 = piVar2;
        if (bVar6) break;
        piVar5 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar5);
    }
    else {
      do {
        piVar5 = piVar2;
        piVar2 = (int *)*piVar5;
      } while (piVar2 != (int *)0x0);
    }
    goto joined_r0x0c38c594;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c38c3e0();
      }
      if (piVar5[1] != 0) {
        func_0x0c38c3e0();
      }
      func_0x0c9c1eac(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c38c3e0();
      }
      if (piVar5[1] != 0) {
        func_0x0c38c3e0();
      }
      func_0x0c9c1eac(piVar5,0x18);
    }
    func_0x0c9c1eac(puVar3,0x18);
  }
  piVar5 = (int *)param_1[4];
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = (int)piVar4;
  if (piVar5 == (int *)0x0) {
    puStack_20 = (undefined4 *)0x0;
    iStack_1c = 0;
LAB_0c38c726:
    param_1[10] = (int)piVar4;
    if (puStack_20 == (undefined4 *)0x0) goto LAB_0c38c6aa;
  }
  else {
    if (*(code **)(*piVar5 + 4) == _DAT_0c38c744) {
      iVar1 = piVar5[10];
      *piVar5 = _DAT_0c38c748;
      if (iVar1 != 0) {
        piVar5[0xb] = iVar1;
        func_0x0c9c1eac(iVar1,piVar5[0xc] - iVar1);
      }
      func_0x0c9c1eac(piVar5,0x38);
      iStack_1c = param_1[0xc];
    }
    else {
      (**(code **)(*piVar5 + 4))(piVar5);
      iStack_1c = param_1[0xc];
    }
    puStack_20 = (undefined4 *)param_1[0xb];
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[10] = (int)&puStack_20;
    if (iStack_1c == 0) goto LAB_0c38c726;
    puStack_20[2] = &puStack_20;
    if (param_1[0xc] == 0) {
      param_1[10] = (int)piVar4;
    }
    else {
      *(int **)(param_1[0xb] + 8) = piVar4;
    }
  }
  puVar3 = puStack_20;
  piVar5 = (int *)*puStack_20;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c38c3e0();
    }
    if (piVar5[1] != 0) {
      func_0x0c38c3e0();
    }
    func_0x0c9c1eac(piVar5,0x18);
  }
  piVar5 = (int *)puVar3[1];
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      func_0x0c38c3e0();
    }
    if (piVar5[1] != 0) {
      func_0x0c38c3e0();
    }
    func_0x0c9c1eac(piVar5,0x18);
  }
  func_0x0c9c1eac(puVar3,0x18);
LAB_0c38c6aa:
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c38c3e0();
      }
      if (piVar5[1] != 0) {
        func_0x0c38c3e0();
      }
      func_0x0c9c1eac(piVar5,0x18);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c38c3e0();
      }
      if (piVar5[1] != 0) {
        func_0x0c38c3e0();
      }
      func_0x0c9c1eac(piVar5,0x18);
    }
    func_0x0c9c1eac(puVar3,0x18);
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    param_1[8] = iVar1;
    func_0x0c9c1eac(iVar1,param_1[9] - iVar1);
  }
  return param_1 + -4;
}


