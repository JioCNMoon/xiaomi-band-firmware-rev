// FUN_0c9256ec @ 0xc9256ec  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9256ec(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *unaff_r4;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  undefined1 *unaff_r7;
  int *unaff_r11;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = unaff_r4, unaff_r4 != (int *)0x0) {
    while (unaff_r4 = (int *)*unaff_r11, (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[4],unaff_r11[2] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x1c);
      unaff_r11 = unaff_r4;
      if (unaff_r4 == (int *)0x0) goto LAB_0c9259ec;
    }
  }
LAB_0c9259ec:
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar10 = _FUN_0c925ad0;
  uVar9 = (uint)*_FUN_0c925ad0;
  if (-1 < (int)(uVar9 << 0x1f)) {
    uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar8 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
LAB_0c925a0a:
    piVar11 = (int *)(unaff_r7 + 0x30);
    uVar7 = FUN_0c8cb898();
    FUN_0c923910(piVar11,0x2013d75c,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    uVar9 = (uint)*pbVar10;
    if (-1 < (int)(uVar9 << 0x1f)) {
      uVar7 = *(undefined4 *)(pbVar10 + 4);
      uVar8 = *(undefined4 *)(pbVar10 + 8);
      *piVar11 = *(int *)pbVar10;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
      goto LAB_0c925a32;
    }
    piVar12 = *(int **)(pbVar10 + 4);
    uVar7 = *(undefined4 *)(pbVar10 + 8);
    if (piVar12 < (int *)0xb) {
      unaff_r7[0x30] = (char)((int)piVar12 << 1);
      puVar4 = unaff_r7 + 0x31;
    }
    else {
      if ((int *)0xffffffef < piVar12) goto LAB_0c926e46;
      puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(piVar12 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x34) = piVar12;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar7,(int)piVar12 + 1);
LAB_0c925a32:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar11,0x2013d748,uVar7);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  piVar11 = *(int **)(_FUN_0c925ad0 + 4);
  uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
  if (piVar11 < (int *)0xb) {
    unaff_r7[0x30] = (char)((int)piVar11 << 1);
    puVar4 = unaff_r7 + 0x31;
LAB_0c926bb0:
    func_0x0ca00680(puVar4,uVar7,(int)piVar11 + 1);
    goto LAB_0c925a0a;
  }
  piVar12 = piVar11;
  if (piVar11 < (int *)0xfffffff0) {
    puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x30) = (uint)(piVar11 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x34) = piVar11;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    goto LAB_0c926bb0;
  }
LAB_0c926e46:
  cVar13 = SCARRY4((int)piVar12,0x11);
  heapcheck();
  iVar3 = iRam0000001f;
  piVar12 = piRam0000001b;
  uVar2 = uRam00000017;
  iVar6 = iRam00000013;
  if (cVar13 == '\0') {
    piVar5 = (int *)func_0x0cb19520();
    uVar9 = uVar9 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar5 + uVar9 * 4) = pbVar10;
  }
  else {
    if (cVar13 == '\0') goto joined_r0x0c926ef6;
    piVar5 = (int *)0x13;
    piStack_c = piVar11;
    pbStack_10 = pbVar10;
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
    uVar9 = piVar12[1];
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar9 = uVar9 & uVar2 - 1;
    }
    else if (uVar2 <= uVar9) {
      uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
    }
    *(int ***)(iVar6 + uVar9 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      uVar9 = piRam0000001b[1];
      pbVar10 = (byte *)0x1b;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar9 = uVar9 & uRam00000017 - 1;
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (uRam00000017 <= uVar9) {
          uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar12 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar12 != (int *)0x0) {
    piVar11 = (int *)*piVar12;
    bVar1 = *(byte *)(piVar12 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
      }
      else {
        FUN_0c688864(piVar12,0x24);
      }
joined_r0x0c926ef6:
      piVar12 = piVar11;
      if (piVar12 == (int *)0x0) break;
      piVar11 = (int *)*piVar12;
      bVar1 = *(byte *)(piVar12 + 5);
    }
  }
  iVar6 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


