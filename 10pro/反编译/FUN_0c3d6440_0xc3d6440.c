// FUN_0c3d6440 @ 0xc3d6440  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3d6440(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  
  uVar1 = param_1[0x35];
  *param_1 = _FUN_0c3d6658;
  iVar4 = param_1[0x34];
  uVar2 = param_1[0x36];
  param_1[0x32] = 0x2cd13b48;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x36] = uVar2;
    }
  }
  else {
    uVar8 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3d649a;
        param_1[0x36] = uVar2;
      }
      param_1[0x36] = uVar8;
    }
    else {
      while ((uVar3 = uVar8, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x36] = uVar2;
      }
    }
  }
LAB_0c3d649a:
  FUN_0c688860(param_1[0x33]);
  uVar1 = param_1[0x30];
  iVar4 = param_1[0x2f];
  uVar2 = param_1[0x31];
  param_1[0x2d] = 0x2cd13b48;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x31] = uVar2;
    }
  }
  else {
    uVar8 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3d6504;
        param_1[0x31] = uVar2;
      }
      param_1[0x31] = uVar8;
    }
    else {
      while ((uVar3 = uVar8, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x31] = uVar2;
      }
    }
  }
LAB_0c3d6504:
  FUN_0c688860(param_1[0x2e]);
  uVar1 = param_1[0x2b];
  param_1[0x28] = 0x2cd11a10;
  iVar4 = param_1[0x2a];
  uVar2 = param_1[0x2c];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x2c] = uVar2;
    }
  }
  else {
    uVar8 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3d6572;
        param_1[0x2c] = uVar2;
      }
      param_1[0x2c] = uVar8;
    }
    else {
      while ((uVar3 = uVar8, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x2c] = uVar2;
      }
    }
  }
LAB_0c3d6572:
  FUN_0c688860(param_1[0x29]);
  puVar5 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar5 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar5;
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar6;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c3d6198();
        }
        if (piVar7[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar7,0x18);
      }
      piVar7 = (int *)puVar6[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c3d6198();
        }
        if (piVar7[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar7,0x18);
      }
      FUN_0c688864(puVar6,0x18);
    }
    puVar6 = (undefined4 *)puVar5[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar6;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c3d6198();
        }
        if (piVar7[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar7,0x18);
      }
      piVar7 = (int *)puVar6[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c3d6198();
        }
        if (piVar7[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar7,0x18);
      }
      FUN_0c688864(puVar6,0x18);
    }
    FUN_0c688864(puVar5,0x18);
  }
  return param_1;
}


