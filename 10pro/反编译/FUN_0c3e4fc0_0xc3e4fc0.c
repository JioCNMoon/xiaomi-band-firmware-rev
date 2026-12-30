// FUN_0c3e4fc0 @ 0xc3e4fc0  (thumb)

void FUN_0c3e4fc0(void)

{
  int iVar1;
  uint uVar2;
  int in_r3;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  
  for (; unaff_r4[0x1b] = in_r3, in_r3 != 0; in_r3 = in_r3 + 1) {
  }
  FUN_0c688860(unaff_r4[0x18]);
  uVar2 = unaff_r4[0x15];
  iVar1 = unaff_r4[0x14];
  uVar3 = unaff_r4[0x16];
  unaff_r4[0x12] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      unaff_r4[0x16] = uVar3;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c3e5020;
        unaff_r4[0x16] = uVar3;
      }
      unaff_r4[0x16] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, iVar1 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        unaff_r4[0x16] = uVar3;
      }
    }
  }
LAB_0c3e5020:
  FUN_0c688860(unaff_r4[0x13]);
  uVar2 = unaff_r4[0x10];
  iVar1 = unaff_r4[0xf];
  uVar3 = unaff_r4[0x11];
  unaff_r4[0xd] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      unaff_r4[0x11] = uVar3;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c3e5078;
        unaff_r4[0x11] = uVar3;
      }
      unaff_r4[0x11] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, iVar1 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        unaff_r4[0x11] = uVar3;
      }
    }
  }
LAB_0c3e5078:
  FUN_0c688860(unaff_r4[0xe]);
  uVar2 = unaff_r4[0xb];
  iVar1 = unaff_r4[10];
  uVar3 = unaff_r4[0xc];
  unaff_r4[8] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      unaff_r4[0xc] = uVar3;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c3e50ce;
        unaff_r4[0xc] = uVar3;
      }
      unaff_r4[0xc] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, uVar3 + iVar1 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        unaff_r4[0xc] = uVar3;
      }
    }
  }
LAB_0c3e50ce:
  FUN_0c688860(unaff_r4[9]);
  puVar5 = (undefined4 *)unaff_r4[5];
  *unaff_r4 = 0x2cd12e64;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar5);
    puVar7 = (undefined4 *)puVar5[1];
    if (puVar7 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar8,0x18);
      }
      piVar8 = (int *)puVar7[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar8[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar8,0x18);
      }
      FUN_0c688864(puVar7,0x18);
    }
    FUN_0c688864(puVar5,0x18);
  }
  return;
}


