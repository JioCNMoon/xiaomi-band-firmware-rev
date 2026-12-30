// FUN_0c76d8dc @ 0xc76d8dc  (thumb)

void FUN_0c76d8dc(undefined4 *param_1,undefined4 *param_2)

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
  
  iVar1 = iRam2013c480;
  puVar9 = (undefined4 *)(iRam2013c480 + 0x100);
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
    func_0x0c4c8980(param_1 + 1,0,0x3c);
    param_1[0x10] = 1;
    func_0x0c4c8980(param_1 + 0x11,0,0x3c);
    param_1[0x20] = 0;
    func_0x0c4c8980(param_1 + 0x21,0,0x3c);
    return;
  }
  FUN_0c76d498(iVar1 + 0x1c0);
  iVar1 = iRam2013c480;
  *(undefined4 *)(iRam2013c480 + 600) = 1;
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
LAB_0c770780:
    uStack_34 = *(uint *)(iVar1 + 0x11c);
    uVar8 = *(uint *)(iVar1 + 0x1dc);
LAB_0c77078a:
    uStack_44 = *(uint *)(iVar1 + 0x118);
    uVar11 = *(uint *)(iVar1 + 0x1d8);
LAB_0c770794:
    uStack_48 = *(uint *)(iVar1 + 0x114);
    uVar15 = *(uint *)(iVar1 + 0x1d4);
LAB_0c77079e:
    uStack_50 = *(uint *)(iVar1 + 0x110);
    uStack_2c = *(uint *)(iVar1 + 0x1d0);
LAB_0c7707aa:
    uStack_54 = *(uint *)(iVar1 + 0x10c);
    uVar21 = *(uint *)(iVar1 + 0x1cc);
LAB_0c7707b4:
    uStack_58 = *(uint *)(iVar1 + 0x108);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
LAB_0c7707be:
    uStack_5c = *(uint *)(iVar1 + 0x104);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
LAB_0c7707c8:
    uStack_60 = *(uint *)(iVar1 + 0x100);
    uVar23 = *(uint *)(iVar1 + 0x1c0);
LAB_0c76dade:
    uVar26 = *(uint *)(iVar1 + 0x218);
    uVar27 = *(uint *)(iVar1 + 0x21c);
  }
  else {
    if (uVar10 < uVar7) goto LAB_0c7706d0;
    uStack_34 = *(uint *)(iVar1 + 0x11c);
    uVar8 = *(uint *)(iVar1 + 0x1dc);
    if (uVar8 < uStack_34) goto LAB_0c77078a;
    if (uStack_34 < uVar8) goto LAB_0c7706d0;
    uStack_44 = *(uint *)(iVar1 + 0x118);
    uVar11 = *(uint *)(iVar1 + 0x1d8);
    if (uVar11 < uStack_44) goto LAB_0c770794;
    if (uStack_44 < uVar11) goto LAB_0c7706d0;
    uStack_48 = *(uint *)(iVar1 + 0x114);
    uVar15 = *(uint *)(iVar1 + 0x1d4);
    if (uVar15 < uStack_48) goto LAB_0c77079e;
    if (uStack_48 < uVar15) goto LAB_0c7706d0;
    uStack_50 = *(uint *)(iVar1 + 0x110);
    uStack_2c = *(uint *)(iVar1 + 0x1d0);
    if (uStack_2c < uStack_50) goto LAB_0c7707aa;
    if (uStack_50 < uStack_2c) goto LAB_0c7706d0;
    uStack_54 = *(uint *)(iVar1 + 0x10c);
    uVar21 = *(uint *)(iVar1 + 0x1cc);
    if (uVar21 < uStack_54) goto LAB_0c7707b4;
    if (uStack_54 < uVar21) goto LAB_0c7706d0;
    uStack_58 = *(uint *)(iVar1 + 0x108);
    uVar32 = *(uint *)(iVar1 + 0x1c8);
    if (uVar32 < uStack_58) goto LAB_0c7707be;
    if (uStack_58 < uVar32) goto LAB_0c7706d0;
    uStack_5c = *(uint *)(iVar1 + 0x104);
    uVar35 = *(uint *)(iVar1 + 0x1c4);
    if (uVar35 < uStack_5c) goto LAB_0c7707c8;
    if (uVar35 <= uStack_5c) {
      uStack_60 = *(uint *)(iVar1 + 0x100);
      uVar23 = *(uint *)(iVar1 + 0x1c0);
      if ((uStack_60 <= uVar23) && (uStack_60 < uVar23)) goto LAB_0c7706d0;
      goto LAB_0c76dade;
    }
LAB_0c7706d0:
    iVar29 = *(int *)(iVar1 + 0x200) + -1;
    *(int *)(iVar1 + 0x200) = iVar29;
    if (iVar29 != -1) {
      iVar29 = *(int *)(iVar1 + 0x204) + -1;
      if (*(int *)(iVar1 + 0x204) != 0) {
        iVar4 = 1;
        *(int *)(iVar1 + 0x204) = iVar29;
        goto LAB_0c770b48;
      }
      *(undefined4 *)(iVar1 + 0x204) = 0;
LAB_0c7706f2:
      iVar29 = *(int *)(iVar1 + 0x208) + -1;
      if (*(int *)(iVar1 + 0x208) == 0) {
        *(undefined4 *)(iVar1 + 0x208) = 0;
        iVar29 = *(int *)(iVar1 + 0x20c);
      }
      else {
        iVar4 = 1;
        *(int *)(iVar1 + 0x208) = iVar29;
LAB_0c770708:
        *(int *)(iVar1 + 0x208) = iVar4 + iVar29;
        iVar29 = *(int *)(iVar1 + 0x20c);
      }
      *(int *)(iVar1 + 0x20c) = iVar29 + 1;
      if (iVar29 + 1 != 0) goto LAB_0c770a64;
      iVar29 = *(int *)(iVar1 + 0x210) + 1;
      *(int *)(iVar1 + 0x210) = iVar29;
      if (iVar29 != 0) goto LAB_0c770a64;
      iVar4 = *(int *)(iVar1 + 0x218);
      iVar29 = *(int *)(iVar1 + 0x214) + 1;
      uVar26 = iVar4 + 1;
      *(int *)(iVar1 + 0x214) = iVar29;
      *(uint *)(iVar1 + 0x218) = uVar26;
      if (uVar26 == 0) {
        uVar8 = (uint)(iVar29 == 0);
        goto LAB_0c770758;
      }
      if (iVar29 != 0) goto LAB_0c770be2;
      uVar26 = iVar4 + 2;
      uVar27 = *(int *)(iVar1 + 0x21c) - 1;
      *(uint *)(iVar1 + 0x218) = uVar26;
      *(uint *)(iVar1 + 0x21c) = uVar27;
      if (uVar27 != 0xffffffff) {
        uVar8 = (uint)(uVar26 == 0);
        goto LAB_0c770770;
      }
      if (uVar26 != 0) {
        uVar27 = 0xffffffff;
        goto LAB_0c770c52;
      }
LAB_0c770cb8:
      *(undefined4 *)(iVar1 + 0x21c) = 0;
      iVar29 = *(int *)(iVar1 + 0x220);
LAB_0c77077c:
      *(int *)(iVar1 + 0x220) = iVar29 + 1;
      goto LAB_0c770780;
    }
    iVar29 = *(int *)(iVar1 + 0x204) + -1;
    *(int *)(iVar1 + 0x204) = iVar29;
    if (iVar29 != -1) {
      iVar4 = 0;
LAB_0c770b48:
      *(int *)(iVar1 + 0x204) = iVar29 + iVar4;
      goto LAB_0c7706f2;
    }
    iVar29 = *(int *)(iVar1 + 0x208) + -1;
    *(int *)(iVar1 + 0x208) = iVar29;
    if (iVar29 != -1) {
      iVar4 = 0;
      goto LAB_0c770708;
    }
LAB_0c770a64:
    uVar26 = *(int *)(iVar1 + 0x218) + 1;
    *(uint *)(iVar1 + 0x218) = uVar26;
    if (uVar26 == 0) {
      uVar8 = 0;
LAB_0c770758:
      *(uint *)(iVar1 + 0x218) = uVar8;
      uVar27 = *(int *)(iVar1 + 0x21c) - 1;
      *(uint *)(iVar1 + 0x21c) = uVar27;
      if (uVar27 == 0xffffffff) goto LAB_0c770cb8;
      uVar8 = 1;
LAB_0c770770:
      *(uint *)(iVar1 + 0x21c) = uVar8 + uVar27;
      iVar29 = *(int *)(iVar1 + 0x220);
      goto LAB_0c77077c;
    }
LAB_0c770be2:
    iVar29 = *(int *)(iVar1 + 0x21c);
    uVar27 = iVar29 - 1;
    *(uint *)(iVar1 + 0x21c) = uVar27;
    if (iVar29 != 0) {
      uVar8 = 0;
      goto LAB_0c770770;
    }
LAB_0c770c52:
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
LAB_0c76dc08:
      *(uint *)(iVar1 + 0x1c4) = uVar26 + uStack_5c + uVar35;
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
      if (!CARRY4(uStack_58,uVar32)) goto LAB_0c76fc26;
      uVar23 = 1;
LAB_0c76dc22:
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32 + uVar23;
      *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
      if (!CARRY4(uStack_54,uVar21)) goto LAB_0c76fc8c;
      uVar32 = 1;
LAB_0c76dc34:
      *(uint *)(iVar1 + 0x1cc) = uVar32 + uStack_54 + uVar21;
      *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
      if (CARRY4(uStack_50,uStack_2c)) {
        uVar21 = 1;
        goto LAB_0c76dc48;
      }
LAB_0c76fcce:
      iVar29 = uStack_50 + uStack_2c + 1;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (!CARRY4(uStack_48,uVar15)) {
        if (iVar29 != 0) goto LAB_0c76fce0;
        goto LAB_0c76fc52;
      }
      uVar21 = (uint)(iVar29 == 0);
    }
    else {
      iVar29 = uStack_5c + uVar35 + 1;
      *(int *)(iVar1 + 0x1c4) = iVar29;
      *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
      if (CARRY4(uStack_58,uVar32)) {
        uVar23 = (uint)(iVar29 == 0);
        goto LAB_0c76dc22;
      }
      if (iVar29 != 0) goto LAB_0c76fbfc;
LAB_0c76fc26:
      iVar29 = uStack_58 + uVar32 + 1;
      *(int *)(iVar1 + 0x1c8) = iVar29;
      *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
      if (CARRY4(uStack_54,uVar21)) {
        uVar32 = (uint)(iVar29 == 0);
        goto LAB_0c76dc34;
      }
      if (iVar29 != 0) goto LAB_0c76fc36;
LAB_0c76fc8c:
      iVar29 = uStack_54 + uVar21 + 1;
      *(int *)(iVar1 + 0x1cc) = iVar29;
      *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
      if (!CARRY4(uStack_50,uStack_2c)) {
        if (iVar29 != 0) goto LAB_0c76fc9e;
        goto LAB_0c76fcce;
      }
      uVar21 = (uint)(iVar29 == 0);
LAB_0c76dc48:
      *(uint *)(iVar1 + 0x1d0) = uVar21 + uStack_50 + uStack_2c;
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (!CARRY4(uStack_48,uVar15)) goto LAB_0c76fc52;
LAB_0c76dc56:
      uVar21 = 1;
    }
    *(uint *)(iVar1 + 0x1d4) = uVar21 + uStack_48 + uVar15;
    *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
joined_r0x0c76fcb4:
    if (!CARRY4(uStack_44,uVar11)) {
LAB_0c76fcb8:
      iVar29 = uStack_44 + uVar11 + 1;
      *(int *)(iVar1 + 0x1d8) = iVar29;
      *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
      if (CARRY4(uStack_34,uVar8)) {
        uVar11 = (uint)(iVar29 == 0);
        goto LAB_0c76dc78;
      }
      if (iVar29 == 0) goto LAB_0c76fc72;
LAB_0c76fd08:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
      if (!CARRY4(uVar10,uVar7)) goto LAB_0c76dc90;
      uVar8 = 0;
      goto LAB_0c76dc8a;
    }
    iVar29 = 1;
LAB_0c76dc68:
    *(uint *)(iVar1 + 0x1d8) = iVar29 + uStack_44 + uVar11;
    *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
    if (CARRY4(uStack_34,uVar8)) goto LAB_0c76dc76;
