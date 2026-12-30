// FUN_0c3d6658 @ 0xc3d6658  (thumb)

undefined4 * FUN_0c3d6658(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  
  puVar1 = (undefined4 *)(param_3 - param_1);
  uVar2 = puVar1[0x35];
  *puVar1 = 0x2cd13b60;
  iVar5 = puVar1[0x34];
  uVar3 = puVar1[0x36];
  puVar1[0x32] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      puVar1[0x36] = uVar3;
    }
  }
  else {
    uVar9 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar10 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3d66c2;
        puVar1[0x36] = uVar3;
      }
      puVar1[0x36] = uVar9;
    }
    else {
      while ((uVar4 = uVar9, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        puVar1[0x36] = uVar3;
      }
    }
  }
LAB_0c3d66c2:
  FUN_0c688860(puVar1[0x33]);
  uVar2 = puVar1[0x30];
  iVar5 = puVar1[0x2f];
  uVar3 = puVar1[0x31];
  puVar1[0x2d] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      puVar1[0x31] = uVar3;
    }
  }
  else {
    uVar9 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar10 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3d672c;
        puVar1[0x31] = uVar3;
      }
      puVar1[0x31] = uVar9;
    }
    else {
      while ((uVar4 = uVar9, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        puVar1[0x31] = uVar3;
      }
    }
  }
LAB_0c3d672c:
  FUN_0c688860(puVar1[0x2e]);
  uVar2 = puVar1[0x2b];
  puVar1[0x28] = 0x2cd11a10;
  iVar5 = puVar1[0x2a];
  uVar3 = puVar1[0x2c];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      puVar1[0x2c] = uVar3;
    }
  }
  else {
    uVar9 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar10 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar10) goto LAB_0c3d679a;
        puVar1[0x2c] = uVar3;
      }
      puVar1[0x2c] = uVar9;
    }
    else {
      while ((uVar4 = uVar9, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        puVar1[0x2c] = uVar3;
      }
    }
  }
LAB_0c3d679a:
  FUN_0c688860(puVar1[0x29]);
  puVar6 = (undefined4 *)puVar1[5];
  *puVar1 = 0x2cd12e64;
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*puVar6;
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3d6198();
        }
        if (piVar8[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3d6198();
        }
        if (piVar8[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    puVar7 = (undefined4 *)puVar6[1];
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3d6198();
        }
        if (piVar8[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3d6198();
        }
        if (piVar8[1] != 0) {
          FUN_0c3d6198();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    FUN_0c688864(puVar6,0x18);
  }
  FUN_0c688864(puVar1,400);
  return puVar1;
}


