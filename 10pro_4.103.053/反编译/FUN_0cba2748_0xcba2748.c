// FUN_0cba2748 @ 0xcba2748  (thumb)

/* WARNING: Possible PIC construction at 0x0cba2812: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cba2816) */

void FUN_0cba2748(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  uint uVar32;
  int iVar33;
  undefined4 *puVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  bool bVar38;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar1 = iRam2014fb28;
  puVar9 = (undefined4 *)(iRam2014fb28 + 0x100);
  puVar6 = param_2;
  do {
    puVar34 = puVar6;
    uVar20 = puVar34[1];
    uVar2 = puVar34[2];
    uVar5 = puVar34[3];
    puVar6 = puVar34 + 4;
    *puVar9 = *puVar34;
    puVar9[1] = uVar20;
    puVar9[2] = uVar2;
    puVar9[3] = uVar5;
    puVar9 = puVar9 + 4;
  } while (puVar6 != param_2 + 0x10);
  puVar9 = (undefined4 *)(iVar1 + 0x140);
  do {
    uVar31 = *puVar6;
    uVar20 = puVar6[1];
    uVar2 = puVar6[2];
    uVar5 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar9 = uVar31;
    puVar9[1] = uVar20;
    puVar9[2] = uVar2;
    puVar9[3] = uVar5;
    puVar9 = puVar9 + 4;
  } while (puVar6 != puVar34 + 0x14);
  puVar6 = (undefined4 *)(iVar1 + 0x180);
  puVar9 = param_2 + 0x20;
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar31;
    puVar6[1] = uVar20;
    puVar6[2] = uVar5;
    puVar6[3] = uVar2;
    puVar6 = puVar6 + 4;
  } while (puVar9 != param_2 + 0x30);
  if (((((*(int *)(iVar1 + 0x180) == 0) && (*(int *)(iVar1 + 0x19c) == 0)) &&
       (*(int *)(iVar1 + 0x198) == 0)) &&
      ((*(int *)(iVar1 + 0x194) == 0 && (*(int *)(iVar1 + 400) == 0)))) &&
     ((*(int *)(iVar1 + 0x18c) == 0 &&
      ((*(int *)(iVar1 + 0x188) == 0 && (*(int *)(iVar1 + 0x184) == 0)))))) {
    *param_1 = 1;
    (*(code *)0x2767f5)(param_1 + 1,0,0x3c);
    return;
  }
  FUN_0cba2304(iVar1 + 0x1c0);
  iVar1 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 600) = 1;
  *(undefined4 *)(iVar1 + 0x248) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x24c) = 0;
  *(undefined4 *)(iVar1 + 0x25c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x260) = 0;
  *(undefined4 *)(iVar1 + 0x240) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x244) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x250) = 0;
  *(undefined4 *)(iVar1 + 0x254) = 0;
  puVar9 = (undefined4 *)(iVar1 + 0x100);
  puVar6 = (undefined4 *)(iVar1 + 0x200);
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar31;
    puVar6[1] = uVar20;
    puVar6[2] = uVar5;
    puVar6[3] = uVar2;
    puVar6 = puVar6 + 4;
  } while (puVar9 != (undefined4 *)(iVar1 + 0x140));
  uVar10 = *(uint *)(iVar1 + 0x120);
  uVar7 = *(uint *)(iVar1 + 0x1e0);
  if (uVar7 < uVar10) {
LAB_0cba55ec:
    uStack_34 = *(uint *)(iVar1 + 0x11c);
    uVar8 = *(uint *)(iVar1 + 0x1dc);
LAB_0cba55f6:
    uStack_44 = *(uint *)(iVar1 + 0x118);
    uVar11 = *(uint *)(iVar1 + 0x1d8);
LAB_0cba5600:
    uStack_48 = *(uint *)(iVar1 + 0x114);
    uVar15 = *(uint *)(iVar1 + 0x1d4);
LAB_0cba560a:
    uStack_50 = *(uint *)(iVar1 + 0x110);
    uStack_2c = *(uint *)(iVar1 + 0x1d0);
LAB_0cba5616:
    uStack_54 = *(uint *)(iVar1 + 0x10c);
    uVar21 = *(uint *)(iVar1 + 0x1cc);
LAB_0cba5620:
    uStack_58 = *(uint *)(iVar1 + 0x108);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
LAB_0cba562a:
    uStack_5c = *(uint *)(iVar1 + 0x104);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
LAB_0cba5634:
    uStack_60 = *(uint *)(iVar1 + 0x100);
    uVar23 = *(uint *)(iVar1 + 0x1c0);
LAB_0cba294a:
    uVar26 = *(uint *)(iVar1 + 0x218);
    uVar27 = *(uint *)(iVar1 + 0x21c);
  }
  else {
    if (uVar10 < uVar7) goto LAB_0cba553c;
    uStack_34 = *(uint *)(iVar1 + 0x11c);
    uVar8 = *(uint *)(iVar1 + 0x1dc);
    if (uVar8 < uStack_34) goto LAB_0cba55f6;
    if (uStack_34 < uVar8) goto LAB_0cba553c;
    uStack_44 = *(uint *)(iVar1 + 0x118);
    uVar11 = *(uint *)(iVar1 + 0x1d8);
    if (uVar11 < uStack_44) goto LAB_0cba5600;
    if (uStack_44 < uVar11) goto LAB_0cba553c;
    uStack_48 = *(uint *)(iVar1 + 0x114);
    uVar15 = *(uint *)(iVar1 + 0x1d4);
    if (uVar15 < uStack_48) goto LAB_0cba560a;
    if (uStack_48 < uVar15) goto LAB_0cba553c;
    uStack_50 = *(uint *)(iVar1 + 0x110);
    uStack_2c = *(uint *)(iVar1 + 0x1d0);
    if (uStack_2c < uStack_50) goto LAB_0cba5616;
    if (uStack_50 < uStack_2c) goto LAB_0cba553c;
    uStack_54 = *(uint *)(iVar1 + 0x10c);
    uVar21 = *(uint *)(iVar1 + 0x1cc);
    if (uVar21 < uStack_54) goto LAB_0cba5620;
    if (uStack_54 < uVar21) goto LAB_0cba553c;
    uStack_58 = *(uint *)(iVar1 + 0x108);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
    if (uVar32 < uStack_58) goto LAB_0cba562a;
    if (uStack_58 < uVar32) goto LAB_0cba553c;
    uStack_5c = *(uint *)(iVar1 + 0x104);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
    if (uVar35 < uStack_5c) goto LAB_0cba5634;
    if (uVar35 <= uStack_5c) {
      uStack_60 = *(uint *)(iVar1 + 0x100);
      uVar23 = *(uint *)(iVar1 + 0x1c0);
      if ((uStack_60 <= uVar23) && (uStack_60 < uVar23)) goto LAB_0cba553c;
      goto LAB_0cba294a;
    }
LAB_0cba553c:
    iVar29 = *(int *)(iVar1 + 0x200) + -1;
    *(int *)(iVar1 + 0x200) = iVar29;
    if (iVar29 != -1) {
      iVar29 = *(int *)(iVar1 + 0x204) + -1;
      if (*(int *)(iVar1 + 0x204) != 0) {
        iVar4 = 1;
        *(int *)(iVar1 + 0x204) = iVar29;
        goto LAB_0cba59b4;
      }
      *(undefined4 *)(iVar1 + 0x204) = 0;
LAB_0cba555e:
      iVar29 = *(int *)(iVar1 + 0x208) + -1;
      if (*(int *)(iVar1 + 0x208) == 0) {
        *(undefined4 *)(iVar1 + 0x208) = 0;
        iVar29 = *(int *)(iVar1 + 0x20c);
      }
      else {
        iVar4 = 1;
        *(int *)(iVar1 + 0x208) = iVar29;
LAB_0cba5574:
        *(int *)(iVar1 + 0x208) = iVar4 + iVar29;
        iVar29 = *(int *)(iVar1 + 0x20c);
      }
      *(int *)(iVar1 + 0x20c) = iVar29 + 1;
      if (iVar29 + 1 != 0) goto LAB_0cba58d0;
      iVar29 = *(int *)(iVar1 + 0x210) + 1;
      *(int *)(iVar1 + 0x210) = iVar29;
      if (iVar29 != 0) goto LAB_0cba58d0;
      iVar4 = *(int *)(iVar1 + 0x218);
      iVar29 = *(int *)(iVar1 + 0x214) + 1;
      uVar26 = iVar4 + 1;
      *(int *)(iVar1 + 0x214) = iVar29;
      *(uint *)(iVar1 + 0x218) = uVar26;
      if (uVar26 == 0) {
        uVar8 = (uint)(iVar29 == 0);
        goto LAB_0cba55c4;
      }
      if (iVar29 != 0) goto LAB_0cba5a4e;
      uVar26 = iVar4 + 2;
      uVar27 = *(int *)(iVar1 + 0x21c) - 1;
      *(uint *)(iVar1 + 0x218) = uVar26;
      *(uint *)(iVar1 + 0x21c) = uVar27;
      if (uVar27 != 0xffffffff) {
        uVar8 = (uint)(uVar26 == 0);
        goto LAB_0cba55dc;
      }
      if (uVar26 != 0) {
        uVar27 = 0xffffffff;
        goto LAB_0cba5abe;
      }
LAB_0cba5b24:
      *(undefined4 *)(iVar1 + 0x21c) = 0;
      iVar29 = *(int *)(iVar1 + 0x220);
LAB_0cba55e8:
      *(int *)(iVar1 + 0x220) = iVar29 + 1;
      goto LAB_0cba55ec;
    }
    iVar29 = *(int *)(iVar1 + 0x204) + -1;
    *(int *)(iVar1 + 0x204) = iVar29;
    if (iVar29 != -1) {
      iVar4 = 0;
LAB_0cba59b4:
      *(int *)(iVar1 + 0x204) = iVar29 + iVar4;
      goto LAB_0cba555e;
    }
    iVar29 = *(int *)(iVar1 + 0x208) + -1;
    *(int *)(iVar1 + 0x208) = iVar29;
    if (iVar29 != -1) {
      iVar4 = 0;
      goto LAB_0cba5574;
    }
LAB_0cba58d0:
    uVar26 = *(int *)(iVar1 + 0x218) + 1;
    *(uint *)(iVar1 + 0x218) = uVar26;
    if (uVar26 == 0) {
      uVar8 = 0;
LAB_0cba55c4:
      *(uint *)(iVar1 + 0x218) = uVar8;
      uVar27 = *(int *)(iVar1 + 0x21c) - 1;
      *(uint *)(iVar1 + 0x21c) = uVar27;
      if (uVar27 == 0xffffffff) goto LAB_0cba5b24;
      uVar8 = 1;
LAB_0cba55dc:
      *(uint *)(iVar1 + 0x21c) = uVar8 + uVar27;
      iVar29 = *(int *)(iVar1 + 0x220);
      goto LAB_0cba55e8;
    }
LAB_0cba5a4e:
    iVar29 = *(int *)(iVar1 + 0x21c);
    uVar27 = iVar29 - 1;
    *(uint *)(iVar1 + 0x21c) = uVar27;
    if (iVar29 != 0) {
      uVar8 = 0;
      goto LAB_0cba55dc;
    }
LAB_0cba5abe:
    uStack_48 = *(uint *)(iVar1 + 0x114);
    uStack_34 = *(uint *)(iVar1 + 0x11c);
    uStack_50 = *(uint *)(iVar1 + 0x110);
    uStack_2c = *(uint *)(iVar1 + 0x1d0);
    uStack_44 = *(uint *)(iVar1 + 0x118);
    uStack_54 = *(uint *)(iVar1 + 0x10c);
    uStack_58 = *(uint *)(iVar1 + 0x108);
    uVar8 = *(uint *)(iVar1 + 0x1dc);
    uStack_5c = *(uint *)(iVar1 + 0x104);
    uVar11 = *(uint *)(iVar1 + 0x1d8);
    uStack_60 = *(uint *)(iVar1 + 0x100);
    uVar15 = *(uint *)(iVar1 + 0x1d4);
    uVar21 = *(uint *)(iVar1 + 0x1cc);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
    uVar23 = *(uint *)(iVar1 + 0x1c0);
  }
  uVar3 = *(uint *)(iVar1 + 0x200);
  if (uVar3 < uVar23 || uVar3 == uVar23) {
    if (uVar3 == uVar23) {
      iVar29 = 0;
      iVar4 = 0;
    }
    else {
      iVar29 = uVar3 - uVar23;
      iVar4 = 1;
    }
  }
  else {
    iVar29 = uVar3 - uVar23;
    iVar4 = 0;
  }
  *(int *)(iVar1 + 0x200) = iVar29;
  uVar3 = *(uint *)(iVar1 + 0x204);
  if (uVar35 < uVar3) {
    iVar29 = (uVar3 - uVar35) - iVar4;
    iVar4 = 0;
  }
  else if (uVar3 == uVar35) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar3 - uVar35) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x204) = iVar29;
  uVar3 = *(uint *)(iVar1 + 0x208);
  if (uVar32 < uVar3) {
    iVar29 = (uVar3 - uVar32) - iVar4;
    iVar4 = 0;
  }
  else if (uVar3 == uVar32) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar3 - uVar32) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x208) = iVar29;
  uVar3 = *(uint *)(iVar1 + 0x20c);
  if (uVar21 < uVar3) {
    iVar29 = (uVar3 - uVar21) - iVar4;
    iVar4 = 0;
  }
  else if (uVar3 == uVar21) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar3 - uVar21) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x20c) = iVar29;
  uVar3 = *(uint *)(iVar1 + 0x210);
  if (uStack_2c < uVar3) {
    iVar29 = (uVar3 - uStack_2c) - iVar4;
    iVar4 = 0;
  }
  else if (uVar3 == uStack_2c) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar3 - uStack_2c) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x210) = iVar29;
  uVar3 = *(uint *)(iVar1 + 0x214);
  if (uVar15 < uVar3) {
    iVar29 = (uVar3 - uVar15) - iVar4;
    iVar4 = 0;
  }
  else if (uVar3 == uVar15) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar3 - uVar15) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x214) = iVar29;
  if (uVar11 < uVar26) {
    iVar29 = (uVar26 - uVar11) - iVar4;
    iVar4 = 0;
  }
  else if (uVar26 == uVar11) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar26 - uVar11) - iVar4;
    iVar4 = 1;
  }
  *(int *)(iVar1 + 0x218) = iVar29;
  if (uVar8 < uVar27) {
    iVar29 = (uVar27 - uVar8) - iVar4;
    iVar4 = 0;
  }
  else if (uVar27 == uVar8) {
    iVar29 = -iVar4;
  }
  else {
    iVar29 = (uVar27 - uVar8) - iVar4;
    iVar4 = 1;
  }
  uVar26 = *(uint *)(iVar1 + 0x220);
  *(int *)(iVar1 + 0x21c) = iVar29;
  if ((uVar7 < uVar26) || (uVar26 != uVar7)) {
    iVar4 = (uVar26 - uVar7) - iVar4;
  }
  else {
    iVar4 = -iVar4;
  }
  *(int *)(iVar1 + 0x220) = iVar4;
  uVar27 = uStack_60 + uVar23;
  uVar26 = (uint)CARRY4(uStack_60,uVar23);
  *(uint *)(iVar1 + 0x1c0) = uVar27;
  if (CARRY4(uStack_60,uVar23)) {
    if (CARRY4(uStack_5c,uVar35)) {
      uVar26 = 1;
LAB_0cba2a74:
      *(uint *)(iVar1 + 0x1c4) = uVar26 + uStack_5c + uVar35;
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
      if (!CARRY4(uStack_58,uVar32)) goto LAB_0cba4a92;
      uVar23 = 1;
LAB_0cba2a8e:
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32 + uVar23;
      *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
      if (!CARRY4(uStack_54,uVar21)) goto LAB_0cba4af8;
      uVar32 = 1;
LAB_0cba2aa0:
      *(uint *)(iVar1 + 0x1cc) = uVar32 + uStack_54 + uVar21;
      *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
      if (CARRY4(uStack_50,uStack_2c)) {
        uVar21 = 1;
        goto LAB_0cba2ab4;
      }
LAB_0cba4b3a:
      iVar29 = uStack_50 + uStack_2c + 1;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (!CARRY4(uStack_48,uVar15)) {
        if (iVar29 != 0) goto LAB_0cba4b4c;
        goto LAB_0cba4abe;
      }
      uVar21 = (uint)(iVar29 == 0);
    }
    else {
      iVar29 = uStack_5c + uVar35 + 1;
      *(int *)(iVar1 + 0x1c4) = iVar29;
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
      if (CARRY4(uStack_58,uVar32)) {
        uVar23 = (uint)(iVar29 == 0);
        goto LAB_0cba2a8e;
      }
      if (iVar29 != 0) goto LAB_0cba4a68;
LAB_0cba4a92:
      iVar29 = uStack_58 + uVar32 + 1;
      *(int *)(iVar1 + 0x1c8) = iVar29;
      *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
      if (CARRY4(uStack_54,uVar21)) {
        uVar32 = (uint)(iVar29 == 0);
        goto LAB_0cba2aa0;
      }
      if (iVar29 != 0) goto LAB_0cba4aa2;
LAB_0cba4af8:
      iVar29 = uStack_54 + uVar21 + 1;
      *(int *)(iVar1 + 0x1cc) = iVar29;
      *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
      if (!CARRY4(uStack_50,uStack_2c)) {
        if (iVar29 != 0) goto LAB_0cba4b0a;
        goto LAB_0cba4b3a;
      }
      uVar21 = (uint)(iVar29 == 0);
LAB_0cba2ab4:
      *(uint *)(iVar1 + 0x1d0) = uVar21 + uStack_50 + uStack_2c;
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (!CARRY4(uStack_48,uVar15)) goto LAB_0cba4abe;
LAB_0cba2ac2:
      uVar21 = 1;
    }
    *(uint *)(iVar1 + 0x1d4) = uVar21 + uStack_48 + uVar15;
    *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
joined_r0x0cba4b20:
    if (!CARRY4(uStack_44,uVar11)) {
LAB_0cba4b24:
      iVar29 = uStack_44 + uVar11 + 1;
      *(int *)(iVar1 + 0x1d8) = iVar29;
      *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
      if (CARRY4(uStack_34,uVar8)) {
        uVar11 = (uint)(iVar29 == 0);
        goto LAB_0cba2ae4;
      }
      if (iVar29 == 0) goto LAB_0cba4ade;
LAB_0cba4b74:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
      if (!CARRY4(uVar10,uVar7)) goto LAB_0cba2afc;
      uVar8 = 0;
      goto LAB_0cba2af6;
    }
    iVar29 = 1;
LAB_0cba2ad4:
    *(uint *)(iVar1 + 0x1d8) = iVar29 + uStack_44 + uVar11;
    *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
    if (CARRY4(uStack_34,uVar8)) goto LAB_0cba2ae2;
LAB_0cba4ade:
    iVar29 = uStack_34 + uVar8 + 1;
    *(int *)(iVar1 + 0x1dc) = iVar29;
    *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
    if (CARRY4(uVar10,uVar7)) {
      uVar8 = (uint)(iVar29 == 0);
      goto LAB_0cba2af6;
    }
    if (iVar29 == 0) goto LAB_0cba566e;
  }
  else {
    uVar23 = (uint)CARRY4(uStack_5c,uVar35);
    *(uint *)(iVar1 + 0x1c4) = uStack_5c + uVar35;
    if (CARRY4(uStack_5c,uVar35)) goto LAB_0cba2a74;
    *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
    if (CARRY4(uStack_58,uVar32)) goto LAB_0cba2a8e;
LAB_0cba4a68:
    *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
    if (CARRY4(uStack_54,uVar21)) {
      uVar32 = 0;
      goto LAB_0cba2aa0;
    }
LAB_0cba4aa2:
    *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
    if (!CARRY4(uStack_50,uStack_2c)) {
LAB_0cba4b0a:
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (CARRY4(uStack_48,uVar15)) {
        *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
        *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
        goto joined_r0x0cba4b20;
      }
LAB_0cba4b4c:
      *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
      if (!CARRY4(uStack_44,uVar11)) goto LAB_0cba4b60;
      iVar29 = 0;
      goto LAB_0cba2ad4;
    }
    *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
    *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
    if (CARRY4(uStack_48,uVar15)) goto LAB_0cba2ac2;
LAB_0cba4abe:
    iVar29 = uStack_48 + uVar15 + 1;
    *(int *)(iVar1 + 0x1d4) = iVar29;
    *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
    if (!CARRY4(uStack_44,uVar11)) {
      if (iVar29 == 0) goto LAB_0cba4b24;
LAB_0cba4b60:
      *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
      if (!CARRY4(uStack_34,uVar8)) goto LAB_0cba4b74;
      uVar11 = 0;
      goto LAB_0cba2ae4;
    }
    *(uint *)(iVar1 + 0x1d8) = (uint)(iVar29 == 0) + uStack_44 + uVar11;
    *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
    if (!CARRY4(uStack_34,uVar8)) goto LAB_0cba4ade;
LAB_0cba2ae2:
    uVar11 = 1;
LAB_0cba2ae4:
    *(uint *)(iVar1 + 0x1dc) = uVar11 + uStack_34 + uVar8;
    *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
    if (CARRY4(uVar10,uVar7)) {
      uVar8 = 1;
LAB_0cba2af6:
      *(uint *)(iVar1 + 0x1e0) = uVar8 + uVar10 + uVar7;
    }
    else {
LAB_0cba566e:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7 + 1;
    }
  }