LAB_0c76fc72:
    iVar29 = uStack_34 + uVar8 + 1;
    *(int *)(iVar1 + 0x1dc) = iVar29;
    *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
    if (CARRY4(uVar10,uVar7)) {
      uVar8 = (uint)(iVar29 == 0);
      goto LAB_0c76dc8a;
    }
    if (iVar29 == 0) goto LAB_0c770802;
  }
  else {
    uVar23 = (uint)CARRY4(uStack_5c,uVar35);
    *(uint *)(iVar1 + 0x1c4) = uStack_5c + uVar35;
    if (CARRY4(uStack_5c,uVar35)) goto LAB_0c76dc08;
    *(uint *)(iVar1 + 0x1c8) = uStack_58 + uVar32;
    if (CARRY4(uStack_58,uVar32)) goto LAB_0c76dc22;
LAB_0c76fbfc:
    *(uint *)(iVar1 + 0x1cc) = uStack_54 + uVar21;
    if (CARRY4(uStack_54,uVar21)) {
      uVar32 = 0;
      goto LAB_0c76dc34;
    }
LAB_0c76fc36:
    *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
    if (!CARRY4(uStack_50,uStack_2c)) {
LAB_0c76fc9e:
      *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
      if (CARRY4(uStack_48,uVar15)) {
        *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
        *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
        goto joined_r0x0c76fcb4;
      }
LAB_0c76fce0:
      *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
      if (!CARRY4(uStack_44,uVar11)) goto LAB_0c76fcf4;
      iVar29 = 0;
      goto LAB_0c76dc68;
    }
    *(uint *)(iVar1 + 0x1d0) = uStack_50 + uStack_2c;
    *(uint *)(iVar1 + 0x1d4) = uStack_48 + uVar15;
    if (CARRY4(uStack_48,uVar15)) goto LAB_0c76dc56;
LAB_0c76fc52:
    iVar29 = uStack_48 + uVar15 + 1;
    *(int *)(iVar1 + 0x1d4) = iVar29;
    *(uint *)(iVar1 + 0x1d8) = uStack_44 + uVar11;
    if (!CARRY4(uStack_44,uVar11)) {
      if (iVar29 == 0) goto LAB_0c76fcb8;
LAB_0c76fcf4:
      *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
      if (!CARRY4(uStack_34,uVar8)) goto LAB_0c76fd08;
      uVar11 = 0;
      goto LAB_0c76dc78;
    }
    *(uint *)(iVar1 + 0x1d8) = (uint)(iVar29 == 0) + uStack_44 + uVar11;
    *(uint *)(iVar1 + 0x1dc) = uStack_34 + uVar8;
    if (!CARRY4(uStack_34,uVar8)) goto LAB_0c76fc72;
LAB_0c76dc76:
    uVar11 = 1;
LAB_0c76dc78:
    *(uint *)(iVar1 + 0x1dc) = uVar11 + uStack_34 + uVar8;
    *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7;
    if (CARRY4(uVar10,uVar7)) {
      uVar8 = 1;
LAB_0c76dc8a:
      *(uint *)(iVar1 + 0x1e0) = uVar8 + uVar10 + uVar7;
    }
    else {
LAB_0c770802:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + uVar7 + 1;
    }
  }
LAB_0c76dc90:
  iVar4 = *(int *)(iVar1 + 0x1dc);
  iVar29 = *(int *)(iVar1 + 0x1e0);
  if (iVar29 == 0) {
    if (iVar4 == -1) {
      uVar7 = *(uint *)(iVar1 + 0x1d8);
      if (1 < uVar7) goto LAB_0c770adc;
      if (uVar7 == 0) goto LAB_0c76dd80;
      uStack_2c = *(int *)(iVar1 + 0x1d0);
      iVar16 = *(int *)(iVar1 + 0x1d4);
      iVar33 = *(int *)(iVar1 + 0x1c8);
      iVar22 = *(int *)(iVar1 + 0x1cc);
      if (((iVar16 == 0) && (uStack_2c == 0)) && (iVar22 == 0)) {
        if ((iVar33 != -1) || (uVar10 = *(uint *)(iVar1 + 0x1c4), (uVar27 & uVar10) != 0xffffffff))
        goto LAB_0c76dd80;
      }
      else {
        uVar10 = *(uint *)(iVar1 + 0x1c4);
      }
      goto LAB_0c76dce4;
    }
  }
  else {
    uVar7 = *(uint *)(iVar1 + 0x1d8);
LAB_0c770adc:
    uStack_2c = *(int *)(iVar1 + 0x1d0);
    iVar16 = *(int *)(iVar1 + 0x1d4);
    uVar10 = *(uint *)(iVar1 + 0x1c4);
    iVar33 = *(int *)(iVar1 + 0x1c8);
    iVar22 = *(int *)(iVar1 + 0x1cc);
LAB_0c76dce4:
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
LAB_0c76dd80:
  FUN_0c76cdc4((undefined4 *)(iVar1 + 0x200),iVar1 + 0x1c0);
  iVar1 = iRam2013c480;
  puVar9 = (undefined4 *)(iRam2013c480 + 0x200);
  puVar6 = (undefined4 *)(iRam2013c480 + 0x1c0);
  puVar34 = (undefined4 *)(iRam2013c480 + 0x240);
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
LAB_0c770522:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0c770534:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0c770546:
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar26 < uStack_64) {
LAB_0c770552:
      *(uint *)(iVar1 + 0x1c0) = uStack_64 - uVar26;
      iVar29 = 0;
      if (uVar35 <= uStack_60) goto LAB_0c76defc;
LAB_0c770566:
      iVar22 = (uVar35 - uStack_60) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x1c4) = iVar22;
      if (uVar32 <= uStack_5c) goto LAB_0c76df16;
LAB_0c77057c:
      *(uint *)(iVar1 + 0x1c8) = (uVar32 - uStack_5c) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_58) goto LAB_0c76df30;
LAB_0c770594:
      *(uint *)(iVar1 + 0x1cc) = (uVar15 - uStack_58) - iVar4;
      iVar4 = 0;
      if (uVar11 <= uStack_54) goto LAB_0c76df4a;
LAB_0c7705ac:
      *(uint *)(iVar1 + 0x1d0) = (uVar11 - uStack_54) - iVar4;
      iVar4 = 0;
      if (uVar21 <= uStack_48) goto LAB_0c76df64;
LAB_0c7705c4:
      *(uint *)(iVar1 + 0x1d4) = (uVar21 - uStack_48) - iVar4;
      iVar4 = 0;
      if (uVar10 <= uStack_44) goto LAB_0c76df7e;
LAB_0c7705dc:
      *(uint *)(iVar1 + 0x1d8) = (uVar10 - uStack_44) - iVar4;
      iVar29 = 0;
      iVar4 = 0;
      if (uVar8 <= uVar23) goto LAB_0c76df92;
LAB_0c7705f6:
      iVar4 = (uVar8 - uVar23) - iVar4;
      iVar29 = 0;
    }
    else {
      if (uVar26 == uStack_64) {
LAB_0c76deea:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_64 - uVar26;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x1c0) = iVar4;
      if (uStack_60 < uVar35) goto LAB_0c770566;
LAB_0c76defc:
      if (uStack_60 == uVar35) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar35 - uStack_60) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x1c4) = iVar4;
      iVar4 = iVar29;
      if (uStack_5c < uVar32) goto LAB_0c77057c;
LAB_0c76df16:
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
      if (uStack_58 < uVar15) goto LAB_0c770594;
LAB_0c76df30:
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
      if (uStack_54 < uVar11) goto LAB_0c7705ac;
LAB_0c76df4a:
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
      if (uStack_48 < uVar21) goto LAB_0c7705c4;
LAB_0c76df64:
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
      if (uStack_44 < uVar10) goto LAB_0c7705dc;
LAB_0c76df7e:
      if (uStack_44 == uVar10) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar10 - uStack_44) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x1d8) = iVar29;
      iVar29 = iVar4;
      if (uVar23 < uVar8) goto LAB_0c7705f6;
LAB_0c76df92:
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
    if (uVar23 < uVar8) goto LAB_0c770522;
    if (uVar8 < uVar23) goto LAB_0c76dfd6;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar10) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770534;
    }
    if (uVar10 < uStack_44) goto LAB_0c76dfd6;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar21) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770534;
    }
    if (uVar21 < uStack_48) goto LAB_0c76dfd6;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar11) goto LAB_0c770534;
    if (uVar11 < uStack_54) goto LAB_0c76dfd6;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uVar15) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770546;
    }
    if (uVar15 < uStack_58) goto LAB_0c76dfd6;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar32) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770546;
    }
    if (uVar32 < uStack_5c) goto LAB_0c76dfd6;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar35) goto LAB_0c770546;
    if (uVar35 < uStack_60) goto LAB_0c76dfd6;
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uStack_64 <= uVar26) {
      if (uStack_64 < uVar26) goto LAB_0c76dfd6;
      goto LAB_0c76deea;
    }
    goto LAB_0c770552;
  }
LAB_0c76dfd6:
  uVar23 = *(uint *)(iVar1 + 0x200);
  uVar3 = uStack_64 + uVar23;
  uVar27 = (uint)CARRY4(uStack_64,uVar23);
  uVar26 = *(uint *)(iVar1 + 0x204);
  *(uint *)(iVar1 + 0x1c0) = uVar3;
  if (CARRY4(uStack_64,uVar23)) {
    if (CARRY4(uVar26,uVar35)) {
      uVar27 = 1;
LAB_0c76e004:
      *(uint *)(iVar1 + 0x1c4) = uVar26 + uVar35 + uVar27;
      iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x1c8) = iVar29;
      if (!CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) goto LAB_0c76fd6e;
      uVar23 = 1;
LAB_0c76e01c:
      iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
      *(uint *)(iVar1 + 0x1c8) = iVar29 + uVar23;
      *(int *)(iVar1 + 0x1cc) = iVar4;
      if (!CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) goto LAB_0c76fd98;
      uVar15 = 1;
LAB_0c76e032:
      iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
      *(uint *)(iVar1 + 0x1cc) = uVar15 + iVar4;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
        uVar11 = 1;
        goto LAB_0c76e04a;
      }
    }
    else {
      iVar4 = uVar26 + uVar35 + 1;
      iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x1c4) = iVar4;
      *(int *)(iVar1 + 0x1c8) = iVar29;
      if (CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) {
        uVar23 = (uint)(iVar4 == 0);
        goto LAB_0c76e01c;
      }
      if (iVar4 != 0) goto LAB_0c76fd40;
LAB_0c76fd6e:
      iVar29 = iVar29 + 1;
      iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x1c8) = iVar29;
      *(int *)(iVar1 + 0x1cc) = iVar4;
      if (CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) {
        uVar15 = (uint)(iVar29 == 0);
        goto LAB_0c76e032;
      }
      if (iVar29 != 0) goto LAB_0c76fd84;
LAB_0c76fd98:
      iVar4 = iVar4 + 1;
      iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x1cc) = iVar4;
      *(int *)(iVar1 + 0x1d0) = iVar29;
      if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
        uVar11 = (uint)(iVar4 == 0);
        goto LAB_0c76e04a;
      }
      if (iVar4 != 0) goto LAB_0c76fdb0;
    }
    iVar29 = iVar29 + 1;
    *(int *)(iVar1 + 0x1d0) = iVar29;
    iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
    *(int *)(iVar1 + 0x1d4) = iVar4;
    if (CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) {
      uVar11 = (uint)(iVar29 == 0);
      goto LAB_0c76e062;
    }
    if (iVar29 == 0) {
LAB_0c76fdee:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x1d4) = iVar4;
      iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
      *(int *)(iVar1 + 0x1d8) = iVar29;
      if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
        uVar10 = (uint)(iVar4 == 0);
        goto LAB_0c76e078;
      }
      if (iVar4 != 0) goto LAB_0c76fe04;
      goto LAB_0c76fe16;
    }
LAB_0c76fddc:
    iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x1d8) = iVar29;
    if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
      uVar10 = 0;
      goto LAB_0c76e078;
    }
LAB_0c76fe04:
    iVar4 = uVar8 + *(uint *)(iVar1 + 0x21c);
    *(int *)(iVar1 + 0x1dc) = iVar4;
    if (CARRY4(uVar8,*(uint *)(iVar1 + 0x21c))) {
      uVar10 = 0;
      goto LAB_0c76e08e;
    }
LAB_0c76fe30:
    iVar29 = uStack_68 + *(uint *)(iVar1 + 0x220);
    *(int *)(iVar1 + 0x1e0) = iVar29;
    if (CARRY4(uStack_68,*(uint *)(iVar1 + 0x220))) {
      uVar10 = 0;
LAB_0c76e0a6:
      *(uint *)(iVar1 + 0x1e0) = uVar10 + iVar29;
    }
  }
  else {
    uVar23 = (uint)CARRY4(uVar35,uVar26);
    *(uint *)(iVar1 + 0x1c4) = uVar35 + uVar26;
    if (CARRY4(uVar35,uVar26)) goto LAB_0c76e004;
    iVar29 = uVar32 + *(uint *)(iVar1 + 0x208);
    *(int *)(iVar1 + 0x1c8) = iVar29;
    if (CARRY4(uVar32,*(uint *)(iVar1 + 0x208))) goto LAB_0c76e01c;
LAB_0c76fd40:
    iVar4 = uVar15 + *(uint *)(iVar1 + 0x20c);
    *(int *)(iVar1 + 0x1cc) = iVar4;
    if (CARRY4(uVar15,*(uint *)(iVar1 + 0x20c))) {
      uVar15 = 0;
      goto LAB_0c76e032;
    }
LAB_0c76fd84:
    iVar29 = uVar11 + *(uint *)(iVar1 + 0x210);
    *(int *)(iVar1 + 0x1d0) = iVar29;
    if (CARRY4(uVar11,*(uint *)(iVar1 + 0x210))) {
      uVar11 = 0;
LAB_0c76e04a:
      *(uint *)(iVar1 + 0x1d0) = uVar11 + iVar29;
      iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x1d4) = iVar4;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) goto LAB_0c76fdee;
      uVar11 = 1;
    }
    else {
LAB_0c76fdb0:
      iVar4 = uVar21 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x1d4) = iVar4;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x214))) goto LAB_0c76fddc;
      uVar11 = 0;
    }
