// FUN_0c3d64fc @ 0xc3d64fc  (thumb)

void FUN_0c3d64fc(void)

{
  int iVar1;
  uint uVar2;
  int in_r3;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  
  for (; unaff_r4[0x31] = in_r3, in_r3 != 0; in_r3 = in_r3 + 1) {
  }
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
        if (bVar9) goto LAB_0c3d6572;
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
LAB_0c3d6572:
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
  return;
}