LAB_0cba2afc:
  iVar4 = *(int *)(iVar1 + 0x1dc);
  iVar29 = *(int *)(iVar1 + 0x1e0);
  if (iVar29 == 0) {
    if (iVar4 == -1) {
      uVar7 = *(uint *)(iVar1 + 0x1d8);
      if (1 < uVar7) goto LAB_0cba5948;
      if (uVar7 == 0) goto LAB_0cba2bec;
      uStack_2c = *(int *)(iVar1 + 0x1d0);
      iVar16 = *(int *)(iVar1 + 0x1d4);
      iVar33 = *(int *)(iVar1 + 0x1c8);
      iVar22 = *(int *)(iVar1 + 0x1cc);
      if (((iVar16 == 0) && (uStack_2c == 0)) && (iVar22 == 0)) {
        if ((iVar33 != -1) || (uVar10 = *(uint *)(iVar1 + 0x1c4), (uVar27 & uVar10) != 0xffffffff))
        goto LAB_0cba2bec;
      }
      else {
        uVar10 = *(uint *)(iVar1 + 0x1c4);
      }
      goto LAB_0cba2b50;
    }
  }
  else {
    uVar7 = *(uint *)(iVar1 + 0x1d8);
LAB_0cba5948:
    uStack_2c = *(int *)(iVar1 + 0x1d0);
    iVar16 = *(int *)(iVar1 + 0x1d4);
    uVar10 = *(uint *)(iVar1 + 0x1c4);
    iVar33 = *(int *)(iVar1 + 0x1c8);
    iVar22 = *(int *)(iVar1 + 0x1cc);
LAB_0cba2b50:
    if (uVar27 == 0xffffffff) {
      iVar24 = 0;
    }
    else {
      iVar24 = uVar27 + 1;
    }
    uVar8 = (uint)(uVar27 != 0xffffffff);
    if (uVar10 == 0xffffffff) {
      iVar36 = -uVar8;
    }
    else {
      iVar36 = (uVar10 + 1) - uVar8;
      uVar8 = 1;
    }
    if (iVar33 == -1) {
      iVar33 = -uVar8;
    }
    else {
      iVar33 = (iVar33 + 1) - uVar8;
      uVar8 = 1;
    }
    *(int *)(iVar1 + 0x1c0) = iVar24;
    *(int *)(iVar1 + 0x1c4) = iVar36;
    *(int *)(iVar1 + 0x1c8) = iVar33;
    if (iVar22 == 0) {
      iVar22 = -uVar8;
    }
    else {
      iVar22 = iVar22 - uVar8;
      uVar8 = 0;
    }
    *(int *)(iVar1 + 0x1cc) = iVar22;
    if (uStack_2c == 0) {
      iVar22 = -uVar8;
    }
    else {
      iVar22 = uStack_2c - uVar8;
      uVar8 = 0;
    }
    *(int *)(iVar1 + 0x1d0) = iVar22;
    if (iVar16 == 0) {
      iVar16 = -uVar8;
    }
    else {
      iVar16 = iVar16 - uVar8;
      uVar8 = 0;
    }
    *(int *)(iVar1 + 0x1d4) = iVar16;
    if (uVar7 < 2) {
      if (uVar7 == 1) {
        uVar7 = -uVar8;
      }
      else {
        uVar7 = ~uVar8;
        uVar8 = 1;
      }
    }
    else {
      uVar7 = (uVar7 - 1) - uVar8;
      uVar8 = 0;
    }
    if (iVar4 == -1) {
      iVar4 = -uVar8;
    }
    else {
      iVar4 = (iVar4 + 1) - uVar8;
      uVar8 = 1;
    }
    *(uint *)(iVar1 + 0x1d8) = uVar7;
    *(int *)(iVar1 + 0x1dc) = iVar4;
    if (iVar29 == 0) {
      iVar29 = -uVar8;
    }
    else {
      iVar29 = iVar29 - uVar8;
    }
    *(int *)(iVar1 + 0x1e0) = iVar29;
  }
LAB_0cba2bec:
  FUN_0cba1c30((undefined4 *)(iVar1 + 0x200),iVar1 + 0x1c0);
  iVar1 = iRam2014fb28;
  puVar9 = (undefined4 *)(iRam2014fb28 + 0x200);
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x1c0);
  puVar34 = (undefined4 *)(iRam2014fb28 + 0x240);
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar31;
    puVar6[1] = uVar20;
    puVar6[2] = uVar5;
    puVar6[3] = uVar2;
    puVar6 = puVar6 + 4;
  } while (puVar9 != puVar34);
  uVar10 = *(uint *)(iVar1 + 0x1d4);
  uVar7 = *(uint *)(iVar1 + 0x1c4);
  uVar35 = *(uint *)(iVar1 + 0x1c0) >> 0x1f | uVar7 << 1;
  *(uint *)(iVar1 + 0x1c4) = uVar35;
  uVar32 = uVar7 >> 0x1f | *(uint *)(iVar1 + 0x1c8) << 1;
  uVar15 = *(uint *)(iVar1 + 0x1cc) << 1 | *(uint *)(iVar1 + 0x1c8) >> 0x1f;
  *(uint *)(iVar1 + 0x1c8) = uVar32;
  uVar7 = *(uint *)(iVar1 + 0x1d8);
  uVar11 = *(uint *)(iVar1 + 0x1d0) << 1 | *(uint *)(iVar1 + 0x1cc) >> 0x1f;
  uStack_64 = *(uint *)(iVar1 + 0x1c0) * 2;
  *(uint *)(iVar1 + 0x1c0) = uStack_64;
  *(uint *)(iVar1 + 0x1cc) = uVar15;
  uVar21 = uVar10 << 1 | *(uint *)(iVar1 + 0x1d0) >> 0x1f;
  *(uint *)(iVar1 + 0x1d4) = uVar21;
  uVar10 = uVar7 << 1 | uVar10 >> 0x1f;
  *(uint *)(iVar1 + 0x1d8) = uVar10;
  uVar8 = *(uint *)(iVar1 + 0x1dc) << 1 | uVar7 >> 0x1f;
  uStack_68 = *(uint *)(iVar1 + 0x1dc) >> 0x1f | *(int *)(iVar1 + 0x1e0) << 1;
  uVar7 = *(uint *)(iVar1 + 0x260);
  *(uint *)(iVar1 + 0x1d0) = uVar11;
  *(uint *)(iVar1 + 0x1dc) = uVar8;
  *(uint *)(iVar1 + 0x1e0) = uStack_68;
  if (uVar7 < uStack_68) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
LAB_0cba538e:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0cba53a0:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0cba53b2:
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar26 < uStack_64) {
LAB_0cba53be:
      *(uint *)(iVar1 + 0x1c0) = uStack_64 - uVar26;
      iVar29 = 0;
      if (uVar35 <= uStack_60) goto LAB_0cba2d68;
LAB_0cba53d2:
      iVar22 = (uVar35 - uStack_60) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x1c4) = iVar22;
      if (uVar32 <= uStack_5c) goto LAB_0cba2d82;
LAB_0cba53e8:
      *(uint *)(iVar1 + 0x1c8) = (uVar32 - uStack_5c) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_58) goto LAB_0cba2d9c;
LAB_0cba5400:
      *(uint *)(iVar1 + 0x1cc) = (uVar15 - uStack_58) - iVar4;
      iVar4 = 0;
      if (uVar11 <= uStack_54) goto LAB_0cba2db6;
LAB_0cba5418:
      *(uint *)(iVar1 + 0x1d0) = (uVar11 - uStack_54) - iVar4;
      iVar4 = 0;
      if (uVar21 <= uStack_48) goto LAB_0cba2dd0;
LAB_0cba5430:
      *(uint *)(iVar1 + 0x1d4) = (uVar21 - uStack_48) - iVar4;
      iVar4 = 0;
      if (uVar10 <= uStack_44) goto LAB_0cba2dea;
LAB_0cba5448:
      *(uint *)(iVar1 + 0x1d8) = (uVar10 - uStack_44) - iVar4;
      iVar29 = 0;
      iVar4 = 0;
      if (uVar8 <= uVar23) goto LAB_0cba2dfe;
LAB_0cba5462:
      iVar4 = (uVar8 - uVar23) - iVar4;
      iVar29 = 0;
    }
    else {
      if (uVar26 == uStack_64) {
LAB_0cba2d56:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_64 - uVar26;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x1c0) = iVar4;
      if (uStack_60 < uVar35) goto LAB_0cba53d2;
LAB_0cba2d68:
      if (uStack_60 == uVar35) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar35 - uStack_60) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x1c4) = iVar4;
      iVar4 = iVar29;
      if (uStack_5c < uVar32) goto LAB_0cba53e8;
LAB_0cba2d82:
      if (uStack_5c != uVar32) {
        iVar29 = (uVar32 - uStack_5c) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x1c8) = iVar29;
      if (uStack_5c != uVar32) {
        iVar4 = 1;
      }
      if (uStack_58 < uVar15) goto LAB_0cba5400;
LAB_0cba2d9c:
      if (uStack_58 != uVar15) {
        iVar29 = (uVar15 - uStack_58) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x1cc) = iVar29;
      if (uStack_58 != uVar15) {
        iVar4 = 1;
      }
      if (uStack_54 < uVar11) goto LAB_0cba5418;
LAB_0cba2db6:
      if (uStack_54 != uVar11) {
        iVar29 = (uVar11 - uStack_54) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x1d0) = iVar29;
      if (uStack_54 != uVar11) {
        iVar4 = 1;
      }
      if (uStack_48 < uVar21) goto LAB_0cba5430;
LAB_0cba2dd0:
      if (uStack_48 != uVar21) {
        iVar29 = (uVar21 - uStack_48) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x1d4) = iVar29;
      if (uStack_48 != uVar21) {
        iVar4 = 1;
      }
      if (uStack_44 < uVar10) goto LAB_0cba5448;
LAB_0cba2dea:
      if (uStack_44 == uVar10) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar10 - uStack_44) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x1d8) = iVar29;
      iVar29 = iVar4;
      if (uVar23 < uVar8) goto LAB_0cba5462;
LAB_0cba2dfe:
      if (uVar23 == uVar8) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar8 - uVar23) - iVar29;
        iVar29 = 1;
      }
    }
    *(int *)(iVar1 + 0x1dc) = iVar4;
    if ((uVar7 < uStack_68) || (uStack_68 != uVar7)) {
      uStack_68 = (uStack_68 - uVar7) - iVar29;
    }
    else {
      uStack_68 = -iVar29;
    }
    uStack_64 = *(uint *)(iVar1 + 0x1c0);
    *(uint *)(iVar1 + 0x1e0) = uStack_68;
    uVar8 = *(uint *)(iVar1 + 0x1dc);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
    uVar15 = *(uint *)(iVar1 + 0x1cc);
    uVar11 = *(uint *)(iVar1 + 0x1d0);
    uVar21 = *(uint *)(iVar1 + 0x1d4);
    uVar10 = *(uint *)(iVar1 + 0x1d8);
  }
  else if (uVar7 <= uStack_68) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
    if (uVar23 < uVar8) goto LAB_0cba538e;
    if (uVar8 < uVar23) goto LAB_0cba2e42;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar10) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba53a0;
    }
    if (uVar10 < uStack_44) goto LAB_0cba2e42;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar21) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba53a0;
    }
    if (uVar21 < uStack_48) goto LAB_0cba2e42;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar11) goto LAB_0cba53a0;
    if (uVar11 < uStack_54) goto LAB_0cba2e42;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uVar15) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba53b2;
    }
    if (uVar15 < uStack_58) goto LAB_0cba2e42;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar32) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba53b2;
    }
    if (uVar32 < uStack_5c) goto LAB_0cba2e42;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar35) goto LAB_0cba53b2;
    if (uVar35 < uStack_60) goto LAB_0cba2e42;
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uStack_64 <= uVar26) {
      if (uStack_64 < uVar26) goto LAB_0cba2e42;
      goto LAB_0cba2d56;
    }
    goto LAB_0cba53be;
  }
LAB_0cba2e42:
  uVar23 = *(uint *)(iVar1 + 0x200);
  uVar3 = uStack_64 + uVar23;
  uVar27 = (uint)CARRY4(uStack_64,uVar23);
  uVar26 = *(uint *)(iVar1 + 0x204);
  *(uint *)(iVar1 + 0x1c0) = uVar3;
  if (CARRY4(uStack_64,uVar23)) {
    if (CARRY4(uVar26,uVar35)) {
      uVar27 = 1;
LAB_0cba2e70:
      *(uint *)(iVar1 + 0x1c4) = uVar26 + uVar35 + uVar27;
      iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x1c8) = iVar29;
      if (!CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) goto LAB_0cba4bda;
      uVar23 = 1;
LAB_0cba2e88:
      iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
      *(uint *)(iVar1 + 0x1c8) = iVar29 + uVar23;
      *(int *)(iVar1 + 0x1cc) = iVar4;
      if (!CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) goto LAB_0cba4c04;
      uVar15 = 1;
LAB_0cba2e9e:
      iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
      *(uint *)(iVar1 + 0x1cc) = uVar15 + iVar4;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
        uVar11 = 1;
        goto LAB_0cba2eb6;
      }
    }
    else {
      iVar4 = uVar26 + uVar35 + 1;
      iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x1c4) = iVar4;
      *(int *)(iVar1 + 0x1c8) = iVar29;
      if (CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) {
        uVar23 = (uint)(iVar4 == 0);
        goto LAB_0cba2e88;
      }
      if (iVar4 != 0) goto LAB_0cba4bac;
LAB_0cba4bda:
      iVar29 = iVar29 + 1;
      iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x1c8) = iVar29;
      *(int *)(iVar1 + 0x1cc) = iVar4;
      if (CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) {
        uVar15 = (uint)(iVar29 == 0);
        goto LAB_0cba2e9e;
      }
      if (iVar29 != 0) goto LAB_0cba4bf0;
LAB_0cba4c04:
      iVar4 = iVar4 + 1;
      iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x1cc) = iVar4;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
        uVar11 = (uint)(iVar4 == 0);
        goto LAB_0cba2eb6;
      }
      if (iVar4 != 0) goto LAB_0cba4c1c;
    }
    iVar29 = iVar29 + 1;
    *(int *)(iVar1 + 0x1d0) = iVar29;
    iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
    *(int *)(iVar1 + 0x1d4) = iVar4;
    if (CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) {
      uVar11 = (uint)(iVar29 == 0);
      goto LAB_0cba2ece;
    }
    if (iVar29 == 0) {
LAB_0cba4c5a:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x1d4) = iVar4;
      iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
      *(int *)(iVar1 + 0x1d8) = iVar29;
      if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
        uVar10 = (uint)(iVar4 == 0);
        goto LAB_0cba2ee4;
      }
      if (iVar4 != 0) goto LAB_0cba4c70;
      goto LAB_0cba4c82;
    }
LAB_0cba4c48:
    iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x1d8) = iVar29;
    if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
      uVar10 = 0;
      goto LAB_0cba2ee4;
    }