LAB_0c76e062:
    *(uint *)(iVar1 + 0x1d4) = uVar11 + iVar4;
    iVar29 = uVar10 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x1d8) = iVar29;
    if (CARRY4(uVar10,*(uint *)(iVar1 + 0x218))) {
      uVar10 = 1;
LAB_0c76e078:
      *(uint *)(iVar1 + 0x1d8) = iVar29 + uVar10;
      iVar4 = *(uint *)(iVar1 + 0x21c) + uVar8;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      if (CARRY4(*(uint *)(iVar1 + 0x21c),uVar8)) {
        uVar10 = 1;
        goto LAB_0c76e08e;
      }
LAB_0c7707d6:
      iVar4 = iVar4 + 1;
      iVar29 = *(uint *)(iVar1 + 0x220) + uStack_68;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      *(int *)(iVar1 + 0x1e0) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x220),uStack_68)) {
        uVar10 = (uint)(iVar4 == 0);
        goto LAB_0c76e0a6;
      }
      if (iVar4 != 0) goto LAB_0c76e0ac;
    }
    else {
LAB_0c76fe16:
      iVar29 = iVar29 + 1;
      iVar4 = uVar8 + *(uint *)(iVar1 + 0x21c);
      *(int *)(iVar1 + 0x1d8) = iVar29;
      *(int *)(iVar1 + 0x1dc) = iVar4;
      if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x21c))) {
        if (iVar29 != 0) goto LAB_0c76fe30;
        goto LAB_0c7707d6;
      }
      uVar10 = (uint)(iVar29 == 0);
LAB_0c76e08e:
      *(uint *)(iVar1 + 0x1dc) = iVar4 + uVar10;
      iVar29 = uStack_68 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x1e0) = iVar29;
      if (CARRY4(uStack_68,*(uint *)(iVar1 + 0x220))) {
        uVar10 = 1;
        goto LAB_0c76e0a6;
      }
    }
    *(int *)(iVar1 + 0x1e0) = iVar29 + 1;
  }
LAB_0c76e0ac:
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
LAB_0c770444:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0c770456:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0c770468:
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar27 < uVar3) {
LAB_0c770472:
      *(uint *)(iVar1 + 0x1c0) = uVar3 - uVar27;
      iVar29 = 0;
      bVar38 = uVar32 == uStack_60;
      if (uVar32 <= uStack_60) goto LAB_0c76e15c;
LAB_0c770484:
      *(uint *)(iVar1 + 0x1c4) = (uVar32 - uStack_60) - iVar29;
      iVar29 = 0;
      bVar38 = uVar21 == uStack_5c;
      if (uVar21 <= uStack_5c) goto LAB_0c76e178;
LAB_0c77049a:
      *(uint *)(iVar1 + 0x1c8) = (uVar21 - uStack_5c) - iVar29;
      iVar29 = 0;
      bVar38 = uVar15 == uStack_58;
      if (uVar15 <= uStack_58) goto LAB_0c76e190;
LAB_0c7704ac:
      *(uint *)(iVar1 + 0x1cc) = (uVar15 - uStack_58) - iVar29;
      iVar29 = 0;
      bVar38 = uVar23 == uStack_54;
      if (uVar23 <= uStack_54) goto LAB_0c76e1a8;
LAB_0c7704be:
      *(uint *)(iVar1 + 0x1d0) = (uVar23 - uStack_54) - iVar29;
      iVar29 = 0;
      bVar38 = uVar26 == uStack_48;
      if (uVar26 <= uStack_48) goto LAB_0c76e1c2;
LAB_0c7704d2:
      *(uint *)(iVar1 + 0x1d4) = (uVar26 - uStack_48) - iVar29;
      iVar29 = 0;
      bVar38 = uVar8 == uStack_44;
      if (uVar8 <= uStack_44) goto LAB_0c76e1de;
LAB_0c7704e8:
      iVar22 = (uVar8 - uStack_44) - iVar29;
      bVar38 = uVar11 == uVar35;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x1d8) = iVar22;
      if (uVar11 <= uVar35) goto LAB_0c76e1f2;
LAB_0c7704fa:
      *(uint *)(iVar1 + 0x1dc) = (uVar11 - uVar35) - iVar29;
      iVar4 = 0;
      if (uVar7 < uVar10) goto LAB_0c76e20c;
LAB_0c77050e:
      if (uVar10 == uVar7) {
        iVar4 = -iVar4;
      }
      else {
        iVar4 = (uVar10 - uVar7) - iVar4;
      }
    }
    else {
      if (uVar27 == uVar3) {
LAB_0c76e14c:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 1;
        iVar4 = uVar3 - uVar27;
      }
      *(int *)(iVar1 + 0x1c0) = iVar4;
      bVar38 = uVar32 == uStack_60;
      if (uStack_60 < uVar32) goto LAB_0c770484;
LAB_0c76e15c:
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
      if (uStack_5c < uVar21) goto LAB_0c77049a;
LAB_0c76e178:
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
      if (uStack_58 < uVar15) goto LAB_0c7704ac;
LAB_0c76e190:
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
      if (uStack_54 < uVar23) goto LAB_0c7704be;
LAB_0c76e1a8:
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
      if (uStack_48 < uVar26) goto LAB_0c7704d2;
LAB_0c76e1c2:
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
      if (uStack_44 < uVar8) goto LAB_0c7704e8;
LAB_0c76e1de:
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
      if (uVar35 < uVar11) goto LAB_0c7704fa;
LAB_0c76e1f2:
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
      if (uVar10 <= uVar7) goto LAB_0c77050e;
LAB_0c76e20c:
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
      goto LAB_0c770444;
    }
    if (uVar11 < uVar35) goto LAB_0c76e216;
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
      goto LAB_0c770456;
    }
    if (uVar8 < uStack_44) goto LAB_0c76e216;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uVar26 = *(uint *)(iVar1 + 0x1d4);
    if (uStack_48 < uVar26) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar23 = *(uint *)(iVar1 + 0x1d0);
      goto LAB_0c770456;
    }
    if (uVar26 < uStack_48) goto LAB_0c76e216;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    uVar23 = *(uint *)(iVar1 + 0x1d0);
    if (uStack_54 < uVar23) {
      uVar15 = *(uint *)(iVar1 + 0x1cc);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      goto LAB_0c770456;
    }
    if (uVar23 < uStack_54) goto LAB_0c76e216;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uVar15 = *(uint *)(iVar1 + 0x1cc);
    if (uStack_58 < uVar15) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      uVar21 = *(uint *)(iVar1 + 0x1c8);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770468;
    }
    if (uVar15 < uStack_58) goto LAB_0c76e216;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uVar21 = *(uint *)(iVar1 + 0x1c8);
    if (uStack_5c < uVar21) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      uVar32 = *(uint *)(iVar1 + 0x1c4);
      goto LAB_0c770468;
    }
    if (uVar21 < uStack_5c) goto LAB_0c76e216;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    uVar32 = *(uint *)(iVar1 + 0x1c4);
    if (uStack_60 < uVar32) goto LAB_0c770468;
    if (uVar32 < uStack_60) goto LAB_0c76e216;
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar3 <= uVar27) {
      if (uVar3 < uVar27) goto LAB_0c76e216;
      goto LAB_0c76e14c;
    }
    goto LAB_0c770472;
  }
LAB_0c76e216:
  FUN_0c76cdc4(iVar1 + 0x180,iVar1 + 0x180,iVar1 + 0x140);
  iVar1 = iRam2013c480;
  uVar21 = *(uint *)(iRam2013c480 + 0x180) * 2;
  uVar26 = *(uint *)(iRam2013c480 + 0x184) << 1 | *(uint *)(iRam2013c480 + 0x180) >> 0x1f;
  uVar7 = *(uint *)(iRam2013c480 + 0x188) >> 0x1f | *(uint *)(iRam2013c480 + 0x18c) << 1;
  puVar6 = (undefined4 *)(iRam2013c480 + 0x180);
  uVar23 = *(uint *)(iRam2013c480 + 0x188) << 1 | *(uint *)(iRam2013c480 + 0x184) >> 0x1f;
  uVar35 = *(uint *)(iRam2013c480 + 0x260);
  uVar32 = *(uint *)(iRam2013c480 + 0x18c) >> 0x1f | *(uint *)(iRam2013c480 + 400) << 1;
  uVar10 = *(uint *)(iRam2013c480 + 400) >> 0x1f | *(uint *)(iRam2013c480 + 0x194) << 1;
  uVar11 = *(uint *)(iRam2013c480 + 0x19c) >> 0x1f | *(int *)(iRam2013c480 + 0x1a0) << 1;
  uVar8 = *(uint *)(iRam2013c480 + 0x194) >> 0x1f | *(uint *)(iRam2013c480 + 0x198) << 1;
  uVar15 = *(uint *)(iRam2013c480 + 0x19c) << 1 | *(uint *)(iRam2013c480 + 0x198) >> 0x1f;
  *(uint *)(iRam2013c480 + 0x188) = uVar23;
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
LAB_0c76ff2a:
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uVar27 = *(uint *)(iVar1 + 600);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0c76ff36:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar18 = *(uint *)(iVar1 + 0x248);
    uVar3 = *(uint *)(iVar1 + 0x244);
LAB_0c76ff46:
    uVar19 = *(uint *)(iVar1 + 0x240);
    if (uVar19 < uVar21) {
LAB_0c76ff50:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x180) = uVar21 - uVar19;
      if (uVar26 <= uVar3) goto LAB_0c76e32c;
LAB_0c76ff62:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x184) = (uVar26 - uVar3) - iVar29;
      if (uVar23 <= uVar18) goto LAB_0c76e346;
LAB_0c76ff78:
      iVar29 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x188) = (uVar23 - uVar18) - iVar4;
      if (uVar7 <= uStack_44) goto LAB_0c76e366;
LAB_0c76ff92:
      *(uint *)(iVar1 + 0x18c) = (uVar7 - uStack_44) - iVar22;
      iVar29 = 0;
      if (uVar32 <= uStack_40) goto LAB_0c76e37e;
LAB_0c76ffa4:
      *(uint *)(iVar1 + 400) = (uVar32 - uStack_40) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_3c) goto LAB_0c76e39a;
LAB_0c76ffba:
      iVar22 = (uVar10 - uStack_3c) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x194) = iVar22;
      if (uVar8 <= uVar27) goto LAB_0c76e3ae;
LAB_0c76ffcc:
      *(uint *)(iVar1 + 0x198) = (uVar8 - uVar27) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_38) goto LAB_0c76e3c8;
LAB_0c76ffe0:
      iVar29 = (uVar15 - uStack_38) - iVar4;
      iVar4 = 0;
    }
    else {
      if (uVar19 == uVar21) {
LAB_0c76e31c:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar21 - uVar19;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x180) = iVar4;
      iVar4 = iVar29;
      if (uVar3 < uVar26) goto LAB_0c76ff62;
LAB_0c76e32c:
      if (uVar3 == uVar26) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar26 - uVar3) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x184) = iVar29;
      iVar22 = iVar4;
      if (uVar18 < uVar23) goto LAB_0c76ff78;
LAB_0c76e346:
      if (uVar18 == uVar23) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar23 - uVar18) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x188) = iVar29;
      iVar29 = iVar22;
      if (uStack_44 < uVar7) goto LAB_0c76ff92;
LAB_0c76e366:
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
      if (uStack_40 < uVar32) goto LAB_0c76ffa4;
LAB_0c76e37e:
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
      if (uStack_3c < uVar10) goto LAB_0c76ffba;
LAB_0c76e39a:
      if (uStack_3c == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x194) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar8) goto LAB_0c76ffcc;
LAB_0c76e3ae:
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
      if (uStack_38 < uVar15) goto LAB_0c76ffe0;
LAB_0c76e3c8:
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
    if (uStack_38 < uVar15) goto LAB_0c76ff2a;
    if (uVar15 < uStack_38) goto LAB_0c76e3e8;
    uVar27 = *(uint *)(iVar1 + 600);
    if (uVar27 < uVar8) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c76ff36;
    }
    if (uVar8 < uVar27) goto LAB_0c76e3e8;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar10) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c76ff36;
    }
    if (uVar10 < uStack_3c) goto LAB_0c76e3e8;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0c76ff36;
    if (uVar32 < uStack_40) goto LAB_0c76e3e8;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar7) {
      uVar18 = *(uint *)(iVar1 + 0x248);
      uVar3 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c76ff46;
    }
    if (uVar7 < uStack_44) goto LAB_0c76e3e8;
    uVar18 = *(uint *)(iVar1 + 0x248);
    if (uVar18 < uVar23) {
      uVar3 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c76ff46;
    }
    if (uVar23 < uVar18) goto LAB_0c76e3e8;
    uVar3 = *(uint *)(iVar1 + 0x244);
    if (uVar3 < uVar26) goto LAB_0c76ff46;
    if (uVar26 < uVar3) goto LAB_0c76e3e8;
    uVar19 = *(uint *)(iVar1 + 0x240);
    if (uVar21 <= uVar19) {
      if (uVar21 < uVar19) goto LAB_0c76e3e8;
      goto LAB_0c76e31c;
    }
    goto LAB_0c76ff50;
  }
