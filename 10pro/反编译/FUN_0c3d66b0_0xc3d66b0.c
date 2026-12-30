// FUN_0c3d66b0 @ 0xc3d66b0  (thumb)

void FUN_0c3d66b0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined4 *puVar7;
  int *piVar8;
  int in_r12;
  char in_CY;
  bool bVar9;
  
  while ((iVar1 = in_r12, in_CY != '\0' || (iVar1 = param_4, param_1 != -1))) {
    param_4 = iVar1 + 1;
    in_CY = (uint)(unaff_r5 + param_4) <= param_2;
    unaff_r4[0x36] = param_4;
    param_1 = param_2 - param_4;
  }
  FUN_0c688860(unaff_r4[0x33]);
  uVar2 = unaff_r4[0x30];
  iVar1 = unaff_r4[0x2f];
  uVar3 = unaff_r4[0x31];
  unaff_r4[0x2d] = unaff_r6;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      unaff_r4[0x31] = uVar3;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c3d672c;
        unaff_r4[0x31] = uVar3;
      }
      unaff_r4[0x31] = uVar5;
    }
    else {
      while ((uVar4 = uVar5, iVar1 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        unaff_r4[0x31] = uVar3;
      }
    }
  }
LAB_0c3d672c:
  FUN_0c688860(unaff_r4[0x2e]);
  uVar2 = unaff_r4[0x2b];
  unaff_r4[0x28] = 0x2cd11a10;
  iVar1 = unaff_r4[0x2a];
  uVar3 = unaff_r4[0x2c];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      unaff_r4[0x2c] = uVar3;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c3d679a;
        unaff_r4[0x2c] = uVar3;
      }
      unaff_r4[0x2c] = uVar5;
    }
    else {
      while ((uVar4 = uVar5, iVar1 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        unaff_r4[0x2c] = uVar3;
      }
    }
  }
LAB_0c3d679a:
  FUN_0c688860(unaff_r4[0x29]);
  puVar6 = (undefined4 *)unaff_r4[5];
  *unaff_r4 = 0x2cd12e64;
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
  FUN_0c688864();
  return;
}