LAB_0cba4c70:
    iVar4 = uVar8 + *(uint *)(iVar1 + 0x21c);
    *(int *)(iVar1 + 0x1dc) = iVar4;
    if (CARRY4(uVar8,*(uint *)(iVar1 + 0x21c))) {
      uVar10 = 0;
      goto LAB_0cba2efa;
    }
LAB_0cba4c9c:
    iVar29 = uStack_68 + *(uint *)(iVar1 + 0x220);
    *(int *)(iVar1 + 0x1e0) = iVar29;
    if (CARRY4(uStack_68,*(uint *)(iVar1 + 0x220))) {
      uVar10 = 0;
LAB_0cba2f12:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + iVar29;
    }
  }
  else {
    uVar23 = (uint)CARRY4(uVar35,uVar26);
    *(uint *)(iVar1 + 0x1c4) = uVar35 + uVar26;
    if (CARRY4(uVar35,uVar26)) goto LAB_0cba2e70;
    iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
    *(int *)(iVar1 + 0x1c8) = iVar29;
    if (CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) goto LAB_0cba2e88;
LAB_0cba4bac:
    iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
    *(int *)(iVar1 + 0x1cc) = iVar4;
    if (CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) {
      uVar15 = 0;
      goto LAB_0cba2e9e;
    }
LAB_0cba4bf0:
    iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
    *(int *)(iVar1 + 0x1d0) = iVar29;
    if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
      uVar11 = 0;
LAB_0cba2eb6:
      *(uint *)(iVar1 + 0x1d0) = uVar11 + iVar29;
      iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x1d4) = iVar4;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) goto LAB_0cba4c5a;
      uVar11 = 1;
    }
    else {
LAB_0cba4c1c:
      iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x1d4) = iVar4;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) goto LAB_0cba4c48;
      uVar11 = 0;
    }
LAB_0cba2ece:
    *(uint *)(iVar1 + 0x1d4) = uVar11 + iVar4;
    iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x1d8) = iVar29;
    if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
      uVar10 = 1;
LAB_0cba2ee4:
      *(uint *)(iVar1 + 0x1d8) = iVar29 + uVar10;
      iVar4 = *(uint *)(iVar1 + 0x21c) + uVar8;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      if (CARRY4(*(uint *)(iVar1 + 0x21c),uVar8)) {
        uVar10 = 1;
        goto LAB_0cba2efa;
      }
LAB_0cba5642:
      iVar4 = iVar4 + 1;
      iVar29 = *(uint *)(iVar1 + 0x220) + uStack_68;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      *(int *)(iVar1 + 0x1e0) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x220),uStack_68)) {
        uVar10 = (uint)(iVar4 == 0);
        goto LAB_0cba2f12;
      }
      if (iVar4 != 0) goto LAB_0cba2f18;
    }
    else {
LAB_0cba4c82:
      iVar29 = iVar29 + 1;
      iVar4 = uVar8 + *(uint *)(iVar1 + 0x21c);
      *(int *)(iVar1 + 0x1d8) = iVar29;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x21c))) {
        if (iVar29 != 0) goto LAB_0cba4c9c;
        goto LAB_0cba5642;
      }
      uVar10 = (uint)(iVar29 == 0);
LAB_0cba2efa:
      *(uint *)(iVar1 + 0x1dc) = iVar4 + uVar10;
      iVar29 = uStack_68 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x1e0) = iVar29;
      if (CARRY4(uStack_68,*(uint *)(iVar1 + 0x220))) {
        uVar10 = 1;
        goto LAB_0cba2f12;
      }
    }
    *(int *)(iVar1 + 0x1e0) = iVar29 + 1;
  }
LAB_0cba2f18:
  uVar10 = *(uint *)(iVar1 + 0x1e0);
  if (uVar7 < uVar10) {
    uVar11 = *(uint *)(iVar1 + 0x1dc);
    uVar35 = *(uint *)(iVar1 + 0x25c);
    uVar32 = *(uint *)(iVar1 + 0x1c4);
    uVar21 = *(uint *)(iVar1 + 0x1c8);
    uVar15 = *(uint *)(iVar1 + 0x1cc);
    uVar23 = *(uint *)(iVar1 + 0x1d0);
    uVar26 = *(uint *)(iVar1 + 0x1d4);
    uVar8 = *(uint *)(iVar1 + 0x1d8);
LAB_0cba52b0:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0cba52c2:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0cba52d4:
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar27 < uVar3) {
LAB_0cba52de:
      *(uint *)(iVar1 + 0x1c0) = uVar3 - uVar27;
      iVar29 = 0;
      bVar38 = uVar32 == uStack_60;
      if (uVar32 <= uStack_60) goto LAB_0cba2fc8;
LAB_0cba52f0:
      *(uint *)(iVar1 + 0x1c4) = (uVar32 - uStack_60) - iVar29;
      iVar29 = 0;
      bVar38 = uVar21 == uStack_5c;
      if (uVar21 <= uStack_5c) goto LAB_0cba2fe4;
LAB_0cba5306:
      *(uint *)(iVar1 + 0x1c8) = (uVar21 - uStack_5c) - iVar29;
      iVar29 = 0;
      bVar38 = uVar15 == uStack_58;
      if (uVar15 <= uStack_58) goto LAB_0cba2ffc;
LAB_0cba5318:
      *(uint *)(iVar1 + 0x1cc) = (uVar15 - uStack_58) - iVar29;
      iVar29 = 0;
      bVar38 = uVar23 == uStack_54;
      if (uVar23 <= uStack_54) goto LAB_0cba3014;
LAB_0cba532a:
      *(uint *)(iVar1 + 0x1d0) = (uVar23 - uStack_54) - iVar29;
      iVar29 = 0;
      bVar38 = uVar26 == uStack_48;
      if (uVar26 <= uStack_48) goto LAB_0cba302e;
LAB_0cba533e:
      *(uint *)(iVar1 + 0x1d4) = (uVar26 - uStack_48) - iVar29;
      iVar29 = 0;
      bVar38 = uVar8 == uStack_44;
      if (uVar8 <= uStack_44) goto LAB_0cba304a;
LAB_0cba5354:
      iVar22 = (uVar8 - uStack_44) - iVar29;
      bVar38 = uVar11 == uVar35;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x1d8) = iVar22;
      if (uVar11 <= uVar35) goto LAB_0cba305e;
LAB_0cba5366:
      *(uint *)(iVar1 + 0x1dc) = (uVar11 - uVar35) - iVar29;
      iVar4 = 0;
      if (uVar7 < uVar10) goto LAB_0cba3078;
LAB_0cba537a:
      if (uVar10 == uVar7) {
        iVar4 = -iVar4;
      }
      else {
        iVar4 = (uVar10 - uVar7) - iVar4;
      }
    }
    else {
      if (uVar27 == uVar3) {
LAB_0cba2fb8:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 1;
        iVar4 = uVar3 - uVar27;
      }
      *(int *)(iVar1 + 0x1c0) = iVar4;
      bVar38 = uVar32 == uStack_60;
      if (uStack_60 < uVar32) goto LAB_0cba52f0;
LAB_0cba2fc8:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar32 - uStack_60) - iVar29;
      }
      *(int *)(iVar1 + 0x1c4) = iVar4;
      if (!bVar38) {
        iVar29 = 1;
      }
      bVar38 = uVar21 == uStack_5c;
      if (uStack_5c < uVar21) goto LAB_0cba5306;
LAB_0cba2fe4:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar21 - uStack_5c) - iVar29;
      }
      *(int *)(iVar1 + 0x1c8) = iVar4;
      if (!bVar38) {
        iVar29 = 1;
      }
      bVar38 = uVar15 == uStack_58;
      if (uStack_58 < uVar15) goto LAB_0cba5318;
LAB_0cba2ffc:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar15 - uStack_58) - iVar29;
      }
      *(int *)(iVar1 + 0x1cc) = iVar4;
      if (!bVar38) {
        iVar29 = 1;
      }
      bVar38 = uVar23 == uStack_54;
      if (uStack_54 < uVar23) goto LAB_0cba532a;
LAB_0cba3014:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar23 - uStack_54) - iVar29;
      }
      *(int *)(iVar1 + 0x1d0) = iVar4;
      if (!bVar38) {
        iVar29 = 1;
      }
      bVar38 = uVar26 == uStack_48;
      if (uStack_48 < uVar26) goto LAB_0cba533e;
LAB_0cba302e:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar26 - uStack_48) - iVar29;
      }
      *(int *)(iVar1 + 0x1d4) = iVar4;
      if (!bVar38) {
        iVar29 = 1;
      }
      bVar38 = uVar8 == uStack_44;
      if (uStack_44 < uVar8) goto LAB_0cba5354;
LAB_0cba304a:
      if (bVar38) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar8 - uStack_44) - iVar29;
        iVar29 = 1;
      }
      bVar38 = uVar11 == uVar35;
      *(int *)(iVar1 + 0x1d8) = iVar4;
      iVar4 = iVar29;
      if (uVar35 < uVar11) goto LAB_0cba5366;
LAB_0cba305e:
      if (bVar38) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar11 - uVar35) - iVar4;
      }
      *(int *)(iVar1 + 0x1dc) = iVar29;
      if (!bVar38) {
        iVar4 = 1;
      }
      if (uVar10 <= uVar7) goto LAB_0cba537a;
LAB_0cba3078:
      iVar4 = (uVar10 - uVar7) - iVar4;
    }
    *(int *)(iVar1 + 0x1e0) = iVar4;
  }
  else if (uVar7 <= uVar10) {
    uVar11 = *(uint *)(iVar1 + 0x1dc);
    uVar35 = *(uint *)(iVar1 + 0x25c);
    if (uVar35 < uVar11) {
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar23 = *(uint *)(iVar1 + 0x1d0);
      uVar26 = *(uint *)(iVar1 + 0x1d4);
      uVar8 = *(uint *)(iVar1 + 0x1d8);
      goto LAB_0cba52b0;
    }
    if (uVar11 < uVar35) goto LAB_0cba3082;
    uStack_44 = *(uint *)(iVar1 + 600);
    uVar8 = *(uint *)(iVar1 + 0x1d8);
    if (uStack_44 < uVar8) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uVar26 = *(uint *)(iVar1 + 0x1d4);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar23 = *(uint *)(iVar1 + 0x1d0);
      goto LAB_0cba52c2;
    }
    if (uVar8 < uStack_44) goto LAB_0cba3082;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uVar26 = *(uint *)(iVar1 + 0x1d4);
    if (uStack_48 < uVar26) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar23 = *(uint *)(iVar1 + 0x1d0);
      goto LAB_0cba52c2;
    }
    if (uVar26 < uStack_48) goto LAB_0cba3082;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    uVar23 = *(uint *)(iVar1 + 0x1d0);
    if (uStack_54 < uVar23) {
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      goto LAB_0cba52c2;
    }
    if (uVar23 < uStack_54) goto LAB_0cba3082;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uVar15 = *(uint *)(iVar1 + 0x1cc);
    if (uStack_58 < uVar15) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba52d4;
    }
    if (uVar15 < uStack_58) goto LAB_0cba3082;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uVar21 = *(uint *)(iVar1 + 0x1c8);
    if (uStack_5c < uVar21) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      goto LAB_0cba52d4;
    }
    if (uVar21 < uStack_5c) goto LAB_0cba3082;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    uVar32 = *(uint *)(iVar1 + 0x1c4);
    if (uStack_60 < uVar32) goto LAB_0cba52d4;
    if (uVar32 < uStack_60) goto LAB_0cba3082;
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar3 <= uVar27) {
      if (uVar3 < uVar27) goto LAB_0cba3082;
      goto LAB_0cba2fb8;
    }
    goto LAB_0cba52de;
  }
LAB_0cba3082:
  FUN_0cba1c30(iVar1 + 0x180,iVar1 + 0x180,iVar1 + 0x140);
  iVar1 = iRam2014fb28;
  uVar21 = *(uint *)(iRam2014fb28 + 0x180) * 2;
  uVar26 = *(uint *)(iRam2014fb28 + 0x184) << 1 | *(uint *)(iRam2014fb28 + 0x180) >> 0x1f;
  uVar7 = *(uint *)(iRam2014fb28 + 0x188) >> 0x1f | *(uint *)(iRam2014fb28 + 0x18c) << 1;
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x180);
  uVar23 = *(uint *)(iRam2014fb28 + 0x188) << 1 | *(uint *)(iRam2014fb28 + 0x184) >> 0x1f;
  uVar35 = *(uint *)(iRam2014fb28 + 0x260);
  uVar32 = *(uint *)(iRam2014fb28 + 0x18c) >> 0x1f | *(uint *)(iRam2014fb28 + 400) << 1;
  uVar10 = *(uint *)(iRam2014fb28 + 400) >> 0x1f | *(uint *)(iRam2014fb28 + 0x194) << 1;
  uVar11 = *(uint *)(iRam2014fb28 + 0x19c) >> 0x1f | *(int *)(iRam2014fb28 + 0x1a0) << 1;
  uVar8 = *(uint *)(iRam2014fb28 + 0x194) >> 0x1f | *(uint *)(iRam2014fb28 + 0x198) << 1;
  uVar15 = *(uint *)(iRam2014fb28 + 0x19c) << 1 | *(uint *)(iRam2014fb28 + 0x198) >> 0x1f;
  *(uint *)(iRam2014fb28 + 0x188) = uVar23;
  *(uint *)(iVar1 + 0x18c) = uVar7;
  *(uint *)(iVar1 + 400) = uVar32;
  *(uint *)(iVar1 + 0x194) = uVar10;
  *(uint *)(iVar1 + 0x19c) = uVar15;
  *(uint *)(iVar1 + 0x1a0) = uVar11;
  *(uint *)(iVar1 + 0x180) = uVar21;
  *(uint *)(iVar1 + 0x184) = uVar26;
  *(uint *)(iVar1 + 0x198) = uVar8;
  if (uVar35 < uVar11) {
    uStack_38 = *(uint *)(iVar1 + 0x25c);
LAB_0cba4d96:
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uVar27 = *(uint *)(iVar1 + 600);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0cba4da2:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar18 = *(uint *)(iVar1 + 0x248);
    uVar3 = *(uint *)(iVar1 + 0x244);
LAB_0cba4db2:
    uVar19 = *(uint *)(iVar1 + 0x240);
    if (uVar19 < uVar21) {
LAB_0cba4dbc:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x180) = uVar21 - uVar19;
      if (uVar26 <= uVar3) goto LAB_0cba3198;
LAB_0cba4dce:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x184) = (uVar26 - uVar3) - iVar29;
      if (uVar23 <= uVar18) goto LAB_0cba31b2;
LAB_0cba4de4:
      iVar29 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x188) = (uVar23 - uVar18) - iVar4;
      if (uVar7 <= uStack_44) goto LAB_0cba31d2;
LAB_0cba4dfe:
      *(uint *)(iVar1 + 0x18c) = (uVar7 - uStack_44) - iVar22;
      iVar29 = 0;
      if (uVar32 <= uStack_40) goto LAB_0cba31ea;
LAB_0cba4e10:
      *(uint *)(iVar1 + 400) = (uVar32 - uStack_40) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_3c) goto LAB_0cba3206;
LAB_0cba4e26:
      iVar22 = (uVar10 - uStack_3c) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x194) = iVar22;
      if (uVar8 <= uVar27) goto LAB_0cba321a;
LAB_0cba4e38:
      *(uint *)(iVar1 + 0x198) = (uVar8 - uVar27) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_38) goto LAB_0cba3234;
LAB_0cba4e4c:
      iVar29 = (uVar15 - uStack_38) - iVar4;
      iVar4 = 0;
    }
    else {
      if (uVar19 == uVar21) {
LAB_0cba3188:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar21 - uVar19;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x180) = iVar4;
      iVar4 = iVar29;
      if (uVar3 < uVar26) goto LAB_0cba4dce;
LAB_0cba3198:
      if (uVar3 == uVar26) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar26 - uVar3) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x184) = iVar29;
      iVar22 = iVar4;
      if (uVar18 < uVar23) goto LAB_0cba4de4;
LAB_0cba31b2:
      if (uVar18 == uVar23) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar23 - uVar18) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x188) = iVar29;
      iVar29 = iVar22;
      if (uStack_44 < uVar7) goto LAB_0cba4dfe;
LAB_0cba31d2:
      if (uStack_44 != uVar7) {
        iVar4 = (uVar7 - uStack_44) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x18c) = iVar4;
      if (uStack_44 != uVar7) {
        iVar29 = 1;
      }
      if (uStack_40 < uVar32) goto LAB_0cba4e10;
LAB_0cba31ea:
      if (uStack_40 != uVar32) {
        iVar4 = (uVar32 - uStack_40) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 400) = iVar4;
      if (uStack_40 != uVar32) {
        iVar29 = 1;
      }
      if (uStack_3c < uVar10) goto LAB_0cba4e26;
LAB_0cba3206:
      if (uStack_3c == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x194) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar8) goto LAB_0cba4e38;
LAB_0cba321a:
      if (uVar27 != uVar8) {
        iVar29 = (uVar8 - uVar27) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x198) = iVar29;
      if (uVar27 != uVar8) {
        iVar4 = 1;
      }
      if (uStack_38 < uVar15) goto LAB_0cba4e4c;
LAB_0cba3234:
      if (uStack_38 == uVar15) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar15 - uStack_38) - iVar4;
        iVar4 = 1;
      }
    }
    *(int *)(iVar1 + 0x19c) = iVar29;
    if ((uVar35 < uVar11) || (uVar11 != uVar35)) {
      iVar4 = (uVar11 - uVar35) - iVar4;
    }
    else {
      iVar4 = -iVar4;
    }
    *(int *)(iVar1 + 0x1a0) = iVar4;
  }
  else if (uVar35 <= uVar11) {
    uStack_38 = *(uint *)(iVar1 + 0x25c);
    if (uStack_38 < uVar15) goto LAB_0cba4d96;
    if (uVar15 < uStack_38) goto LAB_0cba3254;
    uVar27 = *(uint *)(iVar1 + 600);
    if (uVar27 < uVar8) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4da2;
    }
    if (uVar8 < uVar27) goto LAB_0cba3254;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar10) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4da2;
    }
    if (uVar10 < uStack_3c) goto LAB_0cba3254;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0cba4da2;
    if (uVar32 < uStack_40) goto LAB_0cba3254;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar7) {
      uVar18 = *(uint *)(iVar1 + 0x248);
      uVar3 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4db2;
    }
    if (uVar7 < uStack_44) goto LAB_0cba3254;
    uVar18 = *(uint *)(iVar1 + 0x248);
    if (uVar18 < uVar23) {
      uVar3 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4db2;
    }
    if (uVar23 < uVar18) goto LAB_0cba3254;
    uVar3 = *(uint *)(iVar1 + 0x244);
    if (uVar3 < uVar26) goto LAB_0cba4db2;
    if (uVar26 < uVar3) goto LAB_0cba3254;
    uVar19 = *(uint *)(iVar1 + 0x240);
    if (uVar21 <= uVar19) {
      if (uVar21 < uVar19) goto LAB_0cba3254;
      goto LAB_0cba3188;
    }
    goto LAB_0cba4dbc;
  }