LAB_0c76e3e8:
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
  FUN_0c76d498(iVar1 + 0x140);
  FUN_0c76cdc4(iRam2013c480 + 0x200,iRam2013c480 + 0x100,iRam2013c480 + 0x140);
  iVar1 = iRam2013c480;
  uVar11 = *(uint *)(iRam2013c480 + 0x200);
  uVar8 = *(uint *)(iRam2013c480 + 0x21c);
  uVar32 = uVar11 * 2;
  uVar7 = *(uint *)(iRam2013c480 + 0x20c);
  *(uint *)(iRam2013c480 + 0x200) = uVar32;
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
LAB_0c7700bc:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0c7700ce:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0c7700e0:
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar26 < uVar32) {
LAB_0c7700ec:
      iVar29 = 0;
      *(uint *)(iVar1 + 0x200) = uVar32 - uVar26;
      if (uVar11 <= uStack_60) goto LAB_0c76e574;
LAB_0c770100:
      *(uint *)(iVar1 + 0x204) = (uVar11 - uStack_60) - iVar29;
      iVar29 = 0;
      if (uVar15 <= uStack_5c) goto LAB_0c76e58e;
LAB_0c770118:
      *(uint *)(iVar1 + 0x208) = (uVar15 - uStack_5c) - iVar29;
      iVar29 = 0;
      if (uStack_68 <= uStack_58) goto LAB_0c76e5a8;
LAB_0c770130:
      *(uint *)(iVar1 + 0x20c) = (uStack_68 - uStack_58) - iVar29;
      iVar29 = 0;
      if (uVar35 <= uStack_54) goto LAB_0c76e5c2;
LAB_0c770148:
      *(uint *)(iVar1 + 0x210) = (uVar35 - uStack_54) - iVar29;
      iVar29 = 0;
      if (uVar23 <= uStack_48) goto LAB_0c76e5dc;
LAB_0c770160:
      *(uint *)(iVar1 + 0x214) = (uVar23 - uStack_48) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_44) goto LAB_0c76e5f6;
LAB_0c770178:
      *(uint *)(iVar1 + 0x218) = (uVar10 - uStack_44) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      if (uStack_2c <= uVar8) goto LAB_0c76e60a;
LAB_0c770192:
      iVar29 = (uStack_2c - uVar8) - iVar29;
      iVar4 = 0;
    }
    else {
      if (uVar26 == uVar32) {
LAB_0c76e562:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 1;
        iVar4 = uVar32 - uVar26;
      }
      *(int *)(iVar1 + 0x200) = iVar4;
      if (uStack_60 < uVar11) goto LAB_0c770100;
LAB_0c76e574:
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
      if (uStack_5c < uVar15) goto LAB_0c770118;
LAB_0c76e58e:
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
      if (uStack_58 < uStack_68) goto LAB_0c770130;
LAB_0c76e5a8:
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
      if (uStack_54 < uVar35) goto LAB_0c770148;
LAB_0c76e5c2:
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
      if (uStack_48 < uVar23) goto LAB_0c770160;
LAB_0c76e5dc:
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
      if (uStack_44 < uVar10) goto LAB_0c770178;
LAB_0c76e5f6:
      if (uStack_44 == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_44) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x218) = iVar4;
      iVar4 = iVar29;
      if (uVar8 < uStack_2c) goto LAB_0c770192;
LAB_0c76e60a:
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
    if (uVar8 < uStack_2c) goto LAB_0c7700bc;
    if (uStack_2c < uVar8) goto LAB_0c76e646;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar10) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c7700ce;
    }
    if (uVar10 < uStack_44) goto LAB_0c76e646;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar23) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c7700ce;
    }
    if (uVar23 < uStack_48) goto LAB_0c76e646;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar35) goto LAB_0c7700ce;
    if (uVar35 < uStack_54) goto LAB_0c76e646;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uStack_68) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c7700e0;
    }
    if (uStack_68 < uStack_58) goto LAB_0c76e646;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar15) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c7700e0;
    }
    if (uVar15 < uStack_5c) goto LAB_0c76e646;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar11) goto LAB_0c7700e0;
    if (uVar11 < uStack_60) goto LAB_0c76e646;
    uVar26 = *(uint *)(iVar1 + 0x240);
    if (uVar32 <= uVar26) {
      if (uVar32 < uVar26) goto LAB_0c76e646;
      goto LAB_0c76e562;
    }
    goto LAB_0c7700ec;
  }
LAB_0c76e646:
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
LAB_0c76ffee:
    uStack_44 = *(uint *)(iVar1 + 600);
    uStack_48 = *(uint *)(iVar1 + 0x254);
    uStack_54 = *(uint *)(iVar1 + 0x250);
LAB_0c770000:
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    uStack_5c = *(uint *)(iVar1 + 0x248);
    uStack_60 = *(uint *)(iVar1 + 0x244);
LAB_0c770012:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar27) {
LAB_0c77001c:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x200) = uVar27 - uVar3;
      if (uVar32 <= uStack_60) goto LAB_0c76e734;
LAB_0c770030:
      *(uint *)(iVar1 + 0x204) = (uVar32 - uStack_60) - iVar29;
      iVar4 = 0;
      if (uVar8 <= uStack_5c) goto LAB_0c76e74e;
LAB_0c770044:
      *(uint *)(iVar1 + 0x208) = (uVar8 - uStack_5c) - iVar4;
      iVar4 = 0;
      if (uVar26 <= uStack_58) goto LAB_0c76e766;
LAB_0c770056:
      *(uint *)(iVar1 + 0x20c) = (uVar26 - uStack_58) - iVar4;
      iVar4 = 0;
      if (uVar7 <= uStack_54) goto LAB_0c76e782;
LAB_0c77006c:
      iVar22 = (uVar7 - uStack_54) - iVar4;
      iVar29 = 0;
      iVar4 = 0;
      *(int *)(iVar1 + 0x210) = iVar22;
      if (uVar15 <= uStack_48) goto LAB_0c76e79a;
LAB_0c770080:
      iVar22 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x214) = (uVar15 - uStack_48) - iVar4;
      if (uVar35 <= uStack_44) goto LAB_0c76e7b2;
LAB_0c770094:
      iVar4 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x218) = (uVar35 - uStack_44) - iVar29;
      if (uVar10 <= uVar23) goto LAB_0c76e7ca;
LAB_0c7700aa:
      iVar22 = (uVar10 - uVar23) - iVar22;
      iVar4 = 0;
    }
    else {
      if (uVar3 == uVar27) {
LAB_0c76e722:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar27 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x200) = iVar4;
      iVar4 = iVar29;
      if (uStack_60 < uVar32) goto LAB_0c770030;
LAB_0c76e734:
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
      if (uStack_5c < uVar8) goto LAB_0c770044;
LAB_0c76e74e:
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
      if (uStack_58 < uVar26) goto LAB_0c770056;
LAB_0c76e766:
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
      if (uStack_54 < uVar7) goto LAB_0c77006c;
LAB_0c76e782:
      if (uStack_54 == uVar7) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar7 - uStack_54) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x210) = iVar29;
      iVar29 = iVar4;
      if (uStack_48 < uVar15) goto LAB_0c770080;
LAB_0c76e79a:
      if (uStack_48 == uVar15) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar15 - uStack_48) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x214) = iVar4;
      iVar22 = iVar29;
      if (uStack_44 < uVar35) goto LAB_0c770094;
LAB_0c76e7b2:
      if (uStack_44 == uVar35) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar35 - uStack_44) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x218) = iVar29;
      iVar4 = iVar22;
      if (uVar23 < uVar10) goto LAB_0c7700aa;
LAB_0c76e7ca:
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
    if (uVar23 < uVar10) goto LAB_0c76ffee;
    if (uVar10 < uVar23) goto LAB_0c76e7ee;
    uStack_44 = *(uint *)(iVar1 + 600);
    if (uStack_44 < uVar35) {
      uStack_48 = *(uint *)(iVar1 + 0x254);
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770000;
    }
    if (uVar35 < uStack_44) goto LAB_0c76e7ee;
    uStack_48 = *(uint *)(iVar1 + 0x254);
    if (uStack_48 < uVar15) {
      uStack_54 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770000;
    }
    if (uVar15 < uStack_48) goto LAB_0c76e7ee;
    uStack_54 = *(uint *)(iVar1 + 0x250);
    if (uStack_54 < uVar7) goto LAB_0c770000;
    if (uVar7 < uStack_54) goto LAB_0c76e7ee;
    uStack_58 = *(uint *)(iVar1 + 0x24c);
    if (uStack_58 < uVar26) {
      uStack_5c = *(uint *)(iVar1 + 0x248);
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770012;
    }
    if (uVar26 < uStack_58) goto LAB_0c76e7ee;
    uStack_5c = *(uint *)(iVar1 + 0x248);
    if (uStack_5c < uVar8) {
      uStack_60 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770012;
    }
    if (uVar8 < uStack_5c) goto LAB_0c76e7ee;
    uStack_60 = *(uint *)(iVar1 + 0x244);
    if (uStack_60 < uVar32) goto LAB_0c770012;
    if (uVar32 < uStack_60) goto LAB_0c76e7ee;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar27 <= uVar3) {
      if (uVar27 < uVar3) goto LAB_0c76e7ee;
      goto LAB_0c76e722;
    }
    goto LAB_0c77001c;
  }
LAB_0c76e7ee:
  FUN_0c76d498(iVar1 + 0x100,iVar1 + 0x1c0);
  iVar1 = iRam2013c480;
  puVar9 = (undefined4 *)(iRam2013c480 + 0x200);
  puVar6 = (undefined4 *)(iRam2013c480 + 0x180);
  puVar34 = (undefined4 *)(iRam2013c480 + 0x240);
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
LAB_0c76fe4c:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0c76fe5e:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uStack_48 = *(uint *)(iVar1 + 0x248);
    uVar27 = *(uint *)(iVar1 + 0x244);
LAB_0c76fe6e:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar26) {
LAB_0c76fe78:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x180) = uVar26 - uVar3;
      if (uVar23 <= uVar27) goto LAB_0c76e92c;
LAB_0c76fe8a:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x184) = (uVar23 - uVar27) - iVar29;
      if (uVar21 <= uStack_48) goto LAB_0c76e94e;
LAB_0c76fea4:
      *(uint *)(iVar1 + 0x188) = (uVar21 - uStack_48) - iVar4;
      iVar29 = 0;
      iVar22 = 0;
      if (uVar11 <= uStack_44) goto LAB_0c76e96e;
LAB_0c76febc:
      *(uint *)(iVar1 + 0x18c) = (uVar11 - uStack_44) - iVar22;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar32 <= uStack_40) goto LAB_0c76e98c;
LAB_0c76fed2:
      *(uint *)(iVar1 + 400) = (uVar32 - uStack_40) - iVar29;
      iVar29 = 0;
      iVar4 = 0;
      if (uVar15 <= uStack_3c) goto LAB_0c76e9ac;
LAB_0c76feea:
      iVar22 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x194) = (uVar15 - uStack_3c) - iVar4;
      if (uVar10 <= uStack_38) goto LAB_0c76e9ca;
LAB_0c76ff00:
      *(uint *)(iVar1 + 0x198) = (uVar10 - uStack_38) - iVar29;
      iVar29 = 0;
      iVar22 = 0;
      if (uVar8 <= uStack_34) goto LAB_0c76e9e8;
LAB_0c76ff16:
      iVar22 = (uVar8 - uStack_34) - iVar22;
      iVar29 = 0;
    }
    else {
      if (uVar3 == uVar26) {
LAB_0c76e91c:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar26 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x180) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar23) goto LAB_0c76fe8a;
LAB_0c76e92c:
      if (uVar27 == uVar23) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar23 - uVar27) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x184) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar21) goto LAB_0c76fea4;
LAB_0c76e94e:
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
      if (uStack_44 < uVar11) goto LAB_0c76febc;
LAB_0c76e96e:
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
      if (uStack_40 < uVar32) goto LAB_0c76fed2;
LAB_0c76e98c:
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
      if (uStack_3c < uVar15) goto LAB_0c76feea;
LAB_0c76e9ac:
      if (uStack_3c == uVar15) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar15 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x194) = iVar4;
      iVar22 = iVar29;
      if (uStack_38 < uVar10) goto LAB_0c76ff00;
LAB_0c76e9ca:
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
      if (uStack_34 < uVar8) goto LAB_0c76ff16;
LAB_0c76e9e8:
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
    if (uStack_34 < uVar8) goto LAB_0c76fe4c;
    if (uVar8 < uStack_34) goto LAB_0c76ea12;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c76fe5e;
    }
    if (uVar10 < uStack_38) goto LAB_0c76ea12;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar15) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c76fe5e;
    }
    if (uVar15 < uStack_3c) goto LAB_0c76ea12;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0c76fe5e;
    if (uVar32 < uStack_40) goto LAB_0c76ea12;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar11) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c76fe6e;
    }
    if (uVar11 < uStack_44) goto LAB_0c76ea12;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar21) {
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c76fe6e;
    }
    if (uVar21 < uStack_48) goto LAB_0c76ea12;
    uVar27 = *(uint *)(iVar1 + 0x244);
    if (uVar27 < uVar23) goto LAB_0c76fe6e;
    if (uVar23 < uVar27) goto LAB_0c76ea12;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar26 <= uVar3) {
      if (uVar26 < uVar3) goto LAB_0c76ea12;
      goto LAB_0c76e91c;
    }
    goto LAB_0c76fe78;
  }
LAB_0c76ea12:
  uVar10 = *(uint *)(iVar1 + 0x120);
  if (uVar7 < uVar10) {
LAB_0c76f92a:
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
      goto LAB_0c76eab8;
    }
LAB_0c76f93c:
    *(uint *)(iVar1 + 0x100) = uVar8 - uVar15;
    uVar8 = *(uint *)(iVar1 + 0x104);
    uVar10 = *(uint *)(iVar1 + 0x184);
    iVar29 = 0;
    bVar38 = uVar8 == uVar10;
    if (uVar8 <= uVar10) goto LAB_0c76eac8;
LAB_0c76f950:
    uVar11 = *(uint *)(iVar1 + 0x188);
    *(uint *)(iVar1 + 0x104) = (uVar8 - uVar10) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x108);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0c76eae6;
LAB_0c76f968:
    uVar8 = *(uint *)(iVar1 + 0x18c);
    *(uint *)(iVar1 + 0x108) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x10c);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0c76eb0c;
