// FUN_0c9256bc @ 0xc9256bc  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9256bc(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_r4;
  undefined4 *puVar12;
  byte *pbVar13;
  int *unaff_r6;
  int *piVar14;
  undefined1 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint in_r12;
  int in_lr;
  char cVar15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  piVar9 = *(int **)(param_1 + unaff_r4 * 4);
  if (piVar9 == (int *)0x0) {
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r6 + unaff_r4 * 4) = 0x2013d750;
    if (*unaff_r9 != 0) {
      uVar11 = *(uint *)(*unaff_r9 + 4);
      if (in_lr == 0) {
        uVar11 = uVar11 & in_r12;
      }
      else if (unaff_r8 <= uVar11) {
        uVar11 = uVar11 - unaff_r8 * (uVar11 / unaff_r8);
      }
      *(int **)(*unaff_r6 + uVar11 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar9;
    *piVar9 = (int)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    puVar10 = unaff_r11 + 2;
    puVar12 = (undefined4 *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c92570a;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar12, puVar12 != (undefined4 *)0x0) {
      while( true ) {
        puVar10 = unaff_r11 + 2;
        puVar12 = (undefined4 *)*unaff_r11;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c92570a:
        FUN_0c688864(puVar10[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar12;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c9259ec;
      }
    }
  }
LAB_0c9259ec:
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar13 = _FUN_0c925ad0;
  uVar11 = (uint)*_FUN_0c925ad0;
  if (-1 < (int)(uVar11 << 0x1f)) {
    uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
LAB_0c925a0a:
    piVar9 = (int *)(unaff_r7 + 0x30);
    uVar7 = FUN_0c8cb898();
    FUN_0c923910(piVar9,0x2013d75c,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    uVar11 = (uint)*pbVar13;
    if (-1 < (int)(uVar11 << 0x1f)) {
      uVar7 = *(undefined4 *)(pbVar13 + 4);
      uVar8 = *(undefined4 *)(pbVar13 + 8);
      *piVar9 = *(int *)pbVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
      goto LAB_0c925a32;
    }
    piVar14 = *(int **)(pbVar13 + 4);
    uVar7 = *(undefined4 *)(pbVar13 + 8);
    if (piVar14 < (int *)0xb) {
      unaff_r7[0x30] = (char)((int)piVar14 << 1);
      puVar4 = unaff_r7 + 0x31;
    }
    else {
      if ((int *)0xffffffef < piVar14) goto LAB_0c926e46;
      puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x34) = piVar14;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar7,(int)piVar14 + 1);
LAB_0c925a32:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar9,0x2013d748,uVar7);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  piVar9 = *(int **)(_FUN_0c925ad0 + 4);
  uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
  if (piVar9 < (int *)0xb) {
    unaff_r7[0x30] = (char)((int)piVar9 << 1);
    puVar4 = unaff_r7 + 0x31;
LAB_0c926bb0:
    func_0x0ca00680(puVar4,uVar7,(int)piVar9 + 1);
    goto LAB_0c925a0a;
  }
  piVar14 = piVar9;
  if (piVar9 < (int *)0xfffffff0) {
    puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x30) = (uint)(piVar9 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x34) = piVar9;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    goto LAB_0c926bb0;
  }
LAB_0c926e46:
  cVar15 = SCARRY4((int)piVar14,0x11);
  heapcheck();
  iVar3 = iRam0000001f;
  piVar14 = piRam0000001b;
  uVar2 = uRam00000017;
  iVar6 = iRam00000013;
  if (cVar15 == '\0') {
    piVar5 = (int *)func_0x0cb19520();
    uVar11 = uVar11 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar5 + uVar11 * 4) = pbVar13;
  }
  else {
    if (cVar15 == '\0') goto joined_r0x0c926ef6;
    piVar5 = (int *)0x13;
    piStack_c = piVar9;
    pbStack_10 = pbVar13;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar6;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar3;
    if (iVar3 == 0) goto LAB_0c926eba;
    uVar11 = piVar14[1];
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar11 = uVar11 & uVar2 - 1;
    }
    else if (uVar2 <= uVar11) {
      uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
    }
    *(int ***)(iVar6 + uVar11 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      uVar11 = piRam0000001b[1];
      pbVar13 = (byte *)0x1b;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar11 = uVar11 & uRam00000017 - 1;
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (uRam00000017 <= uVar11) {
          uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar14 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar14 != (int *)0x0) {
    piVar9 = (int *)*piVar14;
    bVar1 = *(byte *)(piVar14 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
        FUN_0c688864(piVar14,0x24);
      }
      else {
        FUN_0c688864(piVar14,0x24);
      }
joined_r0x0c926ef6:
      piVar14 = piVar9;
      if (piVar14 == (int *)0x0) break;
      piVar9 = (int *)*piVar14;
      bVar1 = *(byte *)(piVar14 + 5);
    }
  }
  iVar6 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