LAB_0cba3254:
  puVar9 = param_1 + 0x20;
  do {
    uVar31 = *puVar6;
    uVar20 = puVar6[1];
    uVar5 = puVar6[2];
    uVar2 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar9 = uVar31;
    puVar9[1] = uVar20;
    puVar9[2] = uVar5;
    puVar9[3] = uVar2;
    puVar9 = puVar9 + 4;
  } while (puVar6 != (undefined4 *)(iVar1 + 0x1c0));
  FUN_0cba2304(iVar1 + 0x140);
  FUN_0cba1c30(iRam2014fb28 + 0x200,iRam2014fb28 + 0x100,iRam2014fb28 + 0x140);
  iVar1 = iRam2014fb28;
  uVar11 = *(uint *)(iRam2014fb28 + 0x200);
  uVar8 = *(uint *)(iRam2014fb28 + 0x21c);
  uVar32 = uVar11 * 2;
  uVar7 = *(uint *)(iRam2014fb28 + 0x20c);
  *(uint *)(iRam2014fb28 + 0x200) = uVar32;
  uVar10 = *(uint *)(iVar1 + 0x204);
  uVar11 = uVar11 >> 0x1f | uVar10 << 1;
  *(uint *)(iVar1 + 0x204) = uVar11;
  uVar15 = uVar10 >> 0x1f | *(uint *)(iVar1 + 0x208) << 1;
  uVar10 = *(uint *)(iVar1 + 0x214);
  uStack_68 = *(uint *)(iVar1 + 0x208) >> 0x1f | uVar7 << 1;
  uVar23 = *(uint *)(iVar1 + 0x210) >> 0x1f | uVar10 << 1;
  uVar35 = *(uint *)(iVar1 + 0x210) << 1 | uVar7 >> 0x1f;
  *(uint *)(iVar1 + 0x214) = uVar23;
  *(uint *)(iVar1 + 0x210) = uVar35;
  *(uint *)(iVar1 + 0x208) = uVar15;
  uVar7 = uVar8 >> 0x1f | *(int *)(iVar1 + 0x220) << 1;
  uVar21 = *(uint *)(iVar1 + 0x260);
  uVar10 = uVar10 >> 0x1f | *(uint *)(iVar1 + 0x218) << 1;
  uStack_2c = uVar8 << 1 | *(uint *)(iVar1 + 0x218) >> 0x1f;
  *(uint *)(iVar1 + 0x20c) = uStack_68;
  *(uint *)(iVar1 + 0x218) = uVar10;
  *(uint *)(iVar1 + 0x21c) = uStack_2c;
  *(uint *)(iVar1 + 0x220) = uVar7;
  if (uVar21 < uVar7) {
    uVar8 = *(uint *)(iVar1 + 0x25c);
LAB_0cba4f28:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0cba4f3a:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0cba4f4c:
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar26 < uVar32) {
LAB_0cba4f58:
      iVar29 = 0;
      *(uint *)(iVar1 + 0x200) = uVar32 - uVar26;
      if (uVar11 <= uStack_60) goto LAB_0cba33e0;
LAB_0cba4f6c:
      *(uint *)(iVar1 + 0x204) = (uVar11 - uStack_60) - iVar29;
      iVar29 = 0;
      if (uVar15 <= uStack_5c) goto LAB_0cba33fa;
LAB_0cba4f84:
      *(uint *)(iVar1 + 0x208) = (uVar15 - uStack_5c) - iVar29;
      iVar29 = 0;
      if (uStack_68 <= uStack_58) goto LAB_0cba3414;
LAB_0cba4f9c:
      *(uint *)(iVar1 + 0x20c) = (uStack_68 - uStack_58) - iVar29;
      iVar29 = 0;
      if (uVar35 <= uStack_54) goto LAB_0cba342e;
LAB_0cba4fb4:
      *(uint *)(iVar1 + 0x210) = (uVar35 - uStack_54) - iVar29;
      iVar29 = 0;
      if (uVar23 <= uStack_48) goto LAB_0cba3448;
LAB_0cba4fcc:
      *(uint *)(iVar1 + 0x214) = (uVar23 - uStack_48) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_44) goto LAB_0cba3462;
LAB_0cba4fe4:
      *(uint *)(iVar1 + 0x218) = (uVar10 - uStack_44) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      if (uStack_2c <= uVar8) goto LAB_0cba3476;
LAB_0cba4ffe:
      iVar29 = (uStack_2c - uVar8) - iVar29;
      iVar4 = 0;
    }
    else {
      if (uVar26 == uVar32) {
LAB_0cba33ce:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 1;
        iVar4 = uVar32 - uVar26;
      }
      *(int *)(iVar1 + 0x200) = iVar4;
      if (uStack_60 < uVar11) goto LAB_0cba4f6c;
LAB_0cba33e0:
      if (uStack_60 != uVar11) {
        iVar4 = (uVar11 - uStack_60) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x204) = iVar4;
      if (uStack_60 != uVar11) {
        iVar29 = 1;
      }
      if (uStack_5c < uVar15) goto LAB_0cba4f84;
LAB_0cba33fa:
      if (uStack_5c != uVar15) {
        iVar4 = (uVar15 - uStack_5c) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x208) = iVar4;
      if (uStack_5c != uVar15) {
        iVar29 = 1;
      }
      if (uStack_58 < uStack_68) goto LAB_0cba4f9c;
LAB_0cba3414:
      if (uStack_58 != uStack_68) {
        iVar4 = (uStack_68 - uStack_58) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x20c) = iVar4;
      if (uStack_58 != uStack_68) {
        iVar29 = 1;
      }
      if (uStack_54 < uVar35) goto LAB_0cba4fb4;
LAB_0cba342e:
      if (uStack_54 != uVar35) {
        iVar4 = (uVar35 - uStack_54) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x210) = iVar4;
      if (uStack_54 != uVar35) {
        iVar29 = 1;
      }
      if (uStack_48 < uVar23) goto LAB_0cba4fcc;
LAB_0cba3448:
      if (uStack_48 != uVar23) {
        iVar4 = (uVar23 - uStack_48) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x214) = iVar4;
      if (uStack_48 != uVar23) {
        iVar29 = 1;
      }
      if (uStack_44 < uVar10) goto LAB_0cba4fe4;
LAB_0cba3462:
      if (uStack_44 == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_44) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x218) = iVar4;
      iVar4 = iVar29;
      if (uVar8 < uStack_2c) goto LAB_0cba4ffe;
LAB_0cba3476:
      if (uVar8 == uStack_2c) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uStack_2c - uVar8) - iVar4;
        iVar4 = 1;
      }
    }
    *(int *)(iVar1 + 0x21c) = iVar29;
    if ((uVar21 < uVar7) || (uVar7 != uVar21)) {
      uVar7 = (uVar7 - uVar21) - iVar4;
    }
    else {
      uVar7 = -iVar4;
    }
    uStack_68 = *(uint *)(iVar1 + 0x20c);
    uVar32 = *(uint *)(iVar1 + 0x200);
    *(uint *)(iVar1 + 0x220) = uVar7;
    uVar10 = *(uint *)(iVar1 + 0x218);
    uStack_2c = *(uint *)(iVar1 + 0x21c);
    uVar11 = *(uint *)(iVar1 + 0x204);
    uVar15 = *(uint *)(iVar1 + 0x208);
    uVar35 = *(uint *)(iVar1 + 0x210);
    uVar23 = *(uint *)(iVar1 + 0x214);
  }
  else if (uVar21 <= uVar7) {
    uVar8 = *(uint *)(iVar1 + 0x25c);
    if (uVar8 < uStack_2c) goto LAB_0cba4f28;
    if (uStack_2c < uVar8) goto LAB_0cba34b2;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar10) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4f3a;
    }
    if (uVar10 < uStack_44) goto LAB_0cba34b2;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar23) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4f3a;
    }
    if (uVar23 < uStack_48) goto LAB_0cba34b2;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar35) goto LAB_0cba4f3a;
    if (uVar35 < uStack_54) goto LAB_0cba34b2;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uStack_68) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4f4c;
    }
    if (uStack_68 < uStack_58) goto LAB_0cba34b2;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar15) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4f4c;
    }
    if (uVar15 < uStack_5c) goto LAB_0cba34b2;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar11) goto LAB_0cba4f4c;
    if (uVar11 < uStack_60) goto LAB_0cba34b2;
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar32 <= uVar26) {
      if (uVar32 < uVar26) goto LAB_0cba34b2;
      goto LAB_0cba33ce;
    }
    goto LAB_0cba4f58;
  }
LAB_0cba34b2:
  uVar27 = uVar32 * 2;
  uVar32 = uVar32 >> 0x1f | uVar11 << 1;
  uVar8 = uVar11 >> 0x1f | uVar15 << 1;
  uVar26 = uVar15 >> 0x1f | uStack_68 << 1;
  *(uint *)(iVar1 + 0x208) = uVar8;
  *(uint *)(iVar1 + 0x20c) = uVar26;
  uVar11 = uStack_2c >> 0x1f | uVar7 << 1;
  uVar7 = uStack_68 >> 0x1f | uVar35 << 1;
  uVar15 = uVar23 << 1 | uVar35 >> 0x1f;
  uVar35 = uVar10 << 1 | uVar23 >> 0x1f;
  uVar10 = uStack_2c << 1 | uVar10 >> 0x1f;
  *(uint *)(iVar1 + 0x200) = uVar27;
  *(uint *)(iVar1 + 0x204) = uVar32;
  *(uint *)(iVar1 + 0x21c) = uVar10;
  *(uint *)(iVar1 + 0x220) = uVar11;
  *(uint *)(iVar1 + 0x210) = uVar7;
  *(uint *)(iVar1 + 0x214) = uVar15;
  *(uint *)(iVar1 + 0x218) = uVar35;
  if (uVar21 < uVar11) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
LAB_0cba4e5a:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0cba4e6c:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0cba4e7e:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar27) {
LAB_0cba4e88:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x200) = uVar27 - uVar3;
      if (uVar32 <= uStack_60) goto LAB_0cba35a0;
LAB_0cba4e9c:
      *(uint *)(iVar1 + 0x204) = (uVar32 - uStack_60) - iVar29;
      iVar4 = 0;
      if (uVar8 <= uStack_5c) goto LAB_0cba35ba;
LAB_0cba4eb0:
      *(uint *)(iVar1 + 0x208) = (uVar8 - uStack_5c) - iVar4;
      iVar4 = 0;
      if (uVar26 <= uStack_58) goto LAB_0cba35d2;
LAB_0cba4ec2:
      *(uint *)(iVar1 + 0x20c) = (uVar26 - uStack_58) - iVar4;
      iVar4 = 0;
      if (uVar7 <= uStack_54) goto LAB_0cba35ee;
LAB_0cba4ed8:
      iVar22 = (uVar7 - uStack_54) - iVar4;
      iVar29 = 0;
      iVar4 = 0;
      *(int *)(iVar1 + 0x210) = iVar22;
      if (uVar15 <= uStack_48) goto LAB_0cba3606;
LAB_0cba4eec:
      iVar22 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x214) = (uVar15 - uStack_48) - iVar4;
      if (uVar35 <= uStack_44) goto LAB_0cba361e;
LAB_0cba4f00:
      iVar4 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x218) = (uVar35 - uStack_44) - iVar29;
      if (uVar10 <= uVar23) goto LAB_0cba3636;
LAB_0cba4f16:
      iVar22 = (uVar10 - uVar23) - iVar22;
      iVar4 = 0;
    }
    else {
      if (uVar3 == uVar27) {
LAB_0cba358e:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar27 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x200) = iVar4;
      iVar4 = iVar29;
      if (uStack_60 < uVar32) goto LAB_0cba4e9c;
LAB_0cba35a0:
      if (uStack_60 != uVar32) {
        iVar29 = (uVar32 - uStack_60) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x204) = iVar29;
      if (uStack_60 != uVar32) {
        iVar4 = 1;
      }
      if (uStack_5c < uVar8) goto LAB_0cba4eb0;
LAB_0cba35ba:
      if (uStack_5c != uVar8) {
        iVar29 = (uVar8 - uStack_5c) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x208) = iVar29;
      if (uStack_5c != uVar8) {
        iVar4 = 1;
      }
      if (uStack_58 < uVar26) goto LAB_0cba4ec2;
LAB_0cba35d2:
      if (uStack_58 != uVar26) {
        iVar29 = (uVar26 - uStack_58) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x20c) = iVar29;
      if (uStack_58 != uVar26) {
        iVar4 = 1;
      }
      if (uStack_54 < uVar7) goto LAB_0cba4ed8;
LAB_0cba35ee:
      if (uStack_54 == uVar7) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar7 - uStack_54) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x210) = iVar29;
      iVar29 = iVar4;
      if (uStack_48 < uVar15) goto LAB_0cba4eec;
LAB_0cba3606:
      if (uStack_48 == uVar15) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar15 - uStack_48) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x214) = iVar4;
      iVar22 = iVar29;
      if (uStack_44 < uVar35) goto LAB_0cba4f00;
LAB_0cba361e:
      if (uStack_44 == uVar35) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar35 - uStack_44) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x218) = iVar29;
      iVar4 = iVar22;
      if (uVar23 < uVar10) goto LAB_0cba4f16;
LAB_0cba3636:
      if (uVar23 == uVar10) {
        iVar22 = -iVar4;
      }
      else {
        iVar22 = (uVar10 - uVar23) - iVar4;
        iVar4 = 1;
      }
    }
    *(int *)(iVar1 + 0x21c) = iVar22;
    if ((uVar21 < uVar11) || (uVar11 != uVar21)) {
      iVar4 = (uVar11 - uVar21) - iVar4;
    }
    else {
      iVar4 = -iVar4;
    }
    *(int *)(iVar1 + 0x220) = iVar4;
  }
  else if (uVar21 <= uVar11) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
    if (uVar23 < uVar10) goto LAB_0cba4e5a;
    if (uVar10 < uVar23) goto LAB_0cba365a;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar35) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4e6c;
    }
    if (uVar35 < uStack_44) goto LAB_0cba365a;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar15) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4e6c;
    }
    if (uVar15 < uStack_48) goto LAB_0cba365a;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar7) goto LAB_0cba4e6c;
    if (uVar7 < uStack_54) goto LAB_0cba365a;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uVar26) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4e7e;
    }
    if (uVar26 < uStack_58) goto LAB_0cba365a;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar8) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4e7e;
    }
    if (uVar8 < uStack_5c) goto LAB_0cba365a;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar32) goto LAB_0cba4e7e;
    if (uVar32 < uStack_60) goto LAB_0cba365a;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar27 <= uVar3) {
      if (uVar27 < uVar3) goto LAB_0cba365a;
      goto LAB_0cba358e;
    }
    goto LAB_0cba4e88;
  }
LAB_0cba365a:
  FUN_0cba2304(iVar1 + 0x100,iVar1 + 0x1c0);
  iVar1 = iRam2014fb28;
  puVar9 = (undefined4 *)(iRam2014fb28 + 0x200);
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x180);
  puVar34 = (undefined4 *)(iRam2014fb28 + 0x240);
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar31;
    puVar6[1] = uVar20;
    puVar6[2] = uVar5;
    puVar6[3] = uVar2;
    puVar6 = puVar6 + 4;
  } while (puVar9 != puVar34);
  uVar11 = *(uint *)(iVar1 + 0x188) >> 0x1f | *(uint *)(iVar1 + 0x18c) << 1;
  uVar21 = *(uint *)(iVar1 + 0x188) << 1 | *(uint *)(iVar1 + 0x184) >> 0x1f;
  uVar32 = *(uint *)(iVar1 + 0x18c) >> 0x1f | *(uint *)(iVar1 + 400) << 1;
  uVar10 = *(uint *)(iVar1 + 0x194) >> 0x1f | *(uint *)(iVar1 + 0x198) << 1;
  uVar8 = *(uint *)(iVar1 + 0x198) >> 0x1f | *(uint *)(iVar1 + 0x19c) << 1;
  uVar35 = *(uint *)(iVar1 + 0x260);
  uVar7 = *(uint *)(iVar1 + 0x19c) >> 0x1f | *(int *)(iVar1 + 0x1a0) << 1;
  uVar23 = *(uint *)(iVar1 + 0x184) << 1 | *(uint *)(iVar1 + 0x180) >> 0x1f;
  uVar15 = *(uint *)(iVar1 + 0x194) << 1 | *(uint *)(iVar1 + 400) >> 0x1f;
  uVar26 = *(uint *)(iVar1 + 0x180) * 2;
  *(uint *)(iVar1 + 0x180) = uVar26;
  *(uint *)(iVar1 + 0x184) = uVar23;
  *(uint *)(iVar1 + 0x188) = uVar21;
  *(uint *)(iVar1 + 0x18c) = uVar11;
  *(uint *)(iVar1 + 0x194) = uVar15;
  *(uint *)(iVar1 + 0x198) = uVar10;
  *(uint *)(iVar1 + 0x19c) = uVar8;
  *(uint *)(iVar1 + 0x1a0) = uVar7;
  *(uint *)(iVar1 + 400) = uVar32;
  if (uVar35 < uVar7) {
    uStack_34 = *(uint *)(iVar1 + 0x25c);
LAB_0cba4cb8:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0cba4cca:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uStack_48 = *(uint *)(iVar1 + 0x248);
    uVar27 = *(uint *)(iVar1 + 0x244);
LAB_0cba4cda:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar26) {
LAB_0cba4ce4:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x180) = uVar26 - uVar3;
      if (uVar23 <= uVar27) goto LAB_0cba3798;