LAB_0c76f980:
    uVar11 = *(uint *)(iVar1 + 400);
    *(uint *)(iVar1 + 0x10c) = (uVar10 - uVar8) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x110);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0c76eb2a;
LAB_0c76f998:
    uVar8 = *(uint *)(iVar1 + 0x194);
    *(uint *)(iVar1 + 0x110) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x114);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0c76eb48;
LAB_0c76f9b0:
    uVar11 = *(uint *)(iVar1 + 0x198);
    *(uint *)(iVar1 + 0x114) = (uVar10 - uVar8) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x118);
    iVar29 = 0;
    bVar38 = uVar10 == uVar11;
    if (uVar10 <= uVar11) goto LAB_0c76eb66;
LAB_0c76f9c8:
    uVar8 = *(uint *)(iVar1 + 0x19c);
    *(uint *)(iVar1 + 0x118) = (uVar10 - uVar11) - iVar29;
    uVar10 = *(uint *)(iVar1 + 0x11c);
    iVar29 = 0;
    bVar38 = uVar10 == uVar8;
    if (uVar10 <= uVar8) goto LAB_0c76eb84;
LAB_0c76f9e0:
    iVar4 = (uVar10 - uVar8) - iVar29;
    iVar29 = 0;
  }
  else {
    if (uVar10 < uVar7) {
LAB_0c76f838:
      uVar8 = *(uint *)(iVar1 + 0x100);
      uVar11 = *(uint *)(iVar1 + 0x104);
LAB_0c76f83c:
      uVar15 = *(uint *)(iVar1 + 0x240);
      uVar21 = (uint)CARRY4(uVar8,uVar15);
      *(uint *)(iVar1 + 0x100) = uVar8 + uVar15;
      if (CARRY4(uVar8,uVar15)) {
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x244);
        if (!CARRY4(uVar11,*(uint *)(iVar1 + 0x244))) {
          *(int *)(iVar1 + 0x104) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0c770a94;
        }
        uVar21 = 1;
        *(int *)(iVar1 + 0x104) = iVar29;
LAB_0c76f862:
        *(uint *)(iVar1 + 0x104) = iVar29 + uVar21;
        uVar8 = *(uint *)(iVar1 + 0x108);
        iVar29 = uVar8 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x108) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x248))) goto LAB_0c76f882;
        uVar8 = 1;
LAB_0c770aaa:
        *(uint *)(iVar1 + 0x108) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x10c);
        iVar29 = *(uint *)(iVar1 + 0x24c) + uVar8;
        *(int *)(iVar1 + 0x10c) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
LAB_0c770ac2:
          *(int *)(iVar1 + 0x10c) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0c76f8a8;
        }
        uVar8 = 1;
LAB_0c770b66:
        *(uint *)(iVar1 + 0x10c) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x110);
        iVar29 = *(uint *)(iVar1 + 0x250) + uVar8;
        *(int *)(iVar1 + 0x110) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x250),uVar8)) goto LAB_0c770cc6;
        uVar8 = 1;
LAB_0c770b82:
        *(uint *)(iVar1 + 0x110) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x114);
        iVar29 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x114) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
LAB_0c770d08:
          *(int *)(iVar1 + 0x114) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
          goto LAB_0c76f8e0;
        }
        uVar8 = 1;
LAB_0c770b9e:
        *(uint *)(iVar1 + 0x114) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x118);
        iVar29 = *(uint *)(iVar1 + 600) + uVar8;
        *(int *)(iVar1 + 0x118) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 600),uVar8)) goto LAB_0c770ce6;
        uVar8 = 1;
LAB_0c770bba:
        *(uint *)(iVar1 + 0x118) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x11c);
        iVar4 = *(uint *)(iVar1 + 0x25c) + uVar8;
        *(int *)(iVar1 + 0x11c) = iVar4;
        if (!CARRY4(*(uint *)(iVar1 + 0x25c),uVar8)) goto LAB_0c770c10;
        uVar8 = 1;
LAB_0c76f912:
        *(uint *)(iVar1 + 0x11c) = iVar4 + uVar8;
        *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
        if (!CARRY4(uVar10,uVar35)) goto LAB_0c770cae;
        uVar8 = 1;
      }
      else {
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x244);
        uVar8 = (uint)CARRY4(uVar11,*(uint *)(iVar1 + 0x244));
        *(int *)(iVar1 + 0x104) = iVar29;
        if (uVar8 != 0) goto LAB_0c76f862;
LAB_0c770a94:
        uVar11 = *(uint *)(iVar1 + 0x108);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x108) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x248))) goto LAB_0c770aaa;
        if (uVar8 != 0) {
LAB_0c76f882:
          *(int *)(iVar1 + 0x108) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x10c);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x24c);
        *(int *)(iVar1 + 0x10c) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x24c))) goto LAB_0c770b66;
        if (uVar8 != 0) goto LAB_0c770ac2;
LAB_0c76f8a8:
        uVar11 = *(uint *)(iVar1 + 0x110);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x250);
        *(int *)(iVar1 + 0x110) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x250))) goto LAB_0c770b82;
        if (uVar8 != 0) {
LAB_0c770cc6:
          *(int *)(iVar1 + 0x110) = iVar29 + 1;
          uVar8 = (uint)(iVar29 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x114);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x254);
        *(int *)(iVar1 + 0x114) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x254))) goto LAB_0c770b9e;
        if (uVar8 != 0) goto LAB_0c770d08;
LAB_0c76f8e0:
        uVar11 = *(uint *)(iVar1 + 0x118);
        iVar29 = uVar11 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x118) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 600))) goto LAB_0c770bba;
        if (uVar8 == 0) {
          uVar8 = *(uint *)(iVar1 + 0x11c);
          iVar4 = *(uint *)(iVar1 + 0x25c) + uVar8;
          *(int *)(iVar1 + 0x11c) = iVar4;
          if (CARRY4(*(uint *)(iVar1 + 0x25c),uVar8)) {
            uVar8 = 0;
            goto LAB_0c76f912;
          }
LAB_0c770cd4:
          *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
          if (!CARRY4(uVar10,uVar35)) goto LAB_0c76f92a;
          uVar8 = 0;
          goto LAB_0c76f924;
        }
LAB_0c770ce6:
        iVar29 = iVar29 + 1;
        *(int *)(iVar1 + 0x118) = iVar29;
        uVar8 = *(uint *)(iVar1 + 0x11c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x11c) = iVar4;
        if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
          uVar8 = (uint)(iVar29 == 0);
          goto LAB_0c76f912;
        }
        if (iVar29 != 0) goto LAB_0c770cd4;
LAB_0c770c10:
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + 0x11c) = iVar4;
        *(uint *)(iVar1 + 0x120) = uVar10 + uVar35;
        if (!CARRY4(uVar10,uVar35)) {
          if (iVar4 == 0) {
LAB_0c770cae:
            *(uint *)(iVar1 + 0x120) = uVar10 + uVar35 + 1;
          }
          goto LAB_0c76f92a;
        }
        uVar8 = (uint)(iVar4 == 0);
      }
LAB_0c76f924:
      *(uint *)(iVar1 + 0x120) = uVar10 + uVar35 + uVar8;
      goto LAB_0c76f92a;
    }
    if (*(uint *)(iVar1 + 0x19c) < *(uint *)(iVar1 + 0x11c)) goto LAB_0c76f92a;
    if (*(uint *)(iVar1 + 0x11c) < *(uint *)(iVar1 + 0x19c)) goto LAB_0c76f838;
    if (*(uint *)(iVar1 + 0x198) < *(uint *)(iVar1 + 0x118)) goto LAB_0c76f92a;
    if (*(uint *)(iVar1 + 0x118) < *(uint *)(iVar1 + 0x198)) goto LAB_0c76f838;
    if (*(uint *)(iVar1 + 0x194) < *(uint *)(iVar1 + 0x114)) goto LAB_0c76f92a;
    if (*(uint *)(iVar1 + 0x114) < *(uint *)(iVar1 + 0x194)) goto LAB_0c76f838;
    if (*(uint *)(iVar1 + 400) < *(uint *)(iVar1 + 0x110)) goto LAB_0c76f92a;
    if (*(uint *)(iVar1 + 0x110) < *(uint *)(iVar1 + 400)) goto LAB_0c76f838;
    if (*(uint *)(iVar1 + 0x18c) < *(uint *)(iVar1 + 0x10c)) goto LAB_0c76f92a;
    if (*(uint *)(iVar1 + 0x10c) < *(uint *)(iVar1 + 0x18c)) goto LAB_0c76f838;
    if (*(uint *)(iVar1 + 0x188) < *(uint *)(iVar1 + 0x108)) goto LAB_0c76f92a;
    uVar11 = *(uint *)(iVar1 + 0x104);
    if (*(uint *)(iVar1 + 0x108) < *(uint *)(iVar1 + 0x188)) {
      uVar8 = *(uint *)(iVar1 + 0x100);
      goto LAB_0c76f83c;
    }
    if (*(uint *)(iVar1 + 0x184) < uVar11) goto LAB_0c76f92a;
    uVar8 = *(uint *)(iVar1 + 0x100);
    if (uVar11 < *(uint *)(iVar1 + 0x184)) goto LAB_0c76f83c;
    uVar15 = *(uint *)(iVar1 + 0x180);
    if (uVar15 < uVar8) goto LAB_0c76f93c;
    if (uVar8 < uVar15) goto LAB_0c76f83c;
    iVar4 = 0;
    iVar29 = 0;
LAB_0c76eab8:
    *(int *)(iVar1 + 0x100) = iVar4;
    uVar8 = *(uint *)(iVar1 + 0x104);
    uVar10 = *(uint *)(iVar1 + 0x184);
    bVar38 = uVar8 == uVar10;
    if (uVar10 < uVar8) goto LAB_0c76f950;
LAB_0c76eac8:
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
    if (uVar11 < uVar10) goto LAB_0c76f968;
LAB_0c76eae6:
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
    if (uVar8 < uVar10) goto LAB_0c76f980;
LAB_0c76eb0c:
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
    if (uVar11 < uVar10) goto LAB_0c76f998;
LAB_0c76eb2a:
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
    if (uVar8 < uVar10) goto LAB_0c76f9b0;
LAB_0c76eb48:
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
    if (uVar11 < uVar10) goto LAB_0c76f9c8;
LAB_0c76eb66:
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
    if (uVar8 < uVar10) goto LAB_0c76f9e0;
LAB_0c76eb84:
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
  FUN_0c76d498(iVar1 + 0x140);
  iVar1 = iRam2013c480;
  uVar8 = *(uint *)(iRam2013c480 + 0x150);
  uVar35 = *(uint *)(iRam2013c480 + 0x154);
  uVar23 = *(uint *)(iRam2013c480 + 0x158);
  uStack_30 = *(uint *)(iRam2013c480 + 0x140) * 2;
  uVar32 = *(uint *)(iRam2013c480 + 0x140) >> 0x1f | *(uint *)(iRam2013c480 + 0x144) << 1;
  uVar15 = *(uint *)(iRam2013c480 + 0x144) >> 0x1f | *(uint *)(iRam2013c480 + 0x148) << 1;
  uVar7 = *(uint *)(iRam2013c480 + 0x148) >> 0x1f | *(uint *)(iRam2013c480 + 0x14c) << 1;
  uVar11 = *(uint *)(iRam2013c480 + 0x14c) >> 0x1f | uVar8 << 1;
  *(uint *)(iRam2013c480 + 0x148) = uVar15;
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
LAB_0c770334:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0c770346:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar26 = *(uint *)(iVar1 + 0x244);
    uStack_48 = *(uint *)(iVar1 + 0x248);
LAB_0c770356:
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uVar27 < uStack_30) {
LAB_0c770362:
      *(uint *)(iVar1 + 0x140) = uStack_30 - uVar27;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar32 <= uVar26) goto LAB_0c76ed00;
LAB_0c770376:
      *(uint *)(iVar1 + 0x144) = (uVar32 - uVar26) - iVar29;
      iVar4 = 0;
      if (uVar15 <= uStack_48) goto LAB_0c76ed1e;
LAB_0c77038e:
      *(uint *)(iVar1 + 0x148) = (uVar15 - uStack_48) - iVar4;
      iVar4 = 0;
      if (uVar7 <= uStack_44) goto LAB_0c76ed3c;
LAB_0c7703aa:
      *(uint *)(iVar1 + 0x14c) = (uVar7 - uStack_44) - iVar4;
      iVar4 = 0;
      if (uVar11 <= uStack_40) goto LAB_0c76ed56;
LAB_0c7703c2:
      *(uint *)(iVar1 + 0x150) = (uVar11 - uStack_40) - iVar4;
      iVar4 = 0;
      if (uVar35 <= uStack_3c) goto LAB_0c76ed70;
LAB_0c7703da:
      *(uint *)(iVar1 + 0x154) = (uVar35 - uStack_3c) - iVar4;
      iVar4 = 0;
      if (uVar10 <= uStack_38) goto LAB_0c76ed8a;
LAB_0c7703f2:
      *(uint *)(iVar1 + 0x158) = (uVar10 - uStack_38) - iVar4;
      iVar4 = 0;
      if (uVar8 <= uVar23) goto LAB_0c76eda2;
LAB_0c770408:
      *(uint *)(iVar1 + 0x15c) = (uVar8 - uVar23) - iVar4;
      iVar4 = 0;
      if (uVar21 < uStack_2c) goto LAB_0c76edc8;
