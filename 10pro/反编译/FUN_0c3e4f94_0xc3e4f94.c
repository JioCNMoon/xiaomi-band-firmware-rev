// FUN_0c3e4f94 @ 0xc3e4f94  (thumb)

void FUN_0c3e4f94(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  
  uVar5 = (param_2 + 1) - unaff_r5;
  if (unaff_r5 == 0) {
    while (param_2 < param_4) {
      bVar9 = param_2 + 1 == param_4;
      param_4 = param_4 + 1;
      if (bVar9) goto LAB_0c3e4fc6;
      unaff_r4[0x1b] = param_4;
    }
    unaff_r4[0x1b] = uVar5;
  }
  else {
    uVar2 = unaff_r5 + param_4;
    iVar1 = -param_4;
    while ((uVar6 = uVar5, uVar2 <= param_2 || (uVar6 = param_4, param_2 + iVar1 != -1))) {
      param_4 = uVar6 + 1;
      uVar2 = unaff_r5 + param_4;
      unaff_r4[0x1b] = param_4;
      iVar1 = -param_4;
    }
  }
LAB_0c3e4fc6:
  FUN_0c688860(unaff_r4[0x18]);
  uVar2 = unaff_r4[0x15];
  iVar1 = unaff_r4[0x14];
  uVar5 = unaff_r4[0x16];
  unaff_r4[0x12] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      unaff_r4[0x16] = uVar5;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar5) {
        bVar9 = uVar5 == uVar2 + 1;
        uVar5 = uVar5 + 1;
        if (bVar9) goto LAB_0c3e5020;
        unaff_r4[0x16] = uVar5;
      }
      unaff_r4[0x16] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, iVar1 + uVar5 <= uVar2 || (uVar3 = uVar5, uVar2 - uVar5 != -1))) {
        uVar5 = uVar3 + 1;
        unaff_r4[0x16] = uVar5;
      }
    }
  }
LAB_0c3e5020:
  FUN_0c688860(unaff_r4[0x13]);
  uVar2 = unaff_r4[0x10];
  iVar1 = unaff_r4[0xf];
  uVar5 = unaff_r4[0x11];
  unaff_r4[0xd] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      unaff_r4[0x11] = uVar5;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar5) {
        bVar9 = uVar5 == uVar2 + 1;
        uVar5 = uVar5 + 1;
        if (bVar9) goto LAB_0c3e5078;
        unaff_r4[0x11] = uVar5;
      }
      unaff_r4[0x11] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, iVar1 + uVar5 <= uVar2 || (uVar3 = uVar5, uVar2 - uVar5 != -1))) {
        uVar5 = uVar3 + 1;
        unaff_r4[0x11] = uVar5;
      }
    }
  }
LAB_0c3e5078:
  FUN_0c688860(unaff_r4[0xe]);
  uVar2 = unaff_r4[0xb];
  iVar1 = unaff_r4[10];
  uVar5 = unaff_r4[0xc];
  unaff_r4[8] = 0x2cd13b48;
  if (uVar2 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      unaff_r4[0xc] = uVar5;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar5) {
        bVar9 = uVar5 == uVar2 + 1;
        uVar5 = uVar5 + 1;
        if (bVar9) goto LAB_0c3e50ce;
        unaff_r4[0xc] = uVar5;
      }
      unaff_r4[0xc] = uVar6;
    }
    else {
      while ((uVar3 = uVar6, uVar5 + iVar1 <= uVar2 || (uVar3 = uVar5, uVar2 - uVar5 != -1))) {
        uVar5 = uVar3 + 1;
        unaff_r4[0xc] = uVar5;
      }
    }
  }
LAB_0c3e50ce:
  FUN_0c688860(unaff_r4[9]);
  puVar4 = (undefined4 *)unaff_r4[5];
  *unaff_r4 = 0x2cd12e64;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar4);
    puVar7 = (undefined4 *)puVar4[1];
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
    FUN_0c688864(puVar4,0x18);
  }
  return;
}