LAB_0cba4cf6:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x184) = (uVar23 - uVar27) - iVar29;
      if (uVar21 <= uStack_48) goto LAB_0cba37ba;
LAB_0cba4d10:
      *(uint *)(iVar1 + 0x188) = (uVar21 - uStack_48) - iVar4;
      iVar29 = 0;
      iVar22 = 0;
      if (uVar11 <= uStack_44) goto LAB_0cba37da;
LAB_0cba4d28:
      *(uint *)(iVar1 + 0x18c) = (uVar11 - uStack_44) - iVar22;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar32 <= uStack_40) goto LAB_0cba37f8;
LAB_0cba4d3e:
      *(uint *)(iVar1 + 400) = (uVar32 - uStack_40) - iVar29;
      iVar29 = 0;
      iVar4 = 0;
      if (uVar15 <= uStack_3c) goto LAB_0cba3818;
LAB_0cba4d56:
      iVar22 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x194) = (uVar15 - uStack_3c) - iVar4;
      if (uVar10 <= uStack_38) goto LAB_0cba3836;
LAB_0cba4d6c:
      *(uint *)(iVar1 + 0x198) = (uVar10 - uStack_38) - iVar29;
      iVar29 = 0;
      iVar22 = 0;
      if (uVar8 <= uStack_34) goto LAB_0cba3854;
LAB_0cba4d82:
      iVar22 = (uVar8 - uStack_34) - iVar22;
      iVar29 = 0;
    }
    else {
      if (uVar3 == uVar26) {
LAB_0cba3788:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar26 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x180) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar23) goto LAB_0cba4cf6;
LAB_0cba3798:
      if (uVar27 == uVar23) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar23 - uVar27) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x184) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar21) goto LAB_0cba4d10;
LAB_0cba37ba:
      if (uStack_48 != uVar21) {
        iVar29 = (uVar21 - uStack_48) - iVar22;
      }
      else {
        iVar29 = -iVar22;
      }
      *(int *)(iVar1 + 0x188) = iVar29;
      if (uStack_48 != uVar21) {
        iVar22 = 1;
      }
      iVar29 = iVar22;
      if (uStack_44 < uVar11) goto LAB_0cba4d28;
LAB_0cba37da:
      if (uStack_44 != uVar11) {
        iVar4 = (uVar11 - uStack_44) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x18c) = iVar4;
      if (uStack_44 != uVar11) {
        iVar29 = 1;
      }
      iVar4 = iVar29;
      if (uStack_40 < uVar32) goto LAB_0cba4d3e;
LAB_0cba37f8:
      if (uStack_40 != uVar32) {
        iVar29 = (uVar32 - uStack_40) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 400) = iVar29;
      if (uStack_40 != uVar32) {
        iVar4 = 1;
      }
      iVar29 = iVar4;
      if (uStack_3c < uVar15) goto LAB_0cba4d56;
LAB_0cba3818:
      if (uStack_3c == uVar15) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar15 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x194) = iVar4;
      iVar22 = iVar29;
      if (uStack_38 < uVar10) goto LAB_0cba4d6c;
LAB_0cba3836:
      if (uStack_38 != uVar10) {
        iVar29 = (uVar10 - uStack_38) - iVar22;
      }
      else {
        iVar29 = -iVar22;
      }
      *(int *)(iVar1 + 0x198) = iVar29;
      if (uStack_38 != uVar10) {
        iVar22 = 1;
      }
      iVar29 = iVar22;
      if (uStack_34 < uVar8) goto LAB_0cba4d82;
LAB_0cba3854:
      if (uStack_34 == uVar8) {
        iVar22 = -iVar29;
      }
      else {
        iVar22 = (uVar8 - uStack_34) - iVar29;
        iVar29 = 1;
      }
    }
    *(int *)(iVar1 + 0x19c) = iVar22;
    if ((uVar35 < uVar7) || (uVar7 != uVar35)) {
      uVar7 = (uVar7 - uVar35) - iVar29;
    }
    else {
      uVar7 = -iVar29;
    }
    *(uint *)(iVar1 + 0x1a0) = uVar7;
  }
  else if (uVar35 <= uVar7) {
    uStack_34 = *(uint *)(iVar1 + 0x25c);
    if (uStack_34 < uVar8) goto LAB_0cba4cb8;
    if (uVar8 < uStack_34) goto LAB_0cba387e;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4cca;
    }
    if (uVar10 < uStack_38) goto LAB_0cba387e;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar15) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba4cca;
    }
    if (uVar15 < uStack_3c) goto LAB_0cba387e;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0cba4cca;
    if (uVar32 < uStack_40) goto LAB_0cba387e;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar11) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4cda;
    }
    if (uVar11 < uStack_44) goto LAB_0cba387e;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar21) {
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba4cda;
    }
    if (uVar21 < uStack_48) goto LAB_0cba387e;
    uVar27 = *(uint *)(iVar1 + 0x244);
    if (uVar27 < uVar23) goto LAB_0cba4cda;
    if (uVar23 < uVar27) goto LAB_0cba387e;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar26 <= uVar3) {
      if (uVar26 < uVar3) goto LAB_0cba387e;
      goto LAB_0cba3788;
    }
    goto LAB_0cba4ce4;
  }
LAB_0cba387e:
  uVar10 = *(uint *)(iVar1 + 0x120);
  if (uVar7 < uVar10) {
LAB_0cba4796:
    uVar8 = *(uint *)(iVar1 + 0x100);
    uVar15 = *(uint *)(iVar1 + 0x180);
    if (uVar8 <= uVar15) {
      if (uVar8 == uVar15) {
        iVar4 = 0;
        iVar29 = iVar4;
      }
      else {
        iVar4 = uVar8 - uVar15;
        iVar29 = 1;
      }
      goto LAB_0cba3924;
    }
LAB_0cba47a8:
    *(uint *)(iVar1 + 0x100) = uVar8 - uVar15;
    uVar8 = *(uint *)(iVar1 + 0x104);
    uVar10 = *(uint *)(iVar1 + 0x184);
    iVar29 = 0;
    bVar38 = uVar8 == uVar10;
    if (uVar8 <= uVar10) goto LAB_0cba3934;
LAB_0cba47bc:
    uVar11 = *(uint *)(iVar1 + 0x188);
    *(uint *)(iVar1 + 0x104) = (uVar8 - uVar10) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x108);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0cba3952;
LAB_0cba47d4:
    uVar8 = *(uint *)(iVar1 + 0x18c);
    *(uint *)(iVar1 + 0x108) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x10c);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0cba3978;
LAB_0cba47ec:
    uVar11 = *(uint *)(iVar1 + 400);
    *(uint *)(iVar1 + 0x10c) = (uVar10 - uVar8) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x110);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0cba3996;
LAB_0cba4804:
    uVar8 = *(uint *)(iVar1 + 0x194);
    *(uint *)(iVar1 + 0x110) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x114);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0cba39b4;
LAB_0cba481c:
    uVar11 = *(uint *)(iVar1 + 0x198);
    *(uint *)(iVar1 + 0x114) = (uVar10 - uVar8) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x118);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0cba39d2;
LAB_0cba4834:
    uVar8 = *(uint *)(iVar1 + 0x19c);
    *(uint *)(iVar1 + 0x118) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x11c);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0cba39f0;
LAB_0cba484c:
    iVar4 = (uVar10 - uVar8) - iVar29;
    iVar29 = 0;
  }
  else {
    if (uVar10 < uVar7) {
LAB_0cba46a4:
      uVar8 = *(uint *)(iVar1 + 0x100);
      uVar11 = *(uint *)(iVar1 + 0x104);
LAB_0cba46a8:
      uVar15 = *(uint *)(iVar1 + 0x240);
      uVar21 = (uint)CARRY4(uVar8,uVar15);
      *(uint *)(iVar1 + 0x100) = uVar8 + uVar15;
      if (CARRY4(uVar8,uVar15)) {
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x244);
        if (!CARRY4(uVar11,*(uint *)(iVar1 + 0x244))) {
          *(int *)(iVar1 + 0x104) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0cba5900;
        }
        uVar21 = 1;
        *(int *)(iVar1 + 0x104) = iVar29;
LAB_0cba46ce:
        *(uint *)(iVar1 + 0x104) = iVar29 + uVar21;
        uVar8 = *(uint *)(iVar1 + 0x108);
        iVar29 = uVar8 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x108) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x248))) goto LAB_0cba46ee;
        uVar8 = 1;
LAB_0cba5916:
        *(uint *)(iVar1 + 0x108) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x10c);
        iVar29 = *(uint *)(iVar1 + 0x24c) + uVar8;
        *(int *)(iVar1 + 0x10c) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
LAB_0cba592e:
          *(int *)(iVar1 + 0x10c) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0cba4714;
        }
        uVar8 = 1;
LAB_0cba59d2:
        *(uint *)(iVar1 + 0x10c) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x110);
        iVar29 = *(uint *)(iVar1 + 0x250) + uVar8;
        *(int *)(iVar1 + 0x110) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x250),uVar8)) goto LAB_0cba5b32;
        uVar8 = 1;
LAB_0cba59ee:
        *(uint *)(iVar1 + 0x110) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x114);
        iVar29 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x114) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
LAB_0cba5b74:
          *(int *)(iVar1 + 0x114) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0cba474c;
        }
        uVar8 = 1;
LAB_0cba5a0a:
        *(uint *)(iVar1 + 0x114) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x118);
        iVar29 = *(uint *)(iVar1 + 600) + uVar8;
        *(int *)(iVar1 + 0x118) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 600),uVar8)) goto LAB_0cba5b52;
        uVar8 = 1;
LAB_0cba5a26:
        *(uint *)(iVar1 + 0x118) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x11c);
        iVar4 = *(uint *)(iVar1 + 0x25c) + uVar8;
        *(int *)(iVar1 + 0x11c) = iVar4;
        if (!CARRY4(*(uint *)(iVar1 + 0x25c),uVar8)) goto LAB_0cba5a7c;
        uVar8 = 1;
LAB_0cba477e:
        *(uint *)(iVar1 + 0x11c) = iVar4 + uVar8;
        *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
        if (!CARRY4(uVar10,uVar35)) goto LAB_0cba5b1a;
        uVar8 = 1;
      }
      else {
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x244);
        uVar8 = (uint)CARRY4(uVar11,*(uint *)(iVar1 + 0x244));
        *(int *)(iVar1 + 0x104) = iVar29;
        if (uVar8 != 0) goto LAB_0cba46ce;
LAB_0cba5900:
        uVar11 = *(uint *)(iVar1 + 0x108);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x108) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x248))) goto LAB_0cba5916;
        if (uVar8 != 0) {
LAB_0cba46ee:
          *(int *)(iVar1 + 0x108) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x10c);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x24c);
        *(int *)(iVar1 + 0x10c) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x24c))) goto LAB_0cba59d2;
        if (uVar8 != 0) goto LAB_0cba592e;
LAB_0cba4714:
        uVar11 = *(uint *)(iVar1 + 0x110);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x250);
        *(int *)(iVar1 + 0x110) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x250))) goto LAB_0cba59ee;
        if (uVar8 != 0) {
LAB_0cba5b32:
          *(int *)(iVar1 + 0x110) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x114);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x254);
        *(int *)(iVar1 + 0x114) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x254))) goto LAB_0cba5a0a;
        if (uVar8 != 0) goto LAB_0cba5b74;
LAB_0cba474c:
        uVar11 = *(uint *)(iVar1 + 0x118);
        iVar29 = uVar11 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x118) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 600))) goto LAB_0cba5a26;
        if (uVar8 == 0) {
          uVar8 = *(uint *)(iVar1 + 0x11c);
          iVar4 = *(uint *)(iVar1 + 0x25c) + uVar8;
          *(int *)(iVar1 + 0x11c) = iVar4;
          if (CARRY4(*(uint *)(iVar1 + 0x25c),uVar8)) {
            uVar8 = 0;
            goto LAB_0cba477e;
          }
LAB_0cba5b40:
          *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
          if (!CARRY4(uVar10,uVar35)) goto LAB_0cba4796;
          uVar8 = 0;
          goto LAB_0cba4790;
        }
LAB_0cba5b52:
        iVar29 = iVar29 + 1;
        *(int *)(iVar1 + 0x118) = iVar29;
        uVar8 = *(uint *)(iVar1 + 0x11c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x11c) = iVar4;
        if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
          uVar8 = (uint)(iVar29 == 0);
          goto LAB_0cba477e;
        }
        if (iVar29 != 0) goto LAB_0cba5b40;
LAB_0cba5a7c:
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + 0x11c) = iVar4;
        *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
        if (!CARRY4(uVar10,uVar35)) {
          if (iVar4 == 0) {
LAB_0cba5b1a:
            *(uint *)(iVar1 + 0x120) = uVar10 + uVar35 + 1;
          }
          goto LAB_0cba4796;
        }
        uVar8 = (uint)(iVar4 == 0);
      }
LAB_0cba4790:
      *(uint *)(iVar1 + 0x120) = uVar10 + uVar35 + uVar8;
      goto LAB_0cba4796;
    }
    if (*(uint *)(iVar1 + 0x19c) < *(uint *)(iVar1 + 0x11c)) goto LAB_0cba4796;
    if (*(uint *)(iVar1 + 0x11c) < *(uint *)(iVar1 + 0x19c)) goto LAB_0cba46a4;
    if (*(uint *)(iVar1 + 0x198) < *(uint *)(iVar1 + 0x118)) goto LAB_0cba4796;
    if (*(uint *)(iVar1 + 0x118) < *(uint *)(iVar1 + 0x198)) goto LAB_0cba46a4;
    if (*(uint *)(iVar1 + 0x194) < *(uint *)(iVar1 + 0x114)) goto LAB_0cba4796;
    if (*(uint *)(iVar1 + 0x114) < *(uint *)(iVar1 + 0x194)) goto LAB_0cba46a4;
    if (*(uint *)(iVar1 + 400) < *(uint *)(iVar1 + 0x110)) goto LAB_0cba4796;
    if (*(uint *)(iVar1 + 0x110) < *(uint *)(iVar1 + 400)) goto LAB_0cba46a4;
    if (*(uint *)(iVar1 + 0x18c) < *(uint *)(iVar1 + 0x10c)) goto LAB_0cba4796;
    if (*(uint *)(iVar1 + 0x10c) < *(uint *)(iVar1 + 0x18c)) goto LAB_0cba46a4;
    if (*(uint *)(iVar1 + 0x188) < *(uint *)(iVar1 + 0x108)) goto LAB_0cba4796;
    uVar11 = *(uint *)(iVar1 + 0x104);
    if (*(uint *)(iVar1 + 0x108) < *(uint *)(iVar1 + 0x188)) {
      uVar8 = *(uint *)(iVar1 + 0x100);
      goto LAB_0cba46a8;
    }
    if (*(uint *)(iVar1 + 0x184) < uVar11) goto LAB_0cba4796;
    uVar8 = *(uint *)(iVar1 + 0x100);
    if (uVar11 < *(uint *)(iVar1 + 0x184)) goto LAB_0cba46a8;
    uVar15 = *(uint *)(iVar1 + 0x180);
    if (uVar15 < uVar8) goto LAB_0cba47a8;
    if (uVar8 < uVar15) goto LAB_0cba46a8;
    iVar4 = 0;
    iVar29 = 0;
LAB_0cba3924:
    *(int *)(iVar1 + 0x100) = iVar4;
    uVar8 = *(uint *)(iVar1 + 0x104);
    uVar10 = *(uint *)(iVar1 + 0x184);
    bVar38 = uVar8 == uVar10;
    if (uVar10 < uVar8) goto LAB_0cba47bc;
LAB_0cba3934:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar8 - uVar10) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 0x188);
    *(int *)(iVar1 + 0x104) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x108);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar11;
    if (uVar11 < uVar10) goto LAB_0cba47d4;
LAB_0cba3952:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x18c);
    *(int *)(iVar1 + 0x108) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x10c);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar8;
    if (uVar8 < uVar10) goto LAB_0cba47ec;
LAB_0cba3978:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar8) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 400);
    *(int *)(iVar1 + 0x10c) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x110);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar11;
    if (uVar11 < uVar10) goto LAB_0cba4804;
LAB_0cba3996:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x194);
    *(int *)(iVar1 + 0x110) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x114);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar8;
    if (uVar8 < uVar10) goto LAB_0cba481c;
LAB_0cba39b4:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar8) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 0x198);
    *(int *)(iVar1 + 0x114) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x118);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar11;
    if (uVar11 < uVar10) goto LAB_0cba4834;
LAB_0cba39d2:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x19c);
    *(int *)(iVar1 + 0x118) = iVar4;
    uVar10 = *(uint *)(iVar1 + 0x11c);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar10 == uVar8;
    if (uVar8 < uVar10) goto LAB_0cba484c;
LAB_0cba39f0:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar10 - uVar8) - iVar29;
      iVar29 = 1;
    }
  }
  *(int *)(iVar1 + 0x11c) = iVar4;
  uVar10 = *(uint *)(iVar1 + 0x120);
  if ((uVar7 < uVar10) || (uVar10 != uVar7)) {
    iVar29 = (uVar10 - uVar7) - iVar29;
  }
  else {
    iVar29 = -iVar29;
  }
  *(int *)(iVar1 + 0x120) = iVar29;
  FUN_0cba2304(iVar1 + 0x140);
  iVar1 = iRam2014fb28;
  uVar8 = *(uint *)(iRam2014fb28 + 0x150);
  uVar35 = *(uint *)(iRam2014fb28 + 0x154);
  uVar23 = *(uint *)(iRam2014fb28 + 0x158);
  uStack_30 = *(uint *)(iRam2014fb28 + 0x140) * 2;
  uVar32 = *(uint *)(iRam2014fb28 + 0x140) >> 0x1f | *(uint *)(iRam2014fb28 + 0x144) << 1;
  uVar15 = *(uint *)(iRam2014fb28 + 0x144) >> 0x1f | *(uint *)(iRam2014fb28 + 0x148) << 1;
  uVar7 = *(uint *)(iRam2014fb28 + 0x148) >> 0x1f | *(uint *)(iRam2014fb28 + 0x14c) << 1;
  uVar11 = *(uint *)(iRam2014fb28 + 0x14c) >> 0x1f | uVar8 << 1;
  *(uint *)(iRam2014fb28 + 0x148) = uVar15;
  *(uint *)(iVar1 + 0x14c) = uVar7;
  uVar10 = uVar35 >> 0x1f | uVar23 << 1;
  *(uint *)(iVar1 + 0x150) = uVar11;
  uVar21 = *(uint *)(iVar1 + 0x260);
  *(uint *)(iVar1 + 0x140) = uStack_30;
  uVar35 = uVar8 >> 0x1f | uVar35 << 1;
  uStack_2c = *(uint *)(iVar1 + 0x15c) >> 0x1f | *(int *)(iVar1 + 0x160) << 1;
  uVar8 = uVar23 >> 0x1f | *(uint *)(iVar1 + 0x15c) << 1;
  *(uint *)(iVar1 + 0x154) = uVar35;
  *(uint *)(iVar1 + 0x15c) = uVar8;
  *(uint *)(iVar1 + 0x144) = uVar32;
  *(uint *)(iVar1 + 0x158) = uVar10;
  *(uint *)(iVar1 + 0x160) = uStack_2c;
  if (uVar21 < uStack_2c) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