LAB_0c770420:
      if (uStack_2c == uVar21) {
        uStack_2c = -iVar4;
      }
      else {
        uStack_2c = (uStack_2c - uVar21) - iVar4;
      }
    }
    else {
      if (uVar27 == uStack_30) {
LAB_0c76ecf2:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_30 - uVar27;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar26 < uVar32) goto LAB_0c770376;
LAB_0c76ed00:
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
      if (uStack_48 < uVar15) goto LAB_0c77038e;
LAB_0c76ed1e:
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
      if (uStack_44 < uVar7) goto LAB_0c7703aa;
LAB_0c76ed3c:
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
      if (uStack_40 < uVar11) goto LAB_0c7703c2;
LAB_0c76ed56:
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
      if (uStack_3c < uVar35) goto LAB_0c7703da;
LAB_0c76ed70:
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
      if (uStack_38 < uVar10) goto LAB_0c7703f2;
LAB_0c76ed8a:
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
      if (uVar23 < uVar8) goto LAB_0c770408;
LAB_0c76eda2:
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
      if (uStack_2c <= uVar21) goto LAB_0c770420;
LAB_0c76edc8:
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
    if (uVar23 < uVar8) goto LAB_0c770334;
    if (uVar8 < uVar23) goto LAB_0c76ede8;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770346;
    }
    if (uVar10 < uStack_38) goto LAB_0c76ede8;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar35) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c770346;
    }
    if (uVar35 < uStack_3c) goto LAB_0c76ede8;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar11) goto LAB_0c770346;
    if (uVar11 < uStack_40) goto LAB_0c76ede8;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar7) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar26 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770356;
    }
    if (uVar7 < uStack_44) goto LAB_0c76ede8;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar15) {
      uVar26 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c770356;
    }
    if (uVar15 < uStack_48) goto LAB_0c76ede8;
    uVar26 = *(uint *)(iVar1 + 0x244);
    if (uVar26 < uVar32) goto LAB_0c770356;
    if (uVar32 < uVar26) goto LAB_0c76ede8;
    uVar27 = *(uint *)(iVar1 + 0x240);
    if (uStack_30 <= uVar27) {
      if (uStack_30 < uVar27) goto LAB_0c76ede8;
      goto LAB_0c76ecf2;
    }
    goto LAB_0c770362;
  }
LAB_0c76ede8:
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
LAB_0c7701a2:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0c7701b4:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uVar35 = *(uint *)(iVar1 + 0x244);
    uStack_48 = *(uint *)(iVar1 + 0x248);
LAB_0c7701c4:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uVar26) {
LAB_0c7701d0:
      *(uint *)(iVar1 + 0x140) = uVar26 - uVar3;
      iVar4 = 0;
      iVar29 = 0;
      if (uVar23 <= uVar35) goto LAB_0c76eee0;
LAB_0c7701e4:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x144) = (uVar23 - uVar35) - iVar29;
      if (uVar32 <= uStack_48) goto LAB_0c76eef8;
LAB_0c7701f8:
      iVar29 = 0;
      iVar22 = 0;
      *(uint *)(iVar1 + 0x148) = (uVar32 - uStack_48) - iVar4;
      if (uVar15 <= uStack_44) goto LAB_0c76ef10;
LAB_0c77020c:
      *(uint *)(iVar1 + 0x14c) = (uVar15 - uStack_44) - iVar22;
      iVar29 = 0;
      if (uVar7 <= uStack_40) goto LAB_0c76ef2a;
LAB_0c770220:
      *(uint *)(iVar1 + 0x150) = (uVar7 - uStack_40) - iVar29;
      iVar29 = 0;
      if (uVar27 <= uStack_3c) goto LAB_0c76ef42;
LAB_0c770232:
      *(uint *)(iVar1 + 0x154) = (uVar27 - uStack_3c) - iVar29;
      iVar29 = 0;
      if (uVar10 <= uStack_38) goto LAB_0c76ef5c;
LAB_0c770246:
      iVar22 = (uVar10 - uStack_38) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x158) = iVar22;
      if (uVar8 <= uVar11) goto LAB_0c76ef72;
LAB_0c77025a:
      iVar29 = (uVar8 - uVar11) - iVar29;
      iVar4 = 0;
    }
    else {
      if (uVar3 == uVar26) {
LAB_0c76eed2:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uVar26 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar35 < uVar23) goto LAB_0c7701e4;
LAB_0c76eee0:
      if (uVar35 == uVar23) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar23 - uVar35) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x144) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar32) goto LAB_0c7701f8;
LAB_0c76eef8:
      if (uStack_48 == uVar32) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar32 - uStack_48) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x148) = iVar29;
      iVar29 = iVar22;
      if (uStack_44 < uVar15) goto LAB_0c77020c;
LAB_0c76ef10:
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
      if (uStack_40 < uVar7) goto LAB_0c770220;
LAB_0c76ef2a:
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
      if (uStack_3c < uVar27) goto LAB_0c770232;
LAB_0c76ef42:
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
      if (uStack_38 < uVar10) goto LAB_0c770246;
LAB_0c76ef5c:
      if (uStack_38 == uVar10) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar10 - uStack_38) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x158) = iVar4;
      iVar4 = iVar29;
      if (uVar11 < uVar8) goto LAB_0c77025a;
LAB_0c76ef72:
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
      if (uVar11 < uVar8) goto LAB_0c7701a2;
      if (uVar8 < uVar11) goto LAB_0c76efae;
      uStack_38 = *(uint *)(iVar1 + 600);
      if (uStack_38 < uVar10) {
        uStack_3c = *(uint *)(iVar1 + 0x254);
        uStack_40 = *(uint *)(iVar1 + 0x250);
        goto LAB_0c7701b4;
      }
      if (uVar10 < uStack_38) goto LAB_0c76efae;
      uStack_3c = *(uint *)(iVar1 + 0x254);
      if (uStack_3c < uVar27) {
        uStack_40 = *(uint *)(iVar1 + 0x250);
        goto LAB_0c7701b4;
      }
      if (uVar27 < uStack_3c) goto LAB_0c76efae;
      uStack_40 = *(uint *)(iVar1 + 0x250);
      if (uStack_40 < uVar7) goto LAB_0c7701b4;
      if (uVar7 < uStack_40) goto LAB_0c76efae;
      uStack_44 = *(uint *)(iVar1 + 0x24c);
      if (uStack_44 < uVar15) {
        uStack_48 = *(uint *)(iVar1 + 0x248);
        uVar35 = *(uint *)(iVar1 + 0x244);
        goto LAB_0c7701c4;
      }
      if (uVar15 < uStack_44) goto LAB_0c76efae;
      uStack_48 = *(uint *)(iVar1 + 0x248);
      if (uStack_48 < uVar32) {
        uVar35 = *(uint *)(iVar1 + 0x244);
        goto LAB_0c7701c4;
      }
      if (uVar32 < uStack_48) goto LAB_0c76efae;
      uVar35 = *(uint *)(iVar1 + 0x244);
      if (uVar35 < uVar23) goto LAB_0c7701c4;
      if (uVar23 < uVar35) goto LAB_0c76efae;
      uVar3 = *(uint *)(iVar1 + 0x240);
      if (uVar26 <= uVar3) {
        if (uVar26 < uVar3) goto LAB_0c76efae;
        goto LAB_0c76eed2;
      }
      goto LAB_0c7701d0;
    }
  }
LAB_0c76efae:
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
LAB_0c77026a:
    uStack_38 = *(uint *)(iVar1 + 600);
    uStack_3c = *(uint *)(iVar1 + 0x254);
    uStack_40 = *(uint *)(iVar1 + 0x250);
LAB_0c77027c:
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    uStack_48 = *(uint *)(iVar1 + 0x248);
    uVar27 = *(uint *)(iVar1 + 0x244);
LAB_0c77028c:
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uVar3 < uStack_30) {
LAB_0c770296:
      iVar4 = 0;
      iVar29 = 0;
      *(uint *)(iVar1 + 0x140) = uStack_30 - uVar3;
      if (uVar26 <= uVar27) goto LAB_0c76f090;
LAB_0c7702a8:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x144) = (uVar26 - uVar27) - iVar29;
      if (uVar35 <= uStack_48) goto LAB_0c76f0a8;
LAB_0c7702bc:
      *(uint *)(iVar1 + 0x148) = (uVar35 - uStack_48) - iVar4;
      iVar22 = 0;
      if (uVar11 <= uStack_44) goto LAB_0c76f0c0;
LAB_0c7702ce:
      iVar4 = (uVar11 - uStack_44) - iVar22;
      iVar29 = 0;
      iVar22 = 0;
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (uVar32 <= uStack_40) goto LAB_0c76f0d8;
LAB_0c7702e2:
      *(uint *)(iVar1 + 0x150) = (uVar32 - uStack_40) - iVar22;
      iVar29 = 0;
      if (uVar7 <= uStack_3c) goto LAB_0c76f0f4;
LAB_0c7702f8:
      iVar22 = (uVar7 - uStack_3c) - iVar29;
      iVar4 = 0;
      iVar29 = 0;
      *(int *)(iVar1 + 0x154) = iVar22;
      if (uVar10 <= uStack_38) goto LAB_0c76f10c;
LAB_0c77030c:
      iVar22 = 0;
      iVar4 = 0;
      *(uint *)(iVar1 + 0x158) = (uVar10 - uStack_38) - iVar29;
      if (uVar15 <= uVar23) goto LAB_0c76f124;
LAB_0c770322:
      iVar4 = (uVar15 - uVar23) - iVar4;
      iVar22 = 0;
    }
    else {
      if (uVar3 == uStack_30) {
LAB_0c76f080:
        iVar4 = 0;
        iVar29 = 0;
      }
      else {
        iVar4 = uStack_30 - uVar3;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x140) = iVar4;
      iVar4 = iVar29;
      if (uVar27 < uVar26) goto LAB_0c7702a8;
LAB_0c76f090:
      if (uVar27 == uVar26) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar26 - uVar27) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x144) = iVar29;
      iVar22 = iVar4;
      if (uStack_48 < uVar35) goto LAB_0c7702bc;
LAB_0c76f0a8:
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
      if (uStack_44 < uVar11) goto LAB_0c7702ce;
LAB_0c76f0c0:
      if (uStack_44 == uVar11) {
        iVar29 = -iVar22;
      }
      else {
        iVar29 = (uVar11 - uStack_44) - iVar22;
        iVar22 = 1;
      }
      *(int *)(iVar1 + 0x14c) = iVar29;
      iVar29 = iVar22;
      if (uStack_40 < uVar32) goto LAB_0c7702e2;
LAB_0c76f0d8:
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
      if (uStack_3c < uVar7) goto LAB_0c7702f8;
LAB_0c76f0f4:
      if (uStack_3c == uVar7) {
        iVar4 = -iVar29;
      }
      else {
        iVar4 = (uVar7 - uStack_3c) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar1 + 0x154) = iVar4;
      iVar4 = iVar29;
      if (uStack_38 < uVar10) goto LAB_0c77030c;
LAB_0c76f10c:
      if (uStack_38 == uVar10) {
        iVar29 = -iVar4;
      }
      else {
        iVar29 = (uVar10 - uStack_38) - iVar4;
        iVar4 = 1;
      }
      *(int *)(iVar1 + 0x158) = iVar29;
      iVar22 = iVar4;
      if (uVar23 < uVar15) goto LAB_0c770322;
LAB_0c76f124:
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
    if (uVar23 < uVar15) goto LAB_0c77026a;
    if (uVar15 < uVar23) goto LAB_0c76f14c;
    uStack_38 = *(uint *)(iVar1 + 600);
    if (uStack_38 < uVar10) {
      uStack_3c = *(uint *)(iVar1 + 0x254);
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c77027c;
    }
    if (uVar10 < uStack_38) goto LAB_0c76f14c;
    uStack_3c = *(uint *)(iVar1 + 0x254);
    if (uStack_3c < uVar7) {
      uStack_40 = *(uint *)(iVar1 + 0x250);
      goto LAB_0c77027c;
    }
    if (uVar7 < uStack_3c) goto LAB_0c76f14c;
    uStack_40 = *(uint *)(iVar1 + 0x250);
    if (uStack_40 < uVar32) goto LAB_0c77027c;
    if (uVar32 < uStack_40) goto LAB_0c76f14c;
    uStack_44 = *(uint *)(iVar1 + 0x24c);
    if (uStack_44 < uVar11) {
      uStack_48 = *(uint *)(iVar1 + 0x248);
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c77028c;
    }
    if (uVar11 < uStack_44) goto LAB_0c76f14c;
    uStack_48 = *(uint *)(iVar1 + 0x248);
    if (uStack_48 < uVar35) {
      uVar27 = *(uint *)(iVar1 + 0x244);
      goto LAB_0c77028c;
    }
    if (uVar35 < uStack_48) goto LAB_0c76f14c;
    uVar27 = *(uint *)(iVar1 + 0x244);
    if (uVar27 < uVar26) goto LAB_0c77028c;
    if (uVar26 < uVar27) goto LAB_0c76f14c;
    uVar3 = *(uint *)(iVar1 + 0x240);
    if (uStack_30 <= uVar3) {
      if (uStack_30 < uVar3) goto LAB_0c76f14c;
      goto LAB_0c76f080;
    }
    goto LAB_0c770296;
  }
LAB_0c76f14c:
  uVar7 = *(uint *)(iVar1 + 0x220);
  uVar10 = *(uint *)(iVar1 + 0x120);
  if (uVar10 < uVar7) {
LAB_0c76f776:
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
      goto LAB_0c76f1f6;
    }
LAB_0c76f788:
    *(uint *)(iVar1 + 0x200) = uVar8 - uVar15;
    uVar7 = *(uint *)(iVar1 + 0x204);
    uVar8 = *(uint *)(iVar1 + 0x104);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0c76f206;
