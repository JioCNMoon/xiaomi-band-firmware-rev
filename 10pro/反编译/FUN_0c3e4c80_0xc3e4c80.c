// FUN_0c3e4c80 @ 0xc3e4c80  (thumb)

undefined4 * FUN_0c3e4c80(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  
  iVar2 = param_1[0x45];
  iVar5 = param_1[0x46];
  *param_1 = 0x2cd17e28;
  if ((iVar2 != 0) && (iVar5 != 0)) {
    hh_mode_state(iVar2,iVar5);
    iVar5 = 0;
    iVar2 = param_1[0x45];
    param_1[0x46] = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar2,iVar5);
  iVar2 = param_1[0x42];
  iVar5 = param_1[0x43];
  if ((iVar2 != 0) && (iVar5 != 0)) {
    hh_mode_state(iVar2,iVar5);
    iVar5 = 0;
    iVar2 = param_1[0x42];
    param_1[0x43] = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar2,iVar5);
  iVar2 = param_1[0x3f];
  iVar5 = param_1[0x40];
  if ((iVar2 != 0) && (iVar5 != 0)) {
    hh_mode_state(iVar2,iVar5);
    iVar5 = 0;
    iVar2 = param_1[0x3f];
    param_1[0x40] = 0;
  }
  FUN_0c130d20(3,0x2cb800d8,0x2cb7ffb0,iVar2,iVar5);
  uVar1 = param_1[0x1a];
  param_1[0x17] = 0x2cd11a10;
  iVar2 = param_1[0x19];
  uVar3 = param_1[0x1b];
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x1b] = uVar3;
    }
  }
  else {
    uVar7 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar10 = uVar1 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3e4d46;
        param_1[0x1b] = uVar3;
      }
      param_1[0x1b] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, iVar2 + uVar3 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x1b] = uVar3;
      }
    }
  }
LAB_0c3e4d46:
  FUN_0c688860(param_1[0x18]);
  uVar1 = param_1[0x15];
  iVar2 = param_1[0x14];
  uVar3 = param_1[0x16];
  param_1[0x12] = 0x2cd13b48;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x16] = uVar3;
    }
  }
  else {
    uVar7 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar10 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3e4da0;
        param_1[0x16] = uVar3;
      }
      param_1[0x16] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, iVar2 + uVar3 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x16] = uVar3;
      }
    }
  }
LAB_0c3e4da0:
  FUN_0c688860(param_1[0x13]);
  uVar1 = param_1[0x10];
  iVar2 = param_1[0xf];
  uVar3 = param_1[0x11];
  param_1[0xd] = 0x2cd13b48;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x11] = uVar3;
    }
  }
  else {
    uVar7 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar10 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3e4df8;
        param_1[0x11] = uVar3;
      }
      param_1[0x11] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, iVar2 + uVar3 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x11] = uVar3;
      }
    }
  }
LAB_0c3e4df8:
  FUN_0c688860(param_1[0xe]);
  uVar1 = param_1[0xb];
  iVar2 = param_1[10];
  uVar3 = param_1[0xc];
  param_1[8] = 0x2cd13b48;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0xc] = uVar3;
    }
  }
  else {
    uVar7 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar10 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3e4e4e;
        param_1[0xc] = uVar3;
      }
      param_1[0xc] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, uVar3 + iVar2 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0xc] = uVar3;
      }
    }
  }
LAB_0c3e4e4e:
  FUN_0c688860(param_1[9]);
  puVar6 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar6);
    puVar8 = (undefined4 *)puVar6[1];
    if (puVar8 != (undefined4 *)0x0) {
      piVar9 = (int *)*puVar8;
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar9[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar9,0x18);
      }
      piVar9 = (int *)puVar8[1];
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar9[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar9,0x18);
      }
      FUN_0c688864(puVar8,0x18);
    }
    FUN_0c688864(puVar6,0x18);
  }
  FUN_0c688864(param_1,0x120);
  return param_1;
}