LAB_0cba51a0:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0cba51b2:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar26 = *(uint *)(iVar1 + 0x244);
    uStack_48 = *(uint *)(iVar1 + 0x248);
LAB_0cba51c2:
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar27 < uStack_30) {
LAB_0cba51ce:
      *(uint *)(iVar1 + 0x140) = uStack_30 - uVar27;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar32 <= uVar26) goto LAB_0cba3b6c;
LAB_0cba51e2:
      *(uint *)(iVar1 + 0x144) = (uVar32 - uVar26) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_48) goto LAB_0cba3b8a;
LAB_0cba51fa:
      *(uint *)(iVar1 + 0x148) = (uVar15 - uStack_48) - iVar4;
      iVar4 = 0;
      if (uVar7 <= uStack_44) goto LAB_0cba3ba8;
LAB_0cba5216:
      *(uint *)(iVar1 + 0x14c) = (uVar7 - uStack_44) - iVar4;
      iVar4 = 0;
      if (uVar11 <= uStack_40) goto LAB_0cba3bc2;
LAB_0cba522e:
      *(uint *)(iVar1 + 0x150) = (uVar11 - uStack_40) - iVar4;
      iVar4 = 0;
      if (uVar35 <= uStack_3c) goto LAB_0cba3bdc;
LAB_0cba5246:
      *(uint *)(iVar1 + 0x154) = (uVar35 - uStack_3c) - iVar4;
      iVar4 = 0;
      if (uVar10 <= uStack_38) goto LAB_0cba3bf6;
LAB_0cba525e:
      *(uint *)(iVar1 + 0x158) = (uVar10 - uStack_38) - iVar4;
      iVar4 = 0;
      if (uVar8 <= uVar23) goto LAB_0cba3c0e;
LAB_0cba5274:
      *(uint *)(iVar1 + 0x15c) = (uVar8 - uVar23) - iVar4;
      iVar4 = 0;
      if (uVar21 < uStack_2c) goto LAB_0cba3c34;
LAB_0cba528c:
      if (uStack_2c == uVar21) {
        uStack_2c = -iVar4;
      }
      else {
        uStack_2c = (uStack_2c - uVar21) - iVar4;
      }
    }
    else {
      if (uVar27 == uStack_30) {
LAB_0cba3b5e:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_30 - uVar27;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar26 < uVar32) goto LAB_0cba51e2;
LAB_0cba3b6c:
      if (uVar26 != uVar32) {
        iVar29 = (uVar32 - uVar26) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x144) = iVar29;
      if (uVar26 != uVar32) {
        iVar4 = 1;
      }
      if (uStack_48 < uVar15) goto LAB_0cba51fa;
LAB_0cba3b8a:
      if (uStack_48 != uVar15) {
        iVar29 = (uVar15 - uStack_48) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x148) = iVar29;
      if (uStack_48 != uVar15) {
        iVar4 = 1;
      }
      if (uStack_44 < uVar7) goto LAB_0cba5216;
LAB_0cba3ba8:
      if (uStack_44 != uVar7) {
        iVar29 = (uVar7 - uStack_44) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x14c) = iVar29;
      if (uStack_44 != uVar7) {
        iVar4 = 1;
      }
      if (uStack_40 < uVar11) goto LAB_0cba522e;
LAB_0cba3bc2:
      if (uStack_40 != uVar11) {
        iVar29 = (uVar11 - uStack_40) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x150) = iVar29;
      if (uStack_40 != uVar11) {
        iVar4 = 1;
      }
      if (uStack_3c < uVar35) goto LAB_0cba5246;
LAB_0cba3bdc:
      if (uStack_3c != uVar35) {
        iVar29 = (uVar35 - uStack_3c) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x154) = iVar29;
      if (uStack_3c != uVar35) {
        iVar4 = 1;
      }
      if (uStack_38 < uVar10) goto LAB_0cba525e;
LAB_0cba3bf6:
      if (uStack_38 != uVar10) {
        iVar29 = (uVar10 - uStack_38) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x158) = iVar29;
      if (uStack_38 != uVar10) {
        iVar4 = 1;
      }
      if (uVar23 < uVar8) goto LAB_0cba5274;
LAB_0cba3c0e:
      if (uVar23 != uVar8) {
        iVar29 = (uVar8 - uVar23) - iVar4;
      }
      else {
        iVar29 = -iVar4;
      }
      *(int *)(iVar1 + 0x15c) = iVar29;
      if (uVar23 != uVar8) {
        iVar4 = 1;
      }
      if (uStack_2c <= uVar21) goto LAB_0cba528c;
LAB_0cba3c34:
      uStack_2c = (uStack_2c - uVar21) - iVar4;
    }
    uStack_30 = *(uint *)(iVar1 + 0x140);
    uVar8 = *(uint *)(iVar1 + 0x15c);
    *(uint *)(iVar1 + 0x160) = uStack_2c;
    uVar7 = *(uint *)(iVar1 + 0x14c);
    uVar11 = *(uint *)(iVar1 + 0x150);
    uVar32 = *(uint *)(iVar1 + 0x144);
    uVar15 = *(uint *)(iVar1 + 0x148);
    uVar35 = *(uint *)(iVar1 + 0x154);
    uVar10 = *(uint *)(iVar1 + 0x158);
  }
  else if (uVar21 <= uStack_2c) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
    if (uVar23 < uVar8) goto LAB_0cba51a0;
    if (uVar8 < uVar23) goto LAB_0cba3c54;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba51b2;
    }
    if (uVar10 < uStack_38) goto LAB_0cba3c54;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar35) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba51b2;
    }
    if (uVar35 < uStack_3c) goto LAB_0cba3c54;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar11) goto LAB_0cba51b2;
    if (uVar11 < uStack_40) goto LAB_0cba3c54;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar7) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar26 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba51c2;
    }
    if (uVar7 < uStack_44) goto LAB_0cba3c54;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar15) {
      uVar26 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba51c2;
    }
    if (uVar15 < uStack_48) goto LAB_0cba3c54;
    uVar26 = *(uint *)(iVar1 + 0x244);
    if (uVar26 < uVar32) goto LAB_0cba51c2;
    if (uVar32 < uVar26) goto LAB_0cba3c54;
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uStack_30 <= uVar27) {
      if (uStack_30 < uVar27) goto LAB_0cba3c54;
      goto LAB_0cba3b5e;
    }
    goto LAB_0cba51ce;
  }
LAB_0cba3c54:
  uVar26 = uStack_30 * 2;
  *(uint *)(iVar1 + 0x140) = uVar26;
  uVar23 = uStack_30 >> 0x1f | uVar32 << 1;
  uVar32 = uVar32 >> 0x1f | uVar15 << 1;
  uVar27 = uVar11 >> 0x1f | uVar35 << 1;
  uVar15 = uVar15 >> 0x1f | uVar7 << 1;
  uStack_2c = uVar8 >> 0x1f | uStack_2c << 1;
  uVar8 = uVar8 << 1 | uVar10 >> 0x1f;
  uVar7 = uVar7 >> 0x1f | uVar11 << 1;
  uVar10 = uVar35 >> 0x1f | uVar10 << 1;
  *(uint *)(iVar1 + 0x144) = uVar23;
  *(uint *)(iVar1 + 0x148) = uVar32;
  *(uint *)(iVar1 + 0x14c) = uVar15;
  *(uint *)(iVar1 + 0x150) = uVar7;
  *(uint *)(iVar1 + 0x154) = uVar27;
  *(uint *)(iVar1 + 0x158) = uVar10;
  *(uint *)(iVar1 + 0x15c) = uVar8;
  *(uint *)(iVar1 + 0x160) = uStack_2c;
  if (uVar21 < uStack_2c) {
    uVar11 = *(uint *)(iVar1 + 0x25c);
LAB_0cba500e:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0cba5020:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar35 = *(uint *)(iVar1 + 0x244);
    uStack_48 = *(uint *)(iVar1 + 0x248);
LAB_0cba5030:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar26) {
LAB_0cba503c:
      *(uint *)(iVar1 + 0x140) = uVar26 - uVar3;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar23 <= uVar35) goto LAB_0cba3d4c;
LAB_0cba5050:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x144) = (uVar23 - uVar35) - iVar29;
      if (uVar32 <= uStack_48) goto LAB_0cba3d64;
LAB_0cba5064:
      iVar29 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x148) = (uVar32 - uStack_48) - iVar4;
      if (uVar15 <= uStack_44) goto LAB_0cba3d7c;
LAB_0cba5078:
      *(uint *)(iVar1 + 0x14c) = (uVar15 - uStack_44) - iVar22;
      iVar29 = 0;
      if (uVar7 <= uStack_40) goto LAB_0cba3d96;
LAB_0cba508c:
      *(uint *)(iVar1 + 0x150) = (uVar7 - uStack_40) - iVar29;
      iVar29 = 0;
      if (uVar27 <= uStack_3c) goto LAB_0cba3dae;
LAB_0cba509e:
      *(uint *)(iVar1 + 0x154) = (uVar27 - uStack_3c) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_38) goto LAB_0cba3dc8;
LAB_0cba50b2:
      iVar22 = (uVar10 - uStack_38) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x158) = iVar22;
      if (uVar8 <= uVar11) goto LAB_0cba3dde;
LAB_0cba50c6:
      iVar29 = (uVar8 - uVar11) - iVar29;
      iVar4 = 0;
    }
    else {
      if (uVar3 == uVar26) {
LAB_0cba3d3e:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar26 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar35 < uVar23) goto LAB_0cba5050;
LAB_0cba3d4c:
      if (uVar35 == uVar23) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar23 - uVar35) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x144) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar32) goto LAB_0cba5064;
LAB_0cba3d64:
      if (uStack_48 == uVar32) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar32 - uStack_48) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x148) = iVar29;
      iVar29 = iVar22;
      if (uStack_44 < uVar15) goto LAB_0cba5078;
LAB_0cba3d7c:
      if (uStack_44 != uVar15) {
        iVar4 = (uVar15 - uStack_44) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (uStack_44 != uVar15) {
        iVar29 = 1;
      }
      if (uStack_40 < uVar7) goto LAB_0cba508c;
LAB_0cba3d96:
      if (uStack_40 != uVar7) {
        iVar4 = (uVar7 - uStack_40) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x150) = iVar4;
      if (uStack_40 != uVar7) {
        iVar29 = 1;
      }
      if (uStack_3c < uVar27) goto LAB_0cba509e;
LAB_0cba3dae:
      if (uStack_3c != uVar27) {
        iVar4 = (uVar27 - uStack_3c) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x154) = iVar4;
      if (uStack_3c != uVar27) {
        iVar29 = 1;
      }
      if (uStack_38 < uVar10) goto LAB_0cba50b2;
LAB_0cba3dc8:
      if (uStack_38 == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_38) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x158) = iVar4;
      iVar4 = iVar29;
      if (uVar11 < uVar8) goto LAB_0cba50c6;
LAB_0cba3dde:
      if (uVar11 == uVar8) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar8 - uVar11) - iVar4;
        iVar4 = 1;
      }
    }
    *(int *)(iVar1 + 0x15c) = iVar29;
    if ((uVar21 < uStack_2c) || (uStack_2c != uVar21)) {
      uStack_2c = (uStack_2c - uVar21) - iVar4;
    }
    else {
      uStack_2c = -iVar4;
    }
    uStack_30 = *(uint *)(iVar1 + 0x140);
    uVar8 = *(uint *)(iVar1 + 0x15c);
    *(uint *)(iVar1 + 0x160) = uStack_2c;
    uVar15 = *(uint *)(iVar1 + 0x14c);
    uVar7 = *(uint *)(iVar1 + 0x150);
    uVar23 = *(uint *)(iVar1 + 0x144);
    uVar32 = *(uint *)(iVar1 + 0x148);
    uVar27 = *(uint *)(iVar1 + 0x154);
    uVar10 = *(uint *)(iVar1 + 0x158);
  }
  else {
    uStack_30 = uVar26;
    if (uVar21 <= uStack_2c) {
      uVar11 = *(uint *)(iVar1 + 0x25c);
      if (uVar11 < uVar8) goto LAB_0cba500e;
      if (uVar8 < uVar11) goto LAB_0cba3e1a;
      uStack_38 = *(uint *)(iVar1 + 600);
      if (uStack_38 < uVar10) {
        uStack_3c = *(uint *)(iVar1 + 0x254);
        uStack_40 = *(uint *)(iVar1 + 0x250);
        goto LAB_0cba5020;
      }
      if (uVar10 < uStack_38) goto LAB_0cba3e1a;
      uStack_3c = *(uint *)(iVar1 + 0x254);
      if (uStack_3c < uVar27) {
        uStack_40 = *(uint *)(iVar1 + 0x250);
        goto LAB_0cba5020;
      }
      if (uVar27 < uStack_3c) goto LAB_0cba3e1a;
      uStack_40 = *(uint *)(iVar1 + 0x250);
      if (uStack_40 < uVar7) goto LAB_0cba5020;
      if (uVar7 < uStack_40) goto LAB_0cba3e1a;
      uStack_44 = *(uint *)(iVar1 + 0x24c);
      if (uStack_44 < uVar15) {
        uStack_48 = *(uint *)(iVar1 + 0x248);
        uVar35 = *(uint *)(iVar1 + 0x244);
        goto LAB_0cba5030;
      }
      if (uVar15 < uStack_44) goto LAB_0cba3e1a;
      uStack_48 = *(uint *)(iVar1 + 0x248);
      if (uStack_48 < uVar32) {
        uVar35 = *(uint *)(iVar1 + 0x244);
        goto LAB_0cba5030;
      }
      if (uVar32 < uStack_48) goto LAB_0cba3e1a;
      uVar35 = *(uint *)(iVar1 + 0x244);
      if (uVar35 < uVar23) goto LAB_0cba5030;
      if (uVar23 < uVar35) goto LAB_0cba3e1a;
      uVar3 = *(uint *)(iVar1 + 0x240);
      if (uVar26 <= uVar3) {
        if (uVar26 < uVar3) goto LAB_0cba3e1a;
        goto LAB_0cba3d3e;
      }
      goto LAB_0cba503c;
    }
  }
LAB_0cba3e1a:
  uVar26 = uStack_30 >> 0x1f | uVar23 << 1;
  uVar35 = uVar23 >> 0x1f | uVar32 << 1;
  uVar11 = uVar32 >> 0x1f | uVar15 << 1;
  uVar32 = uVar7 << 1 | uVar15 >> 0x1f;
  uVar7 = uVar27 << 1 | uVar7 >> 0x1f;
  uVar15 = uVar10 >> 0x1f | uVar8 << 1;
  uVar8 = uVar8 >> 0x1f | uStack_2c << 1;
  uStack_30 = uStack_30 * 2;
  uVar10 = uVar10 << 1 | uVar27 >> 0x1f;
  *(uint *)(iVar1 + 0x140) = uStack_30;
  *(uint *)(iVar1 + 0x144) = uVar26;
  *(uint *)(iVar1 + 0x148) = uVar35;
  *(uint *)(iVar1 + 0x14c) = uVar11;
  *(uint *)(iVar1 + 0x158) = uVar10;
  *(uint *)(iVar1 + 0x15c) = uVar15;
  *(uint *)(iVar1 + 0x150) = uVar32;
  *(uint *)(iVar1 + 0x154) = uVar7;
  *(uint *)(iVar1 + 0x160) = uVar8;
  if (uVar21 < uVar8) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
LAB_0cba50d6:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0cba50e8:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uStack_48 = *(uint *)(iVar1 + 0x248);
    uVar27 = *(uint *)(iVar1 + 0x244);
LAB_0cba50f8:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uStack_30) {
LAB_0cba5102:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x140) = uStack_30 - uVar3;
      if (uVar26 <= uVar27) goto LAB_0cba3efc;
LAB_0cba5114:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x144) = (uVar26 - uVar27) - iVar29;
      if (uVar35 <= uStack_48) goto LAB_0cba3f14;
LAB_0cba5128:
      *(uint *)(iVar1 + 0x148) = (uVar35 - uStack_48) - iVar4;
      iVar22 = 0;
      if (uVar11 <= uStack_44) goto LAB_0cba3f2c;
LAB_0cba513a:
      iVar4 = (uVar11 - uStack_44) - iVar22;
      iVar29 = 0;
      iVar22 = 0;
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (uVar32 <= uStack_40) goto LAB_0cba3f44;
LAB_0cba514e:
      *(uint *)(iVar1 + 0x150) = (uVar32 - uStack_40) - iVar22;
      iVar29 = 0;
      if (uVar7 <= uStack_3c) goto LAB_0cba3f60;
LAB_0cba5164:
      iVar22 = (uVar7 - uStack_3c) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x154) = iVar22;
      if (uVar10 <= uStack_38) goto LAB_0cba3f78;
LAB_0cba5178:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x158) = (uVar10 - uStack_38) - iVar29;
      if (uVar15 <= uVar23) goto LAB_0cba3f90;