LAB_0c76f79c:
    uVar11 = *(uint *)(iVar1 + 0x108);
    *(uint *)(iVar1 + 0x204) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x208);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0c76f224;
LAB_0c76f7b4:
    uVar8 = *(uint *)(iVar1 + 0x10c);
    *(uint *)(iVar1 + 0x208) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x20c);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0c76f242;
LAB_0c76f7cc:
    uVar11 = *(uint *)(iVar1 + 0x110);
    *(uint *)(iVar1 + 0x20c) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x210);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0c76f260;
LAB_0c76f7e4:
    uVar8 = *(uint *)(iVar1 + 0x114);
    *(uint *)(iVar1 + 0x210) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x214);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0c76f27e;
LAB_0c76f7fc:
    uVar11 = *(uint *)(iVar1 + 0x118);
    *(uint *)(iVar1 + 0x214) = (uVar7 - uVar8) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x218);
    iVar29 = 0;
    bVar38 = uVar11 == uVar7;
    if (uVar7 <= uVar11) goto LAB_0c76f29c;
LAB_0c76f814:
    uVar8 = *(uint *)(iVar1 + 0x11c);
    *(uint *)(iVar1 + 0x218) = (uVar7 - uVar11) - iVar29;
    uVar7 = *(uint *)(iVar1 + 0x21c);
    iVar29 = 0;
    bVar38 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_0c76f2ba;
LAB_0c76f82c:
    iVar4 = (uVar7 - uVar8) - iVar29;
    iVar29 = 0;
  }
  else {
    if (uVar7 < uVar10) {
LAB_0c76f682:
      uVar8 = *(uint *)(iVar1 + 0x200);
      uVar11 = *(uint *)(iVar1 + 0x204);
LAB_0c76f686:
      uVar15 = *(uint *)(iVar1 + 0x240);
      *(uint *)(iVar1 + 0x200) = uVar15 + uVar8;
      uVar35 = (uint)CARRY4(uVar15,uVar8);
      uVar32 = *(uint *)(iVar1 + 0x244);
      if (CARRY4(uVar15,uVar8)) {
        if (CARRY4(uVar32,uVar11)) {
          *(uint *)(iVar1 + 0x204) = uVar32 + uVar11;
          uVar35 = 1;
          goto LAB_0c76f6b4;
        }
        iVar29 = uVar32 + uVar11 + 1;
        *(int *)(iVar1 + 0x204) = iVar29;
        uVar8 = (uint)(iVar29 == 0);
LAB_0c77095e:
        uVar11 = *(uint *)(iVar1 + 0x208);
        iVar29 = uVar11 + *(uint *)(iVar1 + 0x248);
        *(int *)(iVar1 + 0x208) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x248))) goto LAB_0c76f6d0;
        if (uVar8 != 0) {
LAB_0c770d74:
          iVar29 = iVar29 + 1;
          *(int *)(iVar1 + 0x208) = iVar29;
          uVar8 = *(uint *)(iVar1 + 0x20c);
          iVar4 = *(uint *)(iVar1 + 0x24c) + uVar8;
          *(int *)(iVar1 + 0x20c) = iVar4;
          if (CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
            uVar8 = (uint)(iVar29 == 0);
            goto LAB_0c770af4;
          }
          if (iVar29 != 0) goto LAB_0c770f9e;
          goto LAB_0c76f6ea;
        }
        uVar8 = *(uint *)(iVar1 + 0x20c);
        iVar4 = *(uint *)(iVar1 + 0x24c) + uVar8;
        *(int *)(iVar1 + 0x20c) = iVar4;
        if (CARRY4(*(uint *)(iVar1 + 0x24c),uVar8)) {
          uVar8 = 0;
          goto LAB_0c770af4;
        }
LAB_0c770f9e:
        uVar8 = 0;
LAB_0c76f6f4:
        uVar11 = *(uint *)(iVar1 + 0x210);
        iVar29 = *(uint *)(iVar1 + 0x250) + uVar11;
        *(int *)(iVar1 + 0x210) = iVar29;
        if (CARRY4(*(uint *)(iVar1 + 0x250),uVar11)) goto LAB_0c770b10;
        if (uVar8 != 0) {
LAB_0c770d16:
          iVar29 = iVar29 + 1;
          *(int *)(iVar1 + 0x210) = iVar29;
          uVar8 = *(uint *)(iVar1 + 0x214);
          iVar4 = uVar8 + *(uint *)(iVar1 + 0x254);
          *(int *)(iVar1 + 0x214) = iVar4;
          if (CARRY4(uVar8,*(uint *)(iVar1 + 0x254))) {
            uVar8 = (uint)(iVar29 == 0);
            goto LAB_0c76f726;
          }
          if (iVar29 != 0) goto LAB_0c770f5a;
          goto LAB_0c770d3a;
        }
        uVar8 = *(uint *)(iVar1 + 0x214);
        iVar4 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x214) = iVar4;
        if (CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
          uVar8 = 0;
          goto LAB_0c76f726;
        }
LAB_0c770f5a:
        uVar8 = 0;
LAB_0c770d44:
        uVar11 = *(uint *)(iVar1 + 0x218);
        iVar29 = uVar11 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x218) = iVar29;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 600))) goto LAB_0c76f742;
        if (uVar8 == 0) {
          uVar8 = *(uint *)(iVar1 + 0x21c);
          iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
          *(int *)(iVar1 + 0x21c) = iVar4;
          if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
            uVar8 = 0;
            goto LAB_0c76f75e;
          }
LAB_0c770d98:
          *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
          if (!CARRY4(uVar7,uVar21)) goto LAB_0c76f776;
          uVar8 = 0;
          goto LAB_0c76f770;
        }
LAB_0c770dd2:
        iVar29 = iVar29 + 1;
        *(int *)(iVar1 + 0x218) = iVar29;
        uVar8 = *(uint *)(iVar1 + 0x21c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x21c) = iVar4;
        if (CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) {
          uVar8 = (uint)(iVar29 == 0);
          goto LAB_0c76f75e;
        }
        if (iVar29 != 0) goto LAB_0c770d98;
LAB_0c770dba:
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + 0x21c) = iVar4;
        *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
        if (!CARRY4(uVar7,uVar21)) {
          if (iVar4 == 0) {
LAB_0c770db0:
            *(uint *)(iVar1 + 0x220) = uVar7 + uVar21 + 1;
          }
          goto LAB_0c76f776;
        }
        uVar8 = (uint)(iVar4 == 0);
      }
      else {
        uVar8 = (uint)CARRY4(uVar11,uVar32);
        *(uint *)(iVar1 + 0x204) = uVar11 + uVar32;
        if (uVar8 == 0) goto LAB_0c77095e;
LAB_0c76f6b4:
        *(uint *)(iVar1 + 0x204) = uVar11 + uVar32 + uVar35;
        uVar8 = *(uint *)(iVar1 + 0x208);
        iVar29 = *(uint *)(iVar1 + 0x248) + uVar8;
        *(int *)(iVar1 + 0x208) = iVar29;
        if (!CARRY4(*(uint *)(iVar1 + 0x248),uVar8)) goto LAB_0c770d74;
        uVar8 = 1;
LAB_0c76f6d0:
        *(uint *)(iVar1 + 0x208) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x20c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x24c);
        *(int *)(iVar1 + 0x20c) = iVar4;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x24c))) {
LAB_0c76f6ea:
          *(int *)(iVar1 + 0x20c) = iVar4 + 1;
          uVar8 = (uint)(iVar4 + 1 == 0);
          goto LAB_0c76f6f4;
        }
        uVar8 = 1;
LAB_0c770af4:
        *(uint *)(iVar1 + 0x20c) = iVar4 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x210);
        iVar29 = uVar8 + *(uint *)(iVar1 + 0x250);
        *(int *)(iVar1 + 0x210) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x250))) goto LAB_0c770d16;
        uVar8 = 1;
LAB_0c770b10:
        *(uint *)(iVar1 + 0x210) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x214);
        iVar4 = *(uint *)(iVar1 + 0x254) + uVar8;
        *(int *)(iVar1 + 0x214) = iVar4;
        if (!CARRY4(*(uint *)(iVar1 + 0x254),uVar8)) {
LAB_0c770d3a:
          *(int *)(iVar1 + 0x214) = iVar4 + 1;
          uVar8 = (uint)(iVar4 + 1 == 0);
          goto LAB_0c770d44;
        }
        uVar8 = 1;
LAB_0c76f726:
        *(uint *)(iVar1 + 0x214) = iVar4 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x218);
        iVar29 = uVar8 + *(uint *)(iVar1 + 600);
        *(int *)(iVar1 + 0x218) = iVar29;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 600))) goto LAB_0c770dd2;
        uVar8 = 1;
LAB_0c76f742:
        *(uint *)(iVar1 + 0x218) = iVar29 + uVar8;
        uVar8 = *(uint *)(iVar1 + 0x21c);
        iVar4 = uVar8 + *(uint *)(iVar1 + 0x25c);
        *(int *)(iVar1 + 0x21c) = iVar4;
        if (!CARRY4(uVar8,*(uint *)(iVar1 + 0x25c))) goto LAB_0c770dba;
        uVar8 = 1;
LAB_0c76f75e:
        *(uint *)(iVar1 + 0x21c) = iVar4 + uVar8;
        *(uint *)(iVar1 + 0x220) = uVar7 + uVar21;
        if (!CARRY4(uVar7,uVar21)) goto LAB_0c770db0;
        uVar8 = 1;
      }
LAB_0c76f770:
      *(uint *)(iVar1 + 0x220) = uVar7 + uVar21 + uVar8;
      goto LAB_0c76f776;
    }
    if (*(uint *)(iVar1 + 0x11c) < *(uint *)(iVar1 + 0x21c)) goto LAB_0c76f776;
    if (*(uint *)(iVar1 + 0x21c) < *(uint *)(iVar1 + 0x11c)) goto LAB_0c76f682;
    if (*(uint *)(iVar1 + 0x118) < *(uint *)(iVar1 + 0x218)) goto LAB_0c76f776;
    if (*(uint *)(iVar1 + 0x218) < *(uint *)(iVar1 + 0x118)) goto LAB_0c76f682;
    if (*(uint *)(iVar1 + 0x114) < *(uint *)(iVar1 + 0x214)) goto LAB_0c76f776;
    if (*(uint *)(iVar1 + 0x214) < *(uint *)(iVar1 + 0x114)) goto LAB_0c76f682;
    if (*(uint *)(iVar1 + 0x110) < *(uint *)(iVar1 + 0x210)) goto LAB_0c76f776;
    if (*(uint *)(iVar1 + 0x210) < *(uint *)(iVar1 + 0x110)) goto LAB_0c76f682;
    if (*(uint *)(iVar1 + 0x10c) < *(uint *)(iVar1 + 0x20c)) goto LAB_0c76f776;
    if (*(uint *)(iVar1 + 0x20c) < *(uint *)(iVar1 + 0x10c)) goto LAB_0c76f682;
    if (*(uint *)(iVar1 + 0x108) < *(uint *)(iVar1 + 0x208)) goto LAB_0c76f776;
    uVar11 = *(uint *)(iVar1 + 0x204);
    if (*(uint *)(iVar1 + 0x208) < *(uint *)(iVar1 + 0x108)) {
      uVar8 = *(uint *)(iVar1 + 0x200);
      goto LAB_0c76f686;
    }
    if (*(uint *)(iVar1 + 0x104) < uVar11) goto LAB_0c76f776;
    uVar8 = *(uint *)(iVar1 + 0x200);
    if (uVar11 < *(uint *)(iVar1 + 0x104)) goto LAB_0c76f686;
    uVar15 = *(uint *)(iVar1 + 0x100);
    if (uVar15 < uVar8) goto LAB_0c76f788;
    if (uVar8 < uVar15) goto LAB_0c76f686;
    iVar29 = 0;
    iVar4 = 0;
LAB_0c76f1f6:
    *(int *)(iVar1 + 0x200) = iVar4;
    uVar7 = *(uint *)(iVar1 + 0x204);
    uVar8 = *(uint *)(iVar1 + 0x104);
    bVar38 = uVar8 == uVar7;
    if (uVar8 < uVar7) goto LAB_0c76f79c;
LAB_0c76f206:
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
    if (uVar11 < uVar7) goto LAB_0c76f7b4;
LAB_0c76f224:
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
    if (uVar8 < uVar7) goto LAB_0c76f7cc;
LAB_0c76f242:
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
    if (uVar11 < uVar7) goto LAB_0c76f7e4;
LAB_0c76f260:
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
    if (uVar8 < uVar7) goto LAB_0c76f7fc;
LAB_0c76f27e:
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
    if (uVar11 < uVar7) goto LAB_0c76f814;
LAB_0c76f29c:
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
    if (uVar8 < uVar7) goto LAB_0c76f82c;
LAB_0c76f2ba:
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
  FUN_0c76cdc4(iVar1 + 0x200,iVar1 + 0x1c0);
  iVar1 = iRam2013c480;
  uVar10 = *(uint *)(iRam2013c480 + 0x240);
  uVar7 = *(uint *)(iRam2013c480 + 0x140);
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
  uVar8 = *(uint *)(iRam2013c480 + 0x244);
  uVar11 = *(uint *)(iRam2013c480 + 0x144);
  *(uint *)(iRam2013c480 + 0x140) = uVar7;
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
LAB_0c76f430:
      *(uint *)(iVar1 + 0x144) = uVar11 + uVar14 + uVar30;
      iVar29 = uVar21 + *(uint *)(iVar1 + 0x208);
      *(int *)(iVar1 + 0x148) = iVar29;
      if (!CARRY4(uVar21,*(uint *)(iVar1 + 0x208))) goto LAB_0c76fa44;
      uVar7 = 1;
