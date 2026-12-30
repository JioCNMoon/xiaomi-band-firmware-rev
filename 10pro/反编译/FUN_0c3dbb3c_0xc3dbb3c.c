// FUN_0c3dbb3c @ 0xc3dbb3c  (thumb)

undefined4 * FUN_0c3dbb3c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  
  uVar1 = param_1[0x13];
  param_1[0x10] = 0x2cd13b48;
  iVar4 = param_1[0x12];
  uVar2 = param_1[0x14];
  *param_1 = 0x2cd17be4;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x14] = uVar2;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3dbb88;
        param_1[0x14] = uVar2;
      }
      param_1[0x14] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x14] = uVar2;
      }
    }
  }
LAB_0c3dbb88:
  FUN_0c688860(param_1[0x11]);
  uVar1 = param_1[0xe];
  param_1[0xb] = 0x2cd11a10;
  iVar4 = param_1[0xd];
  uVar2 = param_1[0xf];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0xf] = uVar2;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3dbbe4;
        param_1[0xf] = uVar2;
      }
      param_1[0xf] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0xf] = uVar2;
      }
    }
  }
LAB_0c3dbbe4:
  FUN_0c688860(param_1[0xc]);
  puVar5 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar5 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*puVar5;
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3db814();
        }
        if (piVar8[1] != 0) {
          FUN_0c3db814();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3db814();
        }
        if (piVar8[1] != 0) {
          FUN_0c3db814();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    puVar7 = (undefined4 *)puVar5[1];
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3db814();
        }
        if (piVar8[1] != 0) {
          FUN_0c3db814();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3db814();
        }
        if (piVar8[1] != 0) {
          FUN_0c3db814();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    FUN_0c688864(puVar5,0x18);
  }
  FUN_0c688864(param_1,0x54);
  return param_1;
}