LAB_0cba518e:
      iVar4 = (uVar15 - uVar23) - iVar4;
      iVar22 = 0;
    }
    else {
      if (uVar3 == uStack_30) {
LAB_0cba3eec:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_30 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar26) goto LAB_0cba5114;
LAB_0cba3efc:
      if (uVar27 == uVar26) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar26 - uVar27) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x144) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar35) goto LAB_0cba5128;
LAB_0cba3f14:
      if (uStack_48 != uVar35) {
        iVar29 = (uVar35 - uStack_48) - iVar22;
      }
      else {
        iVar29 = -iVar22;
      }
      *(int *)(iVar1 + 0x148) = iVar29;
      if (uStack_48 != uVar35) {
        iVar22 = 1;
      }
      if (uStack_44 < uVar11) goto LAB_0cba513a;
LAB_0cba3f2c:
      if (uStack_44 == uVar11) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar11 - uStack_44) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x14c) = iVar29;
      iVar29 = iVar22;
      if (uStack_40 < uVar32) goto LAB_0cba514e;
LAB_0cba3f44:
      if (uStack_40 != uVar32) {
        iVar4 = (uVar32 - uStack_40) - iVar29;
      }
      else {
        iVar4 = -iVar29;
      }
      *(int *)(iVar1 + 0x150) = iVar4;
      if (uStack_40 != uVar32) {
        iVar29 = 1;
      }
      if (uStack_3c < uVar7) goto LAB_0cba5164;
LAB_0cba3f60:
      if (uStack_3c == uVar7) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar7 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x154) = iVar4;
      iVar4 = iVar29;
      if (uStack_38 < uVar10) goto LAB_0cba5178;
LAB_0cba3f78:
      if (uStack_38 == uVar10) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar10 - uStack_38) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x158) = iVar29;
      iVar22 = iVar4;
      if (uVar23 < uVar15) goto LAB_0cba518e;
LAB_0cba3f90:
      if (uVar23 == uVar15) {
        iVar4 = -iVar22;
      }
      else {
        iVar4 = (uVar15 - uVar23) - iVar22;
        iVar22 = 1;
      }
    }
    *(int *)(iVar1 + 0x15c) = iVar4;
    if ((uVar21 < uVar8) || (uVar8 != uVar21)) {
      iVar22 = (uVar8 - uVar21) - iVar22;
    }
    else {
      iVar22 = -iVar22;
    }
    *(int *)(iVar1 + 0x160) = iVar22;
  }
  else if (uVar21 <= uVar8) {
    uVar23 = *(uint *)(iVar1 + 0x25c);
    if (uVar23 < uVar15) goto LAB_0cba50d6;
    if (uVar15 < uVar23) goto LAB_0cba3fb8;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba50e8;
    }
    if (uVar10 < uStack_38) goto LAB_0cba3fb8;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar7) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0cba50e8;
    }
    if (uVar7 < uStack_3c) goto LAB_0cba3fb8;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0cba50e8;
    if (uVar32 < uStack_40) goto LAB_0cba3fb8;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar11) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba50f8;
    }
    if (uVar11 < uStack_44) goto LAB_0cba3fb8;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar35) {
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0cba50f8;
    }
    if (uVar35 < uStack_48) goto LAB_0cba3fb8;
    uVar27 = *(uint *)(iVar1 + 0x244);
    if (uVar27 < uVar26) goto LAB_0cba50f8;
    if (uVar26 < uVar27) goto LAB_0cba3fb8;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uStack_30 <= uVar3) {
      if (uStack_30 < uVar3) goto LAB_0cba3fb8;
      goto LAB_0cba3eec;
    }
    goto LAB_0cba5102;
  }
LAB_0cba3fb8:
  uVar7 = *(uint *)(iVar1 + 0x220);
  uVar10 = *(uint *)(iVar1 + 0x120);
  if (uVar10 < uVar7) {
LAB_0cba45e2:
    uVar8 = *(uint *)(iVar1 + 0x200);
    uVar15 = *(uint *)(iVar1 + 0x100);
    if (uVar8 <= uVar15) {
      if (uVar15 == uVar8) {
        iVar29 = 0;
        iVar4 = iVar29;
      }
      else {
        iVar29 = 1;
        iVar4 = uVar8 - uVar15;
      }
      goto LAB_0cba4062;
    }
LAB_0cba45f4:
    *(uint *)(iVar1 + 0x200) = uVar8 - uVar15;
    uVar7 = *(uint *)(iVar1 + 0x204);
    uVar8 = *(uint *)(iVar1 + 0x104);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0cba4072;
LAB_0cba4608:
    uVar11 = *(uint *)(iVar1 + 0x108);
    *(uint *)(iVar1 + 0x204) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x208);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0cba4090;
LAB_0cba4620:
    uVar8 = *(uint *)(iVar1 + 0x10c);
    *(uint *)(iVar1 + 0x208) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x20c);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0cba40ae;
LAB_0cba4638:
    uVar11 = *(uint *)(iVar1 + 0x110);
    *(uint *)(iVar1 + 0x20c) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x210);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0cba40cc;
LAB_0cba4650:
    uVar8 = *(uint *)(iVar1 + 0x114);
    *(uint *)(iVar1 + 0x210) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x214);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0cba40ea;
LAB_0cba4668:
    uVar11 = *(uint *)(iVar1 + 0x118);
    *(uint *)(iVar1 + 0x214) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x218);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0cba4108;
LAB_0cba4680:
    uVar8 = *(uint *)(iVar1 + 0x11c);
    *(uint *)(iVar1 + 0x218) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x21c);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0cba4126;
LAB_0cba4698:
    iVar4 = (uVar7 - uVar8) - iVar29;
    iVar29 = 0;
  }
  else {
    if (uVar7 < uVar10) {
LAB_0cba44ee:
      uVar8 = *(uint *)(iVar1 + 0x200);
      uVar11 = *(uint *)(iVar1 + 0x204);
LAB_0cba44f2:
      uVar15 = *(uint *)(iVar1 + 0x240);
      *(uint *)(iVar1 + 0x200) = uVar15 + uVar8;
      uVar35 = (uint)CARRY4(uVar15,uVar8);
      uVar32 = *(uint *)(iVar1 + 0x244);
      if (CARRY4(uVar15,uVar8)) {
        if (CARRY4(uVar32,uVar11)) {
          *(uint *)(iVar1 + 0x204) = uVar32 + uVar11;
          uVar35 = 1;
          goto LAB_0cba4520;
        }
        iVar29 = uVar32 + uVar11 + 1;
        *(int *)(iVar1 + 0x204) = iVar29;
        uVar8 = (uint)(iVar29 == 0);
LAB_0cba57ca:
        uVar11 = *(uint *)(iVar1 + 0x208);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x208) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x248))) goto LAB_0cba453c;
        if (uVar8 != 0) {
LAB_0cba5be0:
          iVar29 = iVar29 + 1;
          *(int *)(iVar1 + 0x208) = iVar29;
          uVar8 = *(uint *)(iVar1 + 0x20c);
          iVar4 = *(uint *)(iVar1 + 0x24c) + uVar8;
          *(int *)(iVar1 + 0x20c) = iVar4;
          if (CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
            uVar8 = (uint)(iVar29 == 0);
            goto LAB_0cba5960;
          }
          if (iVar29 != 0) goto LAB_0cba5e0a;
          goto LAB_0cba4556;
        }
        uVar8 = *(uint *)(iVar1 + 0x20c);
        iVar4 = *(uint *)(iVar1 + 0x24c) + uVar8;
        *(int *)(iVar1 + 0x20c) = iVar4;
        if (CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
          uVar8 = 0;
          goto LAB_0cba5960;
        }
LAB_0cba5e0a:
        uVar8 = 0;
LAB_0cba4560:
        uVar11 = *(uint *)(iVar1 + 0x210);
        iVar29 = *(uint *)(iVar1 + 0x250) + uVar11;
        *(int *)(iVar1 + 0x210) = iVar29;
        if (CARRY4(*(uint *)(iVar1 + 0x250),uVar11)) goto LAB_0cba597c;
        if (uVar8 != 0) {
LAB_0cba5b82:
          iVar29 = iVar29 + 1;
          *(int *)(iVar1 + 0x210) = iVar29;
          uVar8 = *(uint *)(iVar1 + 0x214);
          iVar4 = uVar8 + *(uint *)(iVar1 + 0x254);
          *(int *)(iVar1 + 0x214) = iVar4;
          if (CARRY4(uVar8,*(uint *)(iVar1 + 0x254))) {
            uVar8 = (uint)(iVar29 == 0);
            goto LAB_0cba4592;
          }
          if (iVar29 != 0) goto LAB_0cba5dc6;
          goto LAB_0cba5ba6;
        }
        uVar8 = *(uint *)(iVar1 + 0x214);
        iVar4 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x214) = iVar4;
        if (CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
          uVar8 = 0;
          goto LAB_0cba4592;
        }
LAB_0cba5dc6:
        uVar8 = 0;
LAB_0cba5bb0:
        uVar11 = *(uint *)(iVar1 + 0x218);
        iVar29 = uVar11 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x218) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 600))) goto LAB_0cba45ae;
        if (uVar8 == 0) {
          uVar8 = *(uint *)(iVar1 + 0x21c);
          iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
          *(int *)(iVar1 + 0x21c) = iVar4;
          if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
            uVar8 = 0;
            goto LAB_0cba45ca;
          }
LAB_0cba5c04:
          *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
          if (!CARRY4(uVar7,uVar21)) goto LAB_0cba45e2;
          uVar8 = 0;
          goto LAB_0cba45dc;
        }
LAB_0cba5c3e:
        iVar29 = iVar29 + 1;
        *(int *)(iVar1 + 0x218) = iVar29;
        uVar8 = *(uint *)(iVar1 + 0x21c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x21c) = iVar4;
        if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
          uVar8 = (uint)(iVar29 == 0);
          goto LAB_0cba45ca;
        }
        if (iVar29 != 0) goto LAB_0cba5c04;
LAB_0cba5c26:
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + 0x21c) = iVar4;
        *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
        if (!CARRY4(uVar7,uVar21)) {
          if (iVar4 == 0) {
LAB_0cba5c1c:
            *(uint *)(iVar1 + 0x220) = uVar7 + uVar21 + 1;
          }
          goto LAB_0cba45e2;
        }
        uVar8 = (uint)(iVar4 == 0);
      }
      else {
        uVar8 = (uint)CARRY4(uVar11,uVar32);
        *(uint *)(iVar1 + 0x204) = uVar11 + uVar32;
        if (uVar8 == 0) goto LAB_0cba57ca;
LAB_0cba4520:
        *(uint *)(iVar1 + 0x204) = uVar11 + uVar32 + uVar35;
        uVar8 = *(uint *)(iVar1 + 0x208);
        iVar29 = *(uint *)(iVar1 + 0x248) + uVar8;
        *(int *)(iVar1 + 0x208) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x248),uVar8)) goto LAB_0cba5be0;
        uVar8 = 1;
LAB_0cba453c:
        *(uint *)(iVar1 + 0x208) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x20c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x24c);
        *(int *)(iVar1 + 0x20c) = iVar4;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x24c))) {
LAB_0cba4556:
          *(int *)(iVar1 + 0x20c) = iVar4 + 1;
          uVar8 = (uint)(iVar4 + 1 == 0);
          goto LAB_0cba4560;
        }
        uVar8 = 1;
LAB_0cba5960:
        *(uint *)(iVar1 + 0x20c) = iVar4 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x210);
        iVar29 = uVar8 + *(uint *)(iVar1 + 0x250);
        *(int *)(iVar1 + 0x210) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x250))) goto LAB_0cba5b82;
        uVar8 = 1;
LAB_0cba597c:
        *(uint *)(iVar1 + 0x210) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x214);
        iVar4 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x214) = iVar4;
        if (!CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
LAB_0cba5ba6:
          *(int *)(iVar1 + 0x214) = iVar4 + 1;
          uVar8 = (uint)(iVar4 + 1 == 0);
          goto LAB_0cba5bb0;
        }
        uVar8 = 1;
LAB_0cba4592:
        *(uint *)(iVar1 + 0x214) = iVar4 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x218);
        iVar29 = uVar8 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x218) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 600))) goto LAB_0cba5c3e;
        uVar8 = 1;
LAB_0cba45ae:
        *(uint *)(iVar1 + 0x218) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x21c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x21c) = iVar4;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) goto LAB_0cba5c26;
        uVar8 = 1;
LAB_0cba45ca:
        *(uint *)(iVar1 + 0x21c) = iVar4 + uVar8;
        *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
        if (!CARRY4(uVar7,uVar21)) goto LAB_0cba5c1c;
        uVar8 = 1;
      }
LAB_0cba45dc:
      *(uint *)(iVar1 + 0x220) = uVar7 + uVar21 + uVar8;
      goto LAB_0cba45e2;
    }
    if (*(uint *)(iVar1 + 0x11c) < *(uint *)(iVar1 + 0x21c)) goto LAB_0cba45e2;
    if (*(uint *)(iVar1 + 0x21c) < *(uint *)(iVar1 + 0x11c)) goto LAB_0cba44ee;
    if (*(uint *)(iVar1 + 0x118) < *(uint *)(iVar1 + 0x218)) goto LAB_0cba45e2;
    if (*(uint *)(iVar1 + 0x218) < *(uint *)(iVar1 + 0x118)) goto LAB_0cba44ee;
    if (*(uint *)(iVar1 + 0x114) < *(uint *)(iVar1 + 0x214)) goto LAB_0cba45e2;
    if (*(uint *)(iVar1 + 0x214) < *(uint *)(iVar1 + 0x114)) goto LAB_0cba44ee;
    if (*(uint *)(iVar1 + 0x110) < *(uint *)(iVar1 + 0x210)) goto LAB_0cba45e2;
    if (*(uint *)(iVar1 + 0x210) < *(uint *)(iVar1 + 0x110)) goto LAB_0cba44ee;
    if (*(uint *)(iVar1 + 0x10c) < *(uint *)(iVar1 + 0x20c)) goto LAB_0cba45e2;
    if (*(uint *)(iVar1 + 0x20c) < *(uint *)(iVar1 + 0x10c)) goto LAB_0cba44ee;
    if (*(uint *)(iVar1 + 0x108) < *(uint *)(iVar1 + 0x208)) goto LAB_0cba45e2;
    uVar11 = *(uint *)(iVar1 + 0x204);
    if (*(uint *)(iVar1 + 0x208) < *(uint *)(iVar1 + 0x108)) {
      uVar8 = *(uint *)(iVar1 + 0x200);
      goto LAB_0cba44f2;
    }
    if (*(uint *)(iVar1 + 0x104) < uVar11) goto LAB_0cba45e2;
    uVar8 = *(uint *)(iVar1 + 0x200);
    if (uVar11 < *(uint *)(iVar1 + 0x104)) goto LAB_0cba44f2;
    uVar15 = *(uint *)(iVar1 + 0x100);
    if (uVar15 < uVar8) goto LAB_0cba45f4;
    if (uVar8 < uVar15) goto LAB_0cba44f2;
    iVar29 = 0;
    iVar4 = 0;
LAB_0cba4062:
    *(int *)(iVar1 + 0x200) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x204);
    uVar8 = *(uint *)(iVar1 + 0x104);
    bVar38 = uVar8 == uVar7;
    if (uVar8 < uVar7) goto LAB_0cba4608;
LAB_0cba4072:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar8) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 0x108);
    *(int *)(iVar1 + 0x204) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x208);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar11 == uVar7;
    if (uVar11 < uVar7) goto LAB_0cba4620;
LAB_0cba4090:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x10c);
    *(int *)(iVar1 + 0x208) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x20c);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar8 == uVar7;
    if (uVar8 < uVar7) goto LAB_0cba4638;
LAB_0cba40ae:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar8) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 0x110);
    *(int *)(iVar1 + 0x20c) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x210);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar11 == uVar7;
    if (uVar11 < uVar7) goto LAB_0cba4650;
LAB_0cba40cc:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x114);
    *(int *)(iVar1 + 0x210) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x214);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar8 == uVar7;
    if (uVar8 < uVar7) goto LAB_0cba4668;
LAB_0cba40ea:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar8) - iVar29;
    }
    uVar11 = *(uint *)(iVar1 + 0x118);
    *(int *)(iVar1 + 0x214) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x218);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar11 == uVar7;
    if (uVar11 < uVar7) goto LAB_0cba4680;
LAB_0cba4108:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar11) - iVar29;
    }
    uVar8 = *(uint *)(iVar1 + 0x11c);
    *(int *)(iVar1 + 0x218) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x21c);
    if (!bVar38) {
      iVar29 = 1;
    }
    bVar38 = uVar8 == uVar7;
    if (uVar8 < uVar7) goto LAB_0cba4698;