LAB_0c76f44a:
      *(uint *)(iVar1 + 0x148) = iVar29 + uVar7;
      iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (!CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) goto LAB_0c76fa72;
      uVar7 = 1;
LAB_0c76f462:
      *(uint *)(iVar1 + 0x14c) = iVar4 + uVar7;
      iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x150) = iVar29;
      if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
        uVar7 = 1;
        goto LAB_0c76f478;
      }
    }
    else {
      iVar4 = uVar11 + uVar14 + 1;
      iVar29 = *(uint *)(iVar1 + 0x208) + uVar21;
      *(int *)(iVar1 + 0x144) = iVar4;
      *(int *)(iVar1 + 0x148) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x208),uVar21)) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0c76f44a;
      }
      if (iVar4 != 0) goto LAB_0c76fa12;
LAB_0c76fa44:
      iVar29 = iVar29 + 1;
      *(int *)(iVar1 + 0x148) = iVar29;
      iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
      *(int *)(iVar1 + 0x14c) = iVar4;
      if (CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) {
        uVar7 = (uint)(iVar29 == 0);
        goto LAB_0c76f462;
      }
      if (iVar29 != 0) goto LAB_0c76fa60;
LAB_0c76fa72:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x14c) = iVar4;
      iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
      *(int *)(iVar1 + 0x150) = iVar29;
      if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0c76f478;
      }
      if (iVar4 != 0) goto LAB_0c76fa88;
    }
    iVar29 = iVar29 + 1;
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar4 = *(uint *)(iVar1 + 0x214) + uVar3;
    *(int *)(iVar1 + 0x154) = iVar4;
    if (CARRY4(*(uint *)(iVar1 + 0x214),uVar3)) {
      uVar7 = (uint)(iVar29 == 0);
      goto LAB_0c76f48e;
    }
    if (iVar29 == 0) {
LAB_0c76fac2:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x154) = iVar4;
      iVar29 = *(uint *)(iVar1 + 0x218) + uVar19;
      *(int *)(iVar1 + 0x158) = iVar29;
      if (CARRY4(*(uint *)(iVar1 + 0x218),uVar19)) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0c76f4a4;
      }
      if (iVar4 != 0) goto LAB_0c76fad8;
      goto LAB_0c76faea;
    }
LAB_0c76fab0:
    iVar29 = uVar19 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x158) = iVar29;
    if (CARRY4(uVar19,*(uint *)(iVar1 + 0x218))) {
      uVar7 = 0;
      goto LAB_0c76f4a4;
    }
LAB_0c76fad8:
    iVar4 = uVar17 + *(uint *)(iVar1 + 0x21c);
    *(int *)(iVar1 + 0x15c) = iVar4;
    if (CARRY4(uVar17,*(uint *)(iVar1 + 0x21c))) {
      uVar7 = 0;
      goto LAB_0c76f4ba;
    }
LAB_0c76fb04:
    iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
    *(int *)(iVar1 + 0x160) = iVar29;
    if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
      uVar7 = 0;
LAB_0c76f4d2:
      *(uint *)(iVar1 + 0x160) = uVar7 + iVar29;
    }
  }
  else {
    uVar7 = (uint)CARRY4(uVar11,uVar14);
    *(uint *)(iVar1 + 0x144) = uVar11 + uVar14;
    if (CARRY4(uVar11,uVar14)) goto LAB_0c76f430;
    iVar29 = uVar21 + *(uint *)(iVar1 + 0x208);
    *(int *)(iVar1 + 0x148) = iVar29;
    if (CARRY4(uVar21,*(uint *)(iVar1 + 0x208))) goto LAB_0c76f44a;
LAB_0c76fa12:
    iVar4 = uVar32 + *(uint *)(iVar1 + 0x20c);
    *(int *)(iVar1 + 0x14c) = iVar4;
    if (CARRY4(uVar32,*(uint *)(iVar1 + 0x20c))) {
      uVar7 = 0;
      goto LAB_0c76f462;
    }
LAB_0c76fa60:
    iVar29 = uVar23 + *(uint *)(iVar1 + 0x210);
    *(int *)(iVar1 + 0x150) = iVar29;
    if (CARRY4(uVar23,*(uint *)(iVar1 + 0x210))) {
      uVar7 = 0;
LAB_0c76f478:
      *(uint *)(iVar1 + 0x150) = iVar29 + uVar7;
      iVar4 = uVar3 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x154) = iVar4;
      if (!CARRY4(uVar3,*(uint *)(iVar1 + 0x214))) goto LAB_0c76fac2;
      uVar7 = 1;
    }
    else {
LAB_0c76fa88:
      iVar4 = uVar3 + *(uint *)(iVar1 + 0x214);
      *(int *)(iVar1 + 0x154) = iVar4;
      if (!CARRY4(uVar3,*(uint *)(iVar1 + 0x214))) goto LAB_0c76fab0;
      uVar7 = 0;
    }
LAB_0c76f48e:
    *(uint *)(iVar1 + 0x154) = iVar4 + uVar7;
    iVar29 = uVar19 + *(uint *)(iVar1 + 0x218);
    *(int *)(iVar1 + 0x158) = iVar29;
    if (CARRY4(uVar19,*(uint *)(iVar1 + 0x218))) {
      uVar7 = 1;
LAB_0c76f4a4:
      *(uint *)(iVar1 + 0x158) = uVar7 + iVar29;
      iVar4 = uVar17 + *(uint *)(iVar1 + 0x21c);
      *(int *)(iVar1 + 0x15c) = iVar4;
      if (CARRY4(uVar17,*(uint *)(iVar1 + 0x21c))) {
        uVar7 = 1;
        goto LAB_0c76f4ba;
      }
LAB_0c77080c:
      iVar4 = iVar4 + 1;
      *(int *)(iVar1 + 0x15c) = iVar4;
      iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x160) = iVar29;
      if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
        uVar7 = (uint)(iVar4 == 0);
        goto LAB_0c76f4d2;
      }
      if (iVar4 != 0) goto LAB_0c76f4d8;
    }
    else {
LAB_0c76faea:
      iVar29 = iVar29 + 1;
      *(int *)(iVar1 + 0x158) = iVar29;
      iVar4 = *(uint *)(iVar1 + 0x21c) + uVar17;
      *(int *)(iVar1 + 0x15c) = iVar4;
      if (!CARRY4(*(uint *)(iVar1 + 0x21c),uVar17)) {
        if (iVar29 != 0) goto LAB_0c76fb04;
        goto LAB_0c77080c;
      }
      uVar7 = (uint)(iVar29 == 0);
LAB_0c76f4ba:
      *(uint *)(iVar1 + 0x15c) = iVar4 + uVar7;
      iVar29 = uVar25 + *(uint *)(iVar1 + 0x220);
      *(int *)(iVar1 + 0x160) = iVar29;
      if (CARRY4(uVar25,*(uint *)(iVar1 + 0x220))) {
        uVar7 = 1;
        goto LAB_0c76f4d2;
      }
    }
    *(int *)(iVar1 + 0x160) = iVar29 + 1;
  }
LAB_0c76f4d8:
  uVar7 = *(uint *)(iVar1 + 0x160);
  if (uVar37 < uVar7) {
    uVar11 = *(uint *)(iVar1 + 0x15c);
    uVar19 = *(uint *)(iVar1 + 0x144);
    uVar3 = *(uint *)(iVar1 + 0x148);
    uVar17 = *(uint *)(iVar1 + 0x14c);
    uVar23 = *(uint *)(iVar1 + 0x150);
    uVar32 = *(uint *)(iVar1 + 0x154);
    uVar21 = *(uint *)(iVar1 + 0x158);
LAB_0c770612:
    if (uVar10 < uVar13) goto LAB_0c77061c;
    if (uVar10 == uVar13) {
LAB_0c76f55a:
      iVar29 = 0;
      iVar4 = 0;
    }
    else {
      iVar29 = uVar13 - uVar10;
      iVar4 = 1;
    }
    *(int *)(iVar1 + 0x140) = iVar29;
    if (uVar19 <= uVar8) goto LAB_0c76f56a;
LAB_0c770630:
    *(uint *)(iVar1 + 0x144) = (uVar19 - uVar8) - iVar4;
    iVar4 = 0;
    if (uVar3 <= uVar15) goto LAB_0c76f586;
LAB_0c770646:
    *(uint *)(iVar1 + 0x148) = (uVar3 - uVar15) - iVar4;
    iVar4 = 0;
    if (uVar17 <= uVar35) goto LAB_0c76f5a2;
LAB_0c77065c:
    *(uint *)(iVar1 + 0x14c) = (uVar17 - uVar35) - iVar4;
    iVar4 = 0;
    if (uVar23 <= uVar26) goto LAB_0c76f5be;
LAB_0c770672:
    iVar29 = (uVar23 - uVar26) - iVar4;
    iVar4 = 0;
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar29 = 0;
    if (uVar32 <= uVar27) goto LAB_0c76f5dc;
LAB_0c770686:
    iVar22 = 0;
    iVar29 = 0;
    *(uint *)(iVar1 + 0x154) = (uVar32 - uVar27) - iVar4;
    if (uVar21 <= uVar18) goto LAB_0c76f5f4;
LAB_0c77069a:
    iVar4 = 0;
    iVar22 = 0;
    *(uint *)(iVar1 + 0x158) = (uVar21 - uVar18) - iVar29;
    if (uVar11 <= uVar28) goto LAB_0c76f608;
LAB_0c7706ac:
    iVar22 = (uVar11 - uVar28) - iVar22;
    iVar4 = 0;
  }
  else {
    if (uVar7 < uVar37) goto LAB_0c76f62c;
    uVar11 = *(uint *)(iVar1 + 0x15c);
    if (uVar28 < uVar11) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      uVar32 = *(uint *)(iVar1 + 0x154);
      uVar21 = *(uint *)(iVar1 + 0x158);
      goto LAB_0c770612;
    }
    if (uVar11 < uVar28) goto LAB_0c76f62c;
    uVar21 = *(uint *)(iVar1 + 0x158);
    if (uVar18 < uVar21) {
      uVar32 = *(uint *)(iVar1 + 0x154);
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      goto LAB_0c770612;
    }
    if (uVar21 < uVar18) goto LAB_0c76f62c;
    uVar32 = *(uint *)(iVar1 + 0x154);
    if (uVar27 < uVar32) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar23 = *(uint *)(iVar1 + 0x150);
      goto LAB_0c770612;
    }
    if (uVar32 < uVar27) goto LAB_0c76f62c;
    uVar23 = *(uint *)(iVar1 + 0x150);
    if (uVar26 < uVar23) {
      uVar17 = *(uint *)(iVar1 + 0x14c);
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      goto LAB_0c770612;
    }
    if (uVar23 < uVar26) goto LAB_0c76f62c;
    uVar17 = *(uint *)(iVar1 + 0x14c);
    if (uVar35 < uVar17) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      uVar3 = *(uint *)(iVar1 + 0x148);
      goto LAB_0c770612;
    }
    if (uVar17 < uVar35) goto LAB_0c76f62c;
    uVar3 = *(uint *)(iVar1 + 0x148);
    if (uVar15 < uVar3) {
      uVar19 = *(uint *)(iVar1 + 0x144);
      goto LAB_0c770612;
    }
    if (uVar3 < uVar15) goto LAB_0c76f62c;
    uVar19 = *(uint *)(iVar1 + 0x144);
    if (uVar8 < uVar19) goto LAB_0c770612;
    if (uVar19 < uVar8) goto LAB_0c76f62c;
    if (uVar13 <= uVar10) {
      if (uVar13 < uVar10) goto LAB_0c76f62c;
      goto LAB_0c76f55a;
    }
LAB_0c77061c:
    *(uint *)(iVar1 + 0x140) = uVar13 - uVar10;
    iVar4 = 0;
    if (uVar8 < uVar19) goto LAB_0c770630;
LAB_0c76f56a:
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
    if (uVar15 < uVar3) goto LAB_0c770646;
LAB_0c76f586:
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
    if (uVar35 < uVar17) goto LAB_0c77065c;
LAB_0c76f5a2:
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
    if (uVar26 < uVar23) goto LAB_0c770672;
LAB_0c76f5be:
    if (uVar23 == uVar26) {
      iVar29 = -iVar4;
    }
    else {
      iVar29 = (uVar23 - uVar26) - iVar4;
      iVar4 = 1;
    }
    *(int *)(iVar1 + 0x150) = iVar29;
    iVar29 = iVar4;
    if (uVar27 < uVar32) goto LAB_0c770686;
LAB_0c76f5dc:
    if (uVar27 == uVar32) {
      iVar4 = -iVar29;
    }
    else {
      iVar4 = (uVar32 - uVar27) - iVar29;
      iVar29 = 1;
    }
    *(int *)(iVar1 + 0x154) = iVar4;
    iVar22 = iVar29;
    if (uVar18 < uVar21) goto LAB_0c77069a;
LAB_0c76f5f4:
    if (uVar21 == uVar18) {
      iVar29 = -iVar22;
    }
    else {
      iVar29 = (uVar21 - uVar18) - iVar22;
      iVar22 = 1;
    }
    *(int *)(iVar1 + 0x158) = iVar29;
    iVar4 = iVar22;
    if (uVar28 < uVar11) goto LAB_0c7706ac;
LAB_0c76f608:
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
LAB_0c76f62c:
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
  puVar9 = (undefined4 *)(iRam2013c480 + 0x140);
  puVar6 = (undefined4 *)(iRam2013c480 + 0x180);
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


