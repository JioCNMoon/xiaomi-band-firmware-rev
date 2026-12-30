// FUN_0c3e03e4 @ 0xc3e03e4  (thumb)

undefined4 * FUN_0c3e03e4(undefined4 *param_1)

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
  
  uVar1 = param_1[0x10];
  param_1[0xd] = 0x2cd11a28;
  iVar4 = param_1[0xf];
  uVar2 = param_1[0x11];
  *param_1 = 0x2cd17d10;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x11] = uVar2;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3e0430;
        param_1[0x11] = uVar2;
      }
      param_1[0x11] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x11] = uVar2;
      }
    }
  }
LAB_0c3e0430:
  FUN_0c688860(param_1[0xe]);
  uVar1 = param_1[0xb];
  param_1[8] = 0x2cd11a10;
  iVar4 = param_1[10];
  uVar2 = param_1[0xc];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0xc] = uVar2;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar9 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar9) goto LAB_0c3e048c;
        param_1[0xc] = uVar2;
      }
      param_1[0xc] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0xc] = uVar2;
      }
    }
  }
LAB_0c3e048c:
  FUN_0c688860(param_1[9]);
  puVar5 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar5 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*puVar5;
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3e00bc();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e00bc();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3e00bc();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e00bc();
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
          FUN_0c3e00bc();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e00bc();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3e00bc();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e00bc();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    FUN_0c688864(puVar5,0x18);
  }
  FUN_0c688864(param_1,0x48);
  return param_1;
}