LAB_0cba4126:
    if (bVar38) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar7 - uVar8) - iVar29;
      iVar29 = 1;
    }
  }
  *(int *)(iVar1 + 0x21c) = iVar4;
  uVar7 = *(uint *)(iVar1 + 0x220);
  if ((uVar10 < uVar7) || (uVar7 != uVar10)) {
    iVar29 = (uVar7 - uVar10) - iVar29;
  }
  else {
    iVar29 = -iVar29;
  }
  *(int *)(iVar1 + 0x220) = iVar29;
  FUN_0cba1c30(iVar1 + 0x200,iVar1 + 0x1c0);
  iVar1 = iRam2014fb28;
  uVar10 = *(uint *)(iRam2014fb28 + 0x240);
  uVar7 = *(uint *)(iRam2014fb28 + 0x140);
  if (uVar7 < uVar10) {
    iVar29 = 0;
    uVar7 = uVar10 - uVar7;
  }
  else if (uVar7 == uVar10) {
    uVar7 = 0;
    iVar29 = 0;
  }
  else {
    iVar29 = 1;
    uVar7 = uVar10 - uVar7;
  }
  uVar8 = *(uint *)(iRam2014fb28 + 0x244);
  uVar11 = *(uint *)(iRam2014fb28 + 0x144);
  *(uint *)(iRam2014fb28 + 0x140) = uVar7;
  if (uVar11 < uVar8) {
    uVar11 = (uVar8 - uVar11) - iVar29;
    iVar29 = 0;
  }
  else if (uVar8 == uVar11) {
    uVar11 = -iVar29;
  }
  else {
    uVar11 = (uVar8 - uVar11) - iVar29;
    iVar29 = 1;
  }
  uVar15 = *(uint *)(iVar1 + 0x248);
  uVar21 = *(uint *)(iVar1 + 0x148);
  *(uint *)(iVar1 + 0x144) = uVar11;
  if (uVar21 < uVar15) {
    uVar21 = (uVar15 - uVar21) - iVar29;
    iVar29 = 0;
  }
  else if (uVar15 == uVar21) {
    uVar21 = -iVar29;
  }
  else {
    uVar21 = (uVar15 - uVar21) - iVar29;
    iVar29 = 1;
  }
  uVar35 = *(uint *)(iVar1 + 0x24c);
  uVar32 = *(uint *)(iVar1 + 0x14c);
  *(uint *)(iVar1 + 0x148) = uVar21;
  if (uVar32 < uVar35) {
    uVar32 = (uVar35 - uVar32) - iVar29;
    iVar29 = 0;
  }
  else if (uVar32 == uVar35) {
    uVar32 = -iVar29;
  }
  else {
    uVar32 = (uVar35 - uVar32) - iVar29;
    iVar29 = 1;
  }
  uVar26 = *(uint *)(iVar1 + 0x250);
  uVar23 = *(uint *)(iVar1 + 0x150);
  *(uint *)(iVar1 + 0x14c) = uVar32;
  if (uVar23 < uVar26) {
    uVar23 = (uVar26 - uVar23) - iVar29;
    iVar29 = 0;
  }
  else if (uVar23 == uVar26) {
    uVar23 = -iVar29;
  }
  else {
    uVar23 = (uVar26 - uVar23) - iVar29;
    iVar29 = 1;
  }
  uVar27 = *(uint *)(iVar1 + 0x254);
  uVar3 = *(uint *)(iVar1 + 0x154);
  *(uint *)(iVar1 + 0x150) = uVar23;
  if (uVar3 < uVar27) {
    uVar3 = (uVar27 - uVar3) - iVar29;
    iVar29 = 0;
  }
  else if (uVar27 == uVar3) {
    uVar3 = -iVar29;
  }
  else {
    uVar3 = (uVar27 - uVar3) - iVar29;
    iVar29 = 1;
  }
  uVar18 = *(uint *)(iVar1 + 600);
  uVar19 = *(uint *)(iVar1 + 0x158);
  *(uint *)(iVar1 + 0x154) = uVar3;
  if (uVar19 < uVar18) {
    uVar19 = (uVar18 - uVar19) - iVar29;
    iVar29 = 0;
  }
  else if (uVar19 == uVar18) {
    uVar19 = -iVar29;
  }
  else {
    uVar19 = (uVar18 - uVar19) - iVar29;
    iVar29 = 1;
  }
  uVar28 = *(uint *)(iVar1 + 0x25c);
  uVar17 = *(uint *)(iVar1 + 0x15c);
  *(uint *)(iVar1 + 0x158) = uVar19;
  if (uVar17 < uVar28) {
    uVar17 = (uVar28 - uVar17) - iVar29;
    iVar29 = 0;
  }
  else if (uVar17 == uVar28) {
    uVar17 = -iVar29;
  }
  else {
    uVar17 = (uVar28 - uVar17) - iVar29;
    iVar29 = 1;
  }
  uVar37 = *(uint *)(iVar1 + 0x260);
  uVar25 = *(uint *)(iVar1 + 0x160);
  *(uint *)(iVar1 + 0x15c) = uVar17;
  if ((uVar25 < uVar37) || (uVar25 != uVar37)) {
    uVar25 = (uVar37 - uVar25) - iVar29;
  }
  else {
    uVar25 = -iVar29;
  }
  uVar12 = *(uint *)(iVar1 + 0x200);
  *(uint *)(iVar1 + 0x160) = uVar25;
  uVar13 = uVar7 + uVar12;
  *(uint *)(iVar1 + 0x140) = uVar13;
  uVar30 = (uint)CARRY4(uVar7,uVar12);
  uVar14 = *(uint *)(iVar1 + 0x204);
  if (CARRY4(uVar7,uVar12)) {
    if (CARRY4(uVar11,uVar14)) {
      uVar30 = 1;
LAB_0cba429c:
      *(uint *)(iVar1 + 0x144) = uVar11 + uVar14 + uVar30;
      iVar29 = uVar21 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x148) = iVar29;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x208))) goto LAB_0cba48b0;
      uVar7 = 1;
LAB_0cba42b6:
      *(uint *)(iVar1 + 0x148) = iVar29 + uVar7;
      iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (!CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) goto LAB_0cba48de;
      uVar7 = 1;
LAB_0cba42ce:
      *(uint *)(iVar1 + 0x14c) = iVar4 + uVar7;
      iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x150) = iVar29;
      if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
        uVar7 = 1;
        goto LAB_0cba42e4;
      }
    }
    else {
      iVar4 = uVar11 + uVar14 + 1;
      iVar29 = *(uint *)(iVar1 + 0x208) + uVar21;
      *(int *)(iVar1 + 0x144) = iVar4;
      *(int *)(iVar1 + 0x148) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x208),uVar21)) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0cba42b6;
      }
      if (iVar4 != 0) goto LAB_0cba487e;
LAB_0cba48b0:
      iVar29 = iVar29 + 1;
      *(int *)(iVar1 + 0x148) = iVar29;
      iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) {
        uVar7 = (uint)(iVar29 == 0);
        goto LAB_0cba42ce;
      }
      if (iVar29 != 0) goto LAB_0cba48cc;
LAB_0cba48de:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x14c) = iVar4;
      iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x150) = iVar29;
      if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0cba42e4;
      }
      if (iVar4 != 0) goto LAB_0cba48f4;
    }
    iVar29 = iVar29 + 1;
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar4 = *(uint *)(iVar1 + 0x214) + uVar3;
    *(int *)(iVar1 + 0x154) = iVar4;
    if (CARRY4(*(uint *)(iVar1 + 0x214),uVar3)) {
      uVar7 = (uint)(iVar29 == 0);
      goto LAB_0cba42fa;
    }
    if (iVar29 == 0) {
LAB_0cba492e:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x154) = iVar4;
      iVar29 = *(uint *)(iVar1 + 0x218) + uVar19;
      *(int *)(iVar1 + 0x158) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x218),uVar19)) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0cba4310;
      }
      if (iVar4 != 0) goto LAB_0cba4944;
      goto LAB_0cba4956;
    }
LAB_0cba491c:
    iVar29 = uVar19 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x158) = iVar29;
    if (CARRY4(uVar19,*(uint *)(iVar1 + 0x218))) {
      uVar7 = 0;
      goto LAB_0cba4310;
    }
LAB_0cba4944:
    iVar4 = uVar17 + *(uint *)(iVar1 + 0x21c);
    *(int *)(iVar1 + 0x15c) = iVar4;
    if (CARRY4(uVar17,*(uint *)(iVar1 + 0x21c))) {
      uVar7 = 0;
      goto LAB_0cba4326;
    }
LAB_0cba4970:
    iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
    *(int *)(iVar1 + 0x160) = iVar29;
    if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
      uVar7 = 0;
LAB_0cba433e:
      *(uint *)(iVar1 + 0x160) = uVar7 + iVar29;
    }
  }
  else {
    uVar7 = (uint)CARRY4(uVar11,uVar14);
    *(uint *)(iVar1 + 0x144) = uVar11 + uVar14;
    if (CARRY4(uVar11,uVar14)) goto LAB_0cba429c;
    iVar29 = uVar21 + *(uint *)(iVar1 + 0x208);
    *(int *)(iVar1 + 0x148) = iVar29;
    if (CARRY4(uVar21,*(uint *)(iVar1 + 0x208))) goto LAB_0cba42b6;
LAB_0cba487e:
    iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
    *(int *)(iVar1 + 0x14c) = iVar4;
    if (CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) {
      uVar7 = 0;
      goto LAB_0cba42ce;
    }
LAB_0cba48cc:
    iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
    *(int *)(iVar1 + 0x150) = iVar29;
    if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
      uVar7 = 0;
LAB_0cba42e4:
      *(uint *)(iVar1 + 0x150) = iVar29 + uVar7;
      iVar4 = uVar3 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x154) = iVar4;
      if (!CARRY4(uVar3,*(uint *)(iVar1 + 0x214))) goto LAB_0cba492e;
      uVar7 = 1;
    }
    else {
LAB_0cba48f4:
      iVar4 = uVar3 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x154) = iVar4;
      if (!CARRY4(uVar3,*(uint *)(iVar1 + 0x214))) goto LAB_0cba491c;
      uVar7 = 0;
    }
LAB_0cba42fa:
    *(uint *)(iVar1 + 0x154) = iVar4 + uVar7;
    iVar29 = uVar19 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x158) = iVar29;
    if (CARRY4(uVar19,*(uint *)(iVar1 + 0x218))) {
      uVar7 = 1;
LAB_0cba4310:
      *(uint *)(iVar1 + 0x158) = uVar7 + iVar29;
      iVar4 = uVar17 + *(uint *)(iVar1 + 0x21c);
      *(int *)(iVar1 + 0x15c) = iVar4;
      if (CARRY4(uVar17,*(uint *)(iVar1 + 0x21c))) {
        uVar7 = 1;
        goto LAB_0cba4326;
      }
LAB_0cba5678:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x15c) = iVar4;
      iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x160) = iVar29;
      if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0cba433e;
      }
      if (iVar4 != 0) goto LAB_0cba4344;
    }
    else {
LAB_0cba4956:
      iVar29 = iVar29 + 1;
      *(int *)(iVar1 + 0x158) = iVar29;
      iVar4 = *(uint *)(iVar1 + 0x21c) + uVar17;
      *(int *)(iVar1 + 0x15c) = iVar4;
      if (!CARRY4(*(uint *)(iVar1 + 0x21c),uVar17)) {
        if (iVar29 != 0) goto LAB_0cba4970;
        goto LAB_0cba5678;
      }
      uVar7 = (uint)(iVar29 == 0);
LAB_0cba4326:
      *(uint *)(iVar1 + 0x15c) = iVar4 + uVar7;
      iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x160) = iVar29;
      if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
        uVar7 = 1;
        goto LAB_0cba433e;
      }
    }
    *(int *)(iVar1 + 0x160) = iVar29 + 1;
  }
LAB_0cba4344:
  uVar7 = *(uint *)(iVar1 + 0x160);
  if (uVar37 < uVar7) {
    uVar11 = *(uint *)(iVar1 + 0x15c);
    uVar19 = *(uint *)(iVar1 + 0x144);
    uVar3 = *(uint *)(iVar1 + 0x148);
    uVar17 = *(uint *)(iVar1 + 0x14c);
    uVar23 = *(uint *)(iVar1 + 0x150);
    uVar32 = *(uint *)(iVar1 + 0x154);
    uVar21 = *(uint *)(iVar1 + 0x158);
LAB_0cba547e:
    if (uVar10 < uVar13) goto LAB_0cba5488;
    if (uVar10 == uVar13) {
LAB_0cba43c6:
      iVar29 = 0;
      iVar4 = 0;
    }
    else {
      iVar29 = uVar13 - uVar10;
      iVar4 = 1;
    }
    *(int *)(iVar1 + 0x140) = iVar29;
    if (uVar19 <= uVar8) goto LAB_0cba43d6;
LAB_0cba549c:
    *(uint *)(iVar1 + 0x144) = (uVar19 - uVar8) - iVar4;
    iVar4 = 0;
    if (uVar3 <= uVar15) goto LAB_0cba43f2;
LAB_0cba54b2:
    *(uint *)(iVar1 + 0x148) = (uVar3 - uVar15) - iVar4;
    iVar4 = 0;
    if (uVar17 <= uVar35) goto LAB_0cba440e;
LAB_0cba54c8:
    *(uint *)(iVar1 + 0x14c) = (uVar17 - uVar35) - iVar4;
    iVar4 = 0;
    if (uVar23 <= uVar26) goto LAB_0cba442a;
LAB_0cba54de:
    iVar29 = (uVar23 - uVar26) - iVar4;
    iVar4 = 0;
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar29 = 0;
    if (uVar32 <= uVar27) goto LAB_0cba4448;
LAB_0cba54f2:
    iVar22 = 0;
    iVar29 = 0;
    *(uint *)(iVar1 + 0x154) = (uVar32 - uVar27) - iVar4;
    if (uVar21 <= uVar18) goto LAB_0cba4460;
LAB_0cba5506:
    iVar4 = 0;
    iVar22 = 0;
    *(uint *)(iVar1 + 0x158) = (uVar21 - uVar18) - iVar29;
    if (uVar11 <= uVar28) goto LAB_0cba4474;
LAB_0cba5518:
    iVar22 = (uVar11 - uVar28) - iVar22;
    iVar4 = 0;
  }
  else {
    if (uVar7 < uVar37) goto LAB_0cba4498;
    uVar11 = *(uint *)(iVar1 + 0x15c);
    if (uVar28 < uVar11) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      uVar32 = *(uint *)(iVar1 + 0x154);
      uVar21 = *(uint *)(iVar1 + 0x158);
      goto LAB_0cba547e;
    }
    if (uVar11 < uVar28) goto LAB_0cba4498;
    uVar21 = *(uint *)(iVar1 + 0x158);
    if (uVar18 < uVar21) {
      uVar32 = *(uint *)(iVar1 + 0x154);
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      goto LAB_0cba547e;
    }
    if (uVar21 < uVar18) goto LAB_0cba4498;
    uVar32 = *(uint *)(iVar1 + 0x154);
    if (uVar27 < uVar32) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      goto LAB_0cba547e;
    }
    if (uVar32 < uVar27) goto LAB_0cba4498;
    uVar23 = *(uint *)(iVar1 + 0x150);
    if (uVar26 < uVar23) {
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      goto LAB_0cba547e;
    }
    if (uVar23 < uVar26) goto LAB_0cba4498;
    uVar17 = *(uint *)(iVar1 + 0x14c);
    if (uVar35 < uVar17) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      goto LAB_0cba547e;
    }
    if (uVar17 < uVar35) goto LAB_0cba4498;
    uVar3 = *(uint *)(iVar1 + 0x148);
    if (uVar15 < uVar3) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      goto LAB_0cba547e;
    }
    if (uVar3 < uVar15) goto LAB_0cba4498;
    uVar19 = *(uint *)(iVar1 + 0x144);
    if (uVar8 < uVar19) goto LAB_0cba547e;
    if (uVar19 < uVar8) goto LAB_0cba4498;
    if (uVar13 <= uVar10) {
      if (uVar13 < uVar10) goto LAB_0cba4498;
      goto LAB_0cba43c6;
    }
LAB_0cba5488:
    *(uint *)(iVar1 + 0x140) = uVar13 - uVar10;
    iVar4 = 0;
    if (uVar8 < uVar19) goto LAB_0cba549c;
LAB_0cba43d6:
    if (uVar8 != uVar19) {
      iVar29 = (uVar19 - uVar8) - iVar4;
    }
    else {
      iVar29 = -iVar4;
    }
    *(int *)(iVar1 + 0x144) = iVar29;
    if (uVar8 != uVar19) {
      iVar4 = 1;
    }
    if (uVar15 < uVar3) goto LAB_0cba54b2;
LAB_0cba43f2:
    if (uVar15 != uVar3) {
      iVar29 = (uVar3 - uVar15) - iVar4;
    }
    else {
      iVar29 = -iVar4;
    }
    *(int *)(iVar1 + 0x148) = iVar29;
    if (uVar15 != uVar3) {
      iVar4 = 1;
    }
    if (uVar35 < uVar17) goto LAB_0cba54c8;
LAB_0cba440e:
    if (uVar17 != uVar35) {
      iVar29 = (uVar17 - uVar35) - iVar4;
    }
    else {
      iVar29 = -iVar4;
    }
    *(int *)(iVar1 + 0x14c) = iVar29;
    if (uVar17 != uVar35) {
      iVar4 = 1;
    }
    if (uVar26 < uVar23) goto LAB_0cba54de;
LAB_0cba442a:
    if (uVar23 == uVar26) {
      iVar29 = -iVar4;
    }
    else {
      iVar29 = (uVar23 - uVar26) - iVar4;
      iVar4 = 1;
    }
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar29 = iVar4;
    if (uVar27 < uVar32) goto LAB_0cba54f2;
LAB_0cba4448:
    if (uVar27 == uVar32) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar32 - uVar27) - iVar29;
      iVar29 = 1;
    }
    *(int *)(iVar1 + 0x154) = iVar4;
    iVar22 = iVar29;
    if (uVar18 < uVar21) goto LAB_0cba5506;
LAB_0cba4460:
    if (uVar21 == uVar18) {
      iVar29 = -iVar22;
    }
    else {
      iVar29 = (uVar21 - uVar18) - iVar22;
      iVar22 = 1;
    }
    *(int *)(iVar1 + 0x158) = iVar29;
    iVar4 = iVar22;
    if (uVar28 < uVar11) goto LAB_0cba5518;
LAB_0cba4474:
    if (uVar11 == uVar28) {
      iVar22 = -iVar4;
    }
    else {
      iVar22 = (uVar11 - uVar28) - iVar4;
      iVar4 = 1;
    }
  }
  *(int *)(iVar1 + 0x15c) = iVar22;
  if ((uVar37 < uVar7) || (uVar7 != uVar37)) {
    iVar4 = (uVar7 - uVar37) - iVar4;
  }
  else {
    iVar4 = -iVar4;
  }
  *(int *)(iVar1 + 0x160) = iVar4;
LAB_0cba4498:
  puVar9 = (undefined4 *)(iVar1 + 0x100);
  puVar6 = param_1;
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar6 = uVar31;
    puVar6[1] = uVar20;
    puVar6[2] = uVar5;
    puVar6[3] = uVar2;
    puVar6 = puVar6 + 4;
  } while (puVar9 != (undefined4 *)(iVar1 + 0x140));
  param_1 = param_1 + 0x10;
  puVar9 = (undefined4 *)(iRam2014fb28 + 0x140);
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x180);
  do {
    uVar31 = *puVar9;
    uVar20 = puVar9[1];
    uVar5 = puVar9[2];
    uVar2 = puVar9[3];
    puVar9 = puVar9 + 4;
    *param_1 = uVar31;
    param_1[1] = uVar20;
    param_1[2] = uVar5;
    param_1[3] = uVar2;
    param_1 = param_1 + 4;
  } while (puVar9 != puVar6);
  return;
}


