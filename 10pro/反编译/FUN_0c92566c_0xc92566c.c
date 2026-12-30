// FUN_0c92566c @ 0xc92566c  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92566c(int *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint unaff_r4;
  uint uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int *unaff_r6;
  int *piVar13;
  undefined1 *unaff_r7;
  uint uVar14;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint in_r12;
  uint uVar15;
  uint uVar16;
  char cVar17;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
code_r0x0c92566c:
  *param_1 = param_2;
  **(undefined4 **)(*unaff_r6 + param_4 * 4) = param_1;
  piVar8 = (int *)*param_3;
  if ((int *)*param_3 != (int *)0x0) {
    do {
      param_1 = piVar8;
      param_4 = param_1[1];
      if (unaff_r4 <= param_4) {
        param_4 = param_4 - unaff_r4 * (param_4 / unaff_r4);
      }
      if (param_4 != in_r12) {
        if (*(int *)(*unaff_r6 + param_4 * 4) != 0) goto code_r0x0c925660;
        *(int **)(*unaff_r6 + param_4 * 4) = param_3;
      }
      piVar8 = (int *)*param_1;
      param_3 = param_1;
      in_r12 = param_4;
      if ((int *)*param_1 == (int *)0x0) break;
    } while( true );
  }
  uVar14 = unaff_r6[1];
  uVar15 = uVar14 - 1;
  uVar10 = unaff_r9[1];
  uVar16 = uVar14 & uVar15;
  if (uVar16 == 0) {
    uVar10 = uVar10 & uVar15;
    piVar8 = *(int **)(*unaff_r6 + uVar10 * 4);
    uVar16 = 0;
    if (piVar8 == (int *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
    *unaff_r9 = *piVar8;
    *piVar8 = (int)unaff_r9;
  }
  else {
    if (uVar14 <= uVar10) {
      uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
    }
    piVar8 = *(int **)(*unaff_r6 + uVar10 * 4);
    if (piVar8 != (int *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar10 * 4) = 0x2013d750;
    if (*unaff_r9 != 0) {
      uVar10 = *(uint *)(*unaff_r9 + 4);
      if (uVar16 == 0) {
        uVar10 = uVar10 & uVar15;
      }
      else if (uVar14 <= uVar10) {
        uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
      }
      *(int **)(*unaff_r6 + uVar10 * 4) = unaff_r9;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    puVar9 = unaff_r11 + 2;
    puVar11 = (undefined4 *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c92570a;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar11, puVar11 != (undefined4 *)0x0) {
      while( true ) {
        puVar9 = unaff_r11 + 2;
        puVar11 = (undefined4 *)*unaff_r11;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c92570a:
        FUN_0c688864(puVar9[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar11;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c9259ec;
      }
    }
  }
LAB_0c9259ec:
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar12 = _FUN_0c925ad0;
  uVar10 = (uint)*_FUN_0c925ad0;
  if (-1 < (int)(uVar10 << 0x1f)) {
    uVar6 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
LAB_0c925a0a:
    piVar8 = (int *)(unaff_r7 + 0x30);
    uVar6 = FUN_0c8cb898();
    FUN_0c923910(piVar8,0x2013d75c,uVar6);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    uVar10 = (uint)*pbVar12;
    if (-1 < (int)(uVar10 << 0x1f)) {
      uVar6 = *(undefined4 *)(pbVar12 + 4);
      uVar7 = *(undefined4 *)(pbVar12 + 8);
      *piVar8 = *(int *)pbVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      goto LAB_0c925a32;
    }
    piVar13 = *(int **)(pbVar12 + 4);
    uVar6 = *(undefined4 *)(pbVar12 + 8);
    if (piVar13 < (int *)0xb) {
      unaff_r7[0x30] = (char)((int)piVar13 << 1);
      puVar3 = unaff_r7 + 0x31;
    }
    else {
      if ((int *)0xffffffef < piVar13) goto LAB_0c926e46;
      puVar3 = (undefined1 *)FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(piVar13 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x34) = piVar13;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar3;
    }
    func_0x0ca00680(puVar3,uVar6,(int)piVar13 + 1);
LAB_0c925a32:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar8,0x2013d748,uVar6);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  piVar8 = *(int **)(_FUN_0c925ad0 + 4);
  uVar6 = *(undefined4 *)(_FUN_0c925ad0 + 8);
  if (piVar8 < (int *)0xb) {
    unaff_r7[0x30] = (char)((int)piVar8 << 1);
    puVar3 = unaff_r7 + 0x31;
LAB_0c926bb0:
    func_0x0ca00680(puVar3,uVar6,(int)piVar8 + 1);
    goto LAB_0c925a0a;
  }
  piVar13 = piVar8;
  if (piVar8 < (int *)0xfffffff0) {
    puVar3 = (undefined1 *)FUN_0c689664((uint)(piVar8 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x30) = (uint)(piVar8 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x34) = piVar8;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar3;
    goto LAB_0c926bb0;
  }
LAB_0c926e46:
  cVar17 = SCARRY4((int)piVar13,0x11);
  heapcheck();
  iVar2 = iRam0000001f;
  piVar13 = piRam0000001b;
  uVar14 = uRam00000017;
  iVar5 = iRam00000013;
  if (cVar17 == '\0') {
    piVar4 = (int *)func_0x0cb19520();
    uVar10 = uVar10 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar4 + uVar10 * 4) = pbVar12;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar4 = (int *)0x13;
    piStack_c = piVar8;
    pbStack_10 = pbVar12;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar2;
    if (iVar2 == 0) goto LAB_0c926eba;
    uVar10 = piVar13[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      uVar10 = uVar10 & uVar14 - 1;
    }
    else if (uVar14 <= uVar10) {
      uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
    }
    *(int ***)(iVar5 + uVar10 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      uVar10 = piRam0000001b[1];
      pbVar12 = (byte *)0x1b;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar10 = uVar10 & uRam00000017 - 1;
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (uRam00000017 <= uVar10) {
          uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar13 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar13 != (int *)0x0) {
    piVar8 = (int *)*piVar13;
    bVar1 = *(byte *)(piVar13 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
joined_r0x0c926ef6:
      piVar13 = piVar8;
      if (piVar13 == (int *)0x0) break;
      piVar8 = (int *)*piVar13;
      bVar1 = *(byte *)(piVar13 + 5);
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925660:
  *param_3 = *param_1;
  param_2 = **(int **)(*unaff_r6 + param_4 * 4);
  goto code_r0x0c92566c;
}


