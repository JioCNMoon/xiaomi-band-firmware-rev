// FUN_0c42eba0 @ 0xc42eba0  (thumb)

void FUN_0c42eba0(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  char *pcVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint *puVar10;
  int iVar11;
  char *pcVar12;
  uint *extraout_r1;
  byte *extraout_r1_00;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar22;
  int *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  undefined1 uVar23;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar24;
  uint *unaff_r11;
  uint *in_r12;
  uint *puVar25;
  uint uVar26;
  undefined4 uVar27;
  bool bVar28;
  char cVar29;
  undefined8 uVar30;
  
code_r0x0c42eba0:
  if (param_2 < param_1) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[1] = (uint)param_3;
        unaff_r7[2] = param_4;
        iVar11 = FUN_0c9c1e5c(1);
        param_3 = (uint *)unaff_r7[1];
        param_4 = unaff_r7[2];
        iVar7 = unaff_r6[2];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
      }
      pbVar8 = (byte *)unaff_r6[5];
      unaff_r9 = (uint *)unaff_r6[3];
    }
    else {
      pbVar8 = (byte *)((int)param_2 + (((uint)((int)param_2 + (1 - iVar7)) >> 1) - iVar7));
    }
    pbVar21 = (byte *)((int)unaff_r9 + (param_4 - iVar7));
    if (pbVar8 < pbVar21) {
      pbVar8 = pbVar21;
    }
    unaff_r7[1] = (uint)param_3;
    unaff_r7[2] = (uint)pbVar8;
    if (pbVar8 == (byte *)0x0) {
      FUN_0ca57f88();
      uVar19 = unaff_r7[2];
      param_3 = (uint *)unaff_r7[1];
      uVar20 = uVar19;
    }
    else {
      uVar19 = norflash_calib_magic_word_valid_3();
      param_3 = (uint *)unaff_r7[1];
      uVar20 = unaff_r7[2];
    }
    unaff_r9 = (uint *)((int)unaff_r9 + (uVar19 - iVar7));
    param_2 = (uint *)(uVar20 + uVar19);
    unaff_r6[2] = uVar19;
    unaff_r6[3] = (int)unaff_r9;
    unaff_r6[4] = (int)param_2;
  }
  puVar18 = (uint *)((int)unaff_r9 + 1);
  if (param_2 < puVar18) goto LAB_0c42e42e;
  unaff_r6[3] = (int)puVar18;
  *(byte *)unaff_r9 = 0x22;
  if (unaff_r4 != (uint *)0x0) {
    unaff_r9 = (uint *)0x2cdabe4c;
    unaff_r7[2] = (uint)param_3;
    puVar10 = (uint *)0x2cbe094c;
    in_r12 = unaff_r5;
    while( true ) {
      pbVar8 = (byte *)unaff_r6[3];
      puVar18 = (uint *)((int)puVar10 + 1);
      bVar3 = (byte)*puVar10;
      unaff_r5 = (uint *)(pbVar8 + 1);
      if (in_r12 == (uint *)0x0) {
        if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5;
        *pbVar8 = bVar3;
      }
      else {
        if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5;
        *pbVar8 = 0x5c;
        unaff_r5 = (uint *)unaff_r6[3];
        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5 + 1;
        *(byte *)unaff_r5 = (byte)in_r12;
        if (in_r12 == (uint *)0x75) {
          unaff_r5 = (uint *)unaff_r6[3];
          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5 + 1;
          *(byte *)unaff_r5 = 0x30;
          unaff_r5 = (uint *)unaff_r6[3];
          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5 + 1;
          *(byte *)unaff_r5 = 0x30;
          unaff_r5 = (uint *)unaff_r6[3];
          bVar4 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5 + 1;
          *(byte *)unaff_r5 = bVar4;
          bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
          in_r12 = (uint *)(uint)bVar3;
          pbVar8 = (byte *)unaff_r6[3];
          unaff_r5 = (uint *)(pbVar8 + 1);
          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5;
          *pbVar8 = bVar3;
        }
      }
      if (unaff_r4 <= (uint *)((int)puVar18 - (int)unaff_r8)) break;
      in_r12 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
      puVar10 = puVar18;
    }
    param_3 = (uint *)unaff_r7[2];
  }
  puVar18 = (uint *)unaff_r6[3];
  if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
  unaff_r6[3] = (int)puVar18 + 1;
  *(byte *)puVar18 = 0x22;
  unaff_r8 = *(uint **)(unaff_r7[4] + 0x10);
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
  }
  else {
    puVar18 = (uint *)unaff_r7[7];
    if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
    uVar19 = unaff_r11[-2];
    uVar20 = unaff_r11[-1];
    if (uVar19 == 0) {
      uVar19 = 0;
      if ((byte)uVar20 == 0) {
        uVar19 = 0;
        goto LAB_0c42e3e0;
      }
    }
    else {
      unaff_r7[2] = (uint)param_3;
      if ((byte)uVar20 == 0) {
        if ((uVar19 & 1) == 0) {
          unaff_r4 = (uint *)0x2c;
        }
        else {
          unaff_r4 = (uint *)0x3a;
        }
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        param_3 = (uint *)unaff_r7[2];
        *puVar9 = (char)unaff_r4;
      }
      else {
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        param_3 = (uint *)unaff_r7[2];
        *puVar9 = 0x2c;
      }
      uVar19 = unaff_r11[-2];
      if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
    }
    unaff_r11[-2] = uVar19 + 1;
  }
  unaff_r9 = (uint *)unaff_r6[3];
  puVar18 = (uint *)unaff_r6[4];
  puVar10 = (uint *)((int)unaff_r9 + 0xb);
  if (puVar18 < puVar10) {
    iVar7 = unaff_r6[2];
    puVar10 = unaff_r9;
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[2] = (uint)param_3;
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        puVar10 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        param_3 = (uint *)unaff_r7[2];
      }
      puVar18 = (uint *)unaff_r6[5];
    }
    else {
      puVar18 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7));
    }
    unaff_r4 = (uint *)((int)puVar10 - iVar7);
    puVar10 = (uint *)((int)unaff_r4 + 0xb);
    if ((uint *)((int)unaff_r4 + 0xb) < puVar18) {
      puVar10 = puVar18;
    }
    if (puVar10 == (uint *)0x0) {
      FUN_0ca57f88();
      unaff_r6[2] = 0;
      unaff_r6[3] = (int)unaff_r4;
      unaff_r6[4] = 0;
      unaff_r5 = (uint *)0x0;
      goto LAB_0c42e42e;
    }
    unaff_r7[2] = (uint)param_3;
    iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar10);
    unaff_r9 = (uint *)(iVar7 + (int)unaff_r4);
    unaff_r5 = (uint *)((int)puVar10 + iVar7);
    unaff_r6[2] = iVar7;
    unaff_r6[3] = (int)unaff_r9;
    puVar10 = (uint *)((int)unaff_r9 + 0xb);
    param_3 = (uint *)unaff_r7[2];
    unaff_r6[4] = (int)unaff_r5;
    if (unaff_r5 < puVar10) goto LAB_0c42e42e;
  }
  unaff_r6[3] = (int)puVar10;
  puVar18 = unaff_r8;
  puVar10 = unaff_r9;
  if ((int)unaff_r8 < 0) {
    *(byte *)unaff_r9 = 0x2d;
    puVar18 = (uint *)-(int)unaff_r8;
    puVar10 = (uint *)((int)unaff_r9 + 1);
  }
  if (puVar18 < (uint *)0x2710) {
    unaff_r4 = (uint *)0x64;
    unaff_r5 = (uint *)((uint)puVar18 % 100);
    if (puVar18 < (uint *)0x3e8) {
      if ((uint *)0x63 < puVar18) goto LAB_0c42eeb0;
      puVar15 = puVar10;
      if ((uint *)0x9 < puVar18) goto LAB_0c42eeba;
    }
    else {
      *(byte *)puVar10 = *(byte *)(((uint)puVar18 / 100) * 2 + 0x2cdabf5c);
      puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c42eeb0:
      unaff_r4 = (uint *)unaff_r7[3];
      *(byte *)puVar10 = *(byte *)((int)unaff_r4 + ((uint)puVar18 / 100) * 2);
      puVar15 = (uint *)((int)puVar10 + 1);
LAB_0c42eeba:
      puVar10 = (uint *)((int)puVar15 + 1);
      *(byte *)puVar15 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
    }
    *(byte *)puVar10 = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
    unaff_r7[2] = (uint)((int)puVar10 + 1);
  }
  else if (puVar18 < (uint *)0x5f5e100) {
    in_r12 = (uint *)0x64;
    unaff_r8 = (uint *)(((uint)puVar18 / 10000) / 100);
    uVar20 = ((uint)puVar18 / 10000) % 100;
    unaff_r5 = (uint *)(((uint)puVar18 % 10000) / 100);
    unaff_r4 = (uint *)(((uint)puVar18 % 10000) % 100);
    if (puVar18 < (uint *)0x989680) {
      if ((uint *)0xf423f < puVar18) goto LAB_0c42f1ce;
      puVar15 = puVar10;
      if ((uint *)0x1869f < puVar18) goto LAB_0c42f1d8;
    }
    else {
      *(byte *)puVar10 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
      puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c42f1ce:
      *(byte *)puVar10 = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
      puVar15 = (uint *)((int)puVar10 + 1);
LAB_0c42f1d8:
      puVar10 = (uint *)((int)puVar15 + 1);
      *(byte *)puVar15 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
    }
    *(byte *)puVar10 = *(byte *)(unaff_r7[3] + uVar20 * 2);
    *(byte *)((int)puVar10 + 1) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
    *(byte *)((int)puVar10 + 2) = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
    uVar20 = unaff_r7[3];
    *(byte *)((int)puVar10 + 3) = *(byte *)((int)unaff_r4 * 2 + 0x2cdabf5c);
    *(byte *)(puVar10 + 1) = *(byte *)(uVar20 + (int)unaff_r4 * 2);
    unaff_r7[2] = (uint)((int)puVar10 + 5);
  }
  else {
    if (puVar18 < (uint *)0x3b9aca00) {
      pbVar8 = (byte *)((int)puVar10 + 1);
      *(byte *)puVar10 = (char)((uint)puVar18 / 100000000) + 0x30;
    }
    else {
      pbVar8 = (byte *)((int)puVar10 + 2);
      *(byte *)puVar10 = *(byte *)(((uint)puVar18 / 100000000) * 2 + 0x2cdabf5c);
      *(byte *)((int)puVar10 + 1) = *(byte *)(unaff_r7[3] + ((uint)puVar18 / 100000000) * 2);
    }
    uVar20 = ((uint)puVar18 % 100000000) / 10000;
    uVar17 = ((uint)puVar18 % 100000000) % 10000;
    uVar26 = uVar20 / 100;
    uVar19 = uVar17 / 100;
    unaff_r7[2] = (uint)(pbVar8 + 8);
    uVar20 = uVar20 % 100;
    unaff_r8 = (uint *)(uVar17 % 100);
    uVar17 = unaff_r7[3];
    *pbVar8 = *(byte *)(uVar26 * 2 + 0x2cdabf5c);
    pbVar8[1] = *(byte *)(uVar17 + uVar26 * 2);
    bVar3 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
    in_r12 = (uint *)(uint)bVar3;
    pbVar8[2] = bVar3;
    pbVar8[3] = *(byte *)(uVar17 + uVar20 * 2);
    pbVar8[4] = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
    unaff_r5 = (uint *)unaff_r7[3];
    bVar3 = *(byte *)((int)unaff_r5 + uVar19 * 2);
    unaff_r4 = (uint *)(uint)bVar3;
    pbVar8[5] = bVar3;
    pbVar8[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
    pbVar8[7] = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
  }
  uVar20 = 0xb - (unaff_r7[2] - (int)unaff_r9);
  if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar20) goto LAB_0c42ede4;
  unaff_r6[3] = unaff_r6[3] - uVar20;
  pcVar1 = (char *)0x2cc1bd64;
  do {
    pcVar12 = pcVar1;
    pcVar1 = pcVar12 + 1;
  } while (*pcVar1 != '\0');
  unaff_r9 = (uint *)(pcVar12 + -0x2cc1bd63);
  unaff_r4 = (uint *)0x0;
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
  }
  else {
    puVar18 = (uint *)unaff_r7[7];
    if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
    uVar20 = unaff_r11[-2];
    if (uVar20 != 0) {
      uVar19 = unaff_r11[-1];
      unaff_r7[2] = (uint)param_3;
      if ((byte)uVar19 == 0) {
        bVar28 = (uVar20 & 1) != 0;
        if (bVar28) {
          unaff_r5 = (uint *)0x3a;
        }
        uVar23 = SUB41(unaff_r5,0);
        if (!bVar28) {
          uVar23 = 0x2c;
        }
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = uVar23;
        uVar20 = unaff_r11[-2];
        param_3 = (uint *)unaff_r7[2];
      }
      else {
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = 0x2c;
        uVar20 = unaff_r11[-2];
        param_3 = (uint *)unaff_r7[2];
      }
    }
    unaff_r11[-2] = uVar20 + 1;
  }
  unaff_r8 = (uint *)((int)unaff_r9 * 6 + 2);
  unaff_r5 = (uint *)unaff_r6[3];
  puVar18 = (uint *)unaff_r6[4];
  if (puVar18 < (uint *)((int)unaff_r5 + (int)unaff_r8)) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[2] = (uint)param_3;
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        unaff_r5 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        param_3 = (uint *)unaff_r7[2];
      }
      puVar18 = (uint *)unaff_r6[5];
    }
    else {
      puVar18 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7));
    }
    unaff_r8 = (uint *)((int)unaff_r8 + ((int)unaff_r5 - iVar7));
    if (unaff_r8 < puVar18) {
      unaff_r8 = puVar18;
    }
    unaff_r7[2] = (uint)param_3;
    if (unaff_r8 == (uint *)0x0) {
      FUN_0ca57f88();
      param_3 = (uint *)unaff_r7[2];
      iVar11 = 0;
    }
    else {
      iVar11 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
      param_3 = (uint *)unaff_r7[2];
    }
    unaff_r5 = (uint *)(((int)unaff_r5 - iVar7) + iVar11);
    puVar18 = (uint *)(iVar11 + (int)unaff_r8);
    unaff_r6[2] = iVar11;
    unaff_r6[3] = (int)unaff_r5;
    unaff_r6[4] = (int)puVar18;
  }
  if (puVar18 < (uint *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
  unaff_r6[3] = (int)unaff_r5 + 1;
  *(byte *)unaff_r5 = 0x22;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = (uint *)0x2cdabe4c;
    unaff_r7[2] = (uint)param_3;
    puVar10 = (uint *)0x2cc1bd64;
    while( true ) {
      pbVar8 = (byte *)unaff_r6[3];
      puVar18 = (uint *)((int)puVar10 + 1);
      bVar3 = (byte)*puVar10;
      in_r12 = (uint *)unaff_r6[4];
      unaff_r5 = (uint *)(pbVar8 + 1);
      if (unaff_r4 == (uint *)0x0) {
        if (in_r12 < unaff_r5) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5;
        *pbVar8 = bVar3;
      }
      else {
        if (in_r12 < unaff_r5) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5;
        *pbVar8 = 0x5c;
        unaff_r5 = (uint *)unaff_r6[3];
        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5 + 1;
        *(byte *)unaff_r5 = (byte)unaff_r4;
        if (unaff_r4 == (uint *)0x75) {
          unaff_r4 = (uint *)unaff_r6[3];
          unaff_r5 = (uint *)((int)unaff_r4 + 1);
          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5;
          unaff_r5 = (uint *)0x30;
          *(byte *)unaff_r4 = 0x30;
          unaff_r4 = (uint *)unaff_r6[3];
          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r4 + 1)) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r4 + 1;
          *(byte *)unaff_r4 = 0x30;
          unaff_r5 = (uint *)unaff_r6[3];
          unaff_r4 = (uint *)0x2cdabf4c;
          in_r12 = (uint *)(uint)(bVar3 >> 4);
          uVar20 = in_r12[0xb36afd3];
          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5 + 1;
          *(byte *)unaff_r5 = (byte)uVar20;
          bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
          unaff_r5 = (uint *)(uint)bVar3;
          pbVar8 = (byte *)unaff_r6[3];
          unaff_r4 = (uint *)(pbVar8 + 1);
          if ((uint *)unaff_r6[4] < unaff_r4) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r4;
          *pbVar8 = bVar3;
        }
      }
      if (unaff_r9 <= (uint *)((int)puVar10 + -0x2cc1bd63)) break;
      unaff_r4 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
      puVar10 = puVar18;
    }
    param_3 = (uint *)unaff_r7[2];
  }
  puVar18 = (uint *)unaff_r6[3];
  if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
  unaff_r6[3] = (int)puVar18 + 1;
  *(byte *)puVar18 = 0x22;
  unaff_r5 = *(uint **)(unaff_r7[4] + 0x14);
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
  }
  else {
    puVar18 = (uint *)unaff_r7[7];
    if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
    uVar19 = unaff_r11[-2];
    uVar20 = unaff_r11[-1];
    if (uVar19 == 0) {
      uVar19 = 0;
      if ((byte)uVar20 == 0) goto LAB_0c42e3e0;
      uVar19 = 0;
    }
    else {
      unaff_r7[2] = (uint)param_3;
      if ((byte)uVar20 == 0) {
        if ((uVar19 & 1) == 0) {
          unaff_r4 = (uint *)0x2c;
        }
        else {
          unaff_r4 = (uint *)0x3a;
        }
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        param_3 = (uint *)unaff_r7[2];
        *puVar9 = (char)unaff_r4;
      }
      else {
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        param_3 = (uint *)unaff_r7[2];
        *puVar9 = 0x2c;
      }
      uVar19 = unaff_r11[-2];
      if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
    }
    unaff_r11[-2] = uVar19 + 1;
  }
  unaff_r9 = (uint *)unaff_r6[3];
  pbVar21 = (byte *)unaff_r6[4];
  pbVar8 = (byte *)((int)unaff_r9 + 0xb);
  if (pbVar21 < pbVar8) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[2] = (uint)param_3;
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        unaff_r9 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        param_3 = (uint *)unaff_r7[2];
      }
      puVar18 = (uint *)unaff_r6[5];
    }
    else {
      unaff_r4 = (uint *)(pbVar21 + (1 - iVar7));
      puVar18 = (uint *)(pbVar21 + (((uint)unaff_r4 >> 1) - iVar7));
    }
    unaff_r9 = (uint *)((int)unaff_r9 - iVar7);
    unaff_r8 = (uint *)((int)unaff_r9 + 0xb);
    if ((uint *)((int)unaff_r9 + 0xb) < puVar18) {
      unaff_r8 = puVar18;
    }
    if (unaff_r8 == (uint *)0x0) {
      FUN_0ca57f88();
      unaff_r6[2] = 0;
      unaff_r6[3] = (int)unaff_r9;
      unaff_r6[4] = 0;
      goto LAB_0c42e42e;
    }
    unaff_r7[2] = (uint)param_3;
    iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
    unaff_r9 = (uint *)((int)unaff_r9 + iVar7);
    unaff_r6[2] = iVar7;
    unaff_r6[3] = (int)unaff_r9;
    pbVar8 = (byte *)((int)unaff_r9 + 0xb);
    param_3 = (uint *)unaff_r7[2];
    unaff_r6[4] = iVar7 + (int)unaff_r8;
    if ((byte *)(iVar7 + (int)unaff_r8) < pbVar8) goto LAB_0c42e42e;
  }
  unaff_r6[3] = (int)pbVar8;
  puVar18 = unaff_r9;
  if ((int)unaff_r5 < 0) {
    unaff_r5 = (uint *)-(int)unaff_r5;
    *(byte *)unaff_r9 = 0x2d;
    puVar18 = (uint *)((int)unaff_r9 + 1);
  }
  if (unaff_r5 < (uint *)0x2710) {
    unaff_r4 = (uint *)0x64;
    puVar10 = (uint *)((uint)unaff_r5 % 100);
    if (unaff_r5 < (uint *)0x3e8) {
      if ((uint *)0x63 < unaff_r5) goto LAB_0c42f3e4;
      puVar15 = puVar18;
      if ((uint *)0x9 < unaff_r5) goto LAB_0c42f3ee;
    }
    else {
      *(byte *)puVar18 = *(byte *)(((uint)unaff_r5 / 100) * 2 + 0x2cdabf5c);
      puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f3e4:
      unaff_r4 = (uint *)unaff_r7[3];
      *(byte *)puVar18 = *(byte *)((int)unaff_r4 + ((uint)unaff_r5 / 100) * 2);
      puVar15 = (uint *)((int)puVar18 + 1);
LAB_0c42f3ee:
      puVar18 = (uint *)((int)puVar15 + 1);
      *(byte *)puVar15 = *(byte *)((int)puVar10 * 2 + 0x2cdabf5c);
    }
    pbVar21 = (byte *)((int)puVar18 + 1);
    *(byte *)puVar18 = *(byte *)(unaff_r7[3] + (int)puVar10 * 2);
    unaff_r5 = puVar10;
  }
  else if (unaff_r5 < (uint *)0x5f5e100) {
    uVar20 = ((uint)unaff_r5 / 10000) / 100;
    unaff_r8 = (uint *)(((uint)unaff_r5 % 10000) / 100);
    in_r12 = (uint *)(((uint)unaff_r5 / 10000) % 100);
    unaff_r4 = (uint *)(((uint)unaff_r5 % 10000) % 100);
    if (unaff_r5 < (uint *)0x989680) {
      if ((uint *)0xf423f < unaff_r5) goto LAB_0c42f69c;
      puVar10 = puVar18;
      if ((uint *)0x1869f < unaff_r5) goto LAB_0c42f6a6;
    }
    else {
      *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
      puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f69c:
      *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar20 * 2);
      puVar10 = (uint *)((int)puVar18 + 1);
LAB_0c42f6a6:
      puVar18 = (uint *)((int)puVar10 + 1);
      *(byte *)puVar10 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
    }
    unaff_r5 = (uint *)unaff_r7[3];
    pbVar21 = (byte *)((int)puVar18 + 5);
    *(byte *)puVar18 = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
    *(byte *)((int)puVar18 + 1) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
    *(byte *)((int)puVar18 + 2) = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
    *(byte *)((int)puVar18 + 3) = *(byte *)((int)unaff_r4 * 2 + 0x2cdabf5c);
    *(byte *)(puVar18 + 1) = *(byte *)((int)unaff_r5 + (int)unaff_r4 * 2);
  }
  else {
    uVar20 = (uint)unaff_r5 / 100000000;
    if (unaff_r5 < (uint *)0x3b9aca00) {
      pbVar8 = (byte *)((int)puVar18 + 1);
      *(byte *)puVar18 = (char)uVar20 + 0x30;
    }
    else {
      pbVar8 = (byte *)((int)puVar18 + 2);
      *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
      *(byte *)((int)puVar18 + 1) = *(byte *)(unaff_r7[3] + uVar20 * 2);
    }
    uVar20 = ((uint)unaff_r5 % 100000000) / 10000;
    uVar19 = ((uint)unaff_r5 % 100000000) % 10000;
    unaff_r8 = (uint *)(uVar20 / 100);
    uVar17 = uVar19 / 100;
    uVar20 = uVar20 % 100;
    in_r12 = (uint *)(uVar19 % 100);
    pbVar21 = pbVar8 + 8;
    *pbVar8 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
    pbVar8[1] = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
    pbVar8[2] = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
    unaff_r5 = (uint *)unaff_r7[3];
    pbVar8[3] = *(byte *)((int)unaff_r5 + uVar20 * 2);
    pbVar8[4] = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
    bVar3 = *(byte *)((int)unaff_r5 + uVar17 * 2);
    unaff_r4 = (uint *)(uint)bVar3;
    pbVar8[5] = bVar3;
    pbVar8[6] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
    pbVar8[7] = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
  }
  uVar20 = 0xb - ((int)pbVar21 - (int)unaff_r9);
  if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar20) goto LAB_0c42ede4;
  unaff_r6[3] = unaff_r6[3] - uVar20;
  pcVar1 = (char *)0x2cc1bd54;
  do {
    pcVar12 = pcVar1;
    pcVar1 = pcVar12 + 1;
  } while (*pcVar1 != '\0');
  unaff_r9 = (uint *)(pcVar12 + -0x2cc1bd53);
  unaff_r8 = (uint *)0x0;
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
  }
  else {
    puVar18 = (uint *)unaff_r7[7];
    if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
    uVar20 = unaff_r11[-2];
    if (uVar20 != 0) {
      uVar19 = unaff_r11[-1];
      unaff_r7[2] = (uint)param_3;
      if ((byte)uVar19 == 0) {
        bVar28 = (uVar20 & 1) != 0;
        if (bVar28) {
          unaff_r4 = (uint *)0x3a;
        }
        uVar23 = SUB41(unaff_r4,0);
        if (!bVar28) {
          uVar23 = 0x2c;
        }
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = uVar23;
        uVar20 = unaff_r11[-2];
        param_3 = (uint *)unaff_r7[2];
      }
      else {
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = 0x2c;
        uVar20 = unaff_r11[-2];
        param_3 = (uint *)unaff_r7[2];
      }
    }
    unaff_r11[-2] = uVar20 + 1;
  }
  uVar20 = (int)unaff_r9 * 6 + 2;
  unaff_r4 = (uint *)unaff_r6[3];
  unaff_r5 = (uint *)unaff_r6[4];
  unaff_r7[2] = uVar20;
  if (unaff_r5 < (uint *)((int)unaff_r4 + uVar20)) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[1] = (uint)param_3;
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        unaff_r4 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        param_3 = (uint *)unaff_r7[1];
      }
      pbVar8 = (byte *)unaff_r6[5];
    }
    else {
      pbVar8 = (byte *)((int)unaff_r5 + (((uint)((int)unaff_r5 + (1 - iVar7)) >> 1) - iVar7));
    }
    pbVar21 = (byte *)((int)unaff_r4 + (unaff_r7[2] - iVar7));
    if (pbVar8 < pbVar21) {
      pbVar8 = pbVar21;
    }
    unaff_r7[2] = (uint)param_3;
    if (pbVar8 == (byte *)0x0) {
      FUN_0ca57f88();
      param_3 = (uint *)unaff_r7[2];
      iVar11 = 0;
    }
    else {
      iVar11 = norflash_calib_magic_word_valid_3(iVar7,pbVar8);
      param_3 = (uint *)unaff_r7[2];
    }
    unaff_r4 = (uint *)((int)unaff_r4 + (iVar11 - iVar7));
    unaff_r5 = (uint *)(pbVar8 + iVar11);
    unaff_r6[2] = iVar11;
    unaff_r6[3] = (int)unaff_r4;
    unaff_r6[4] = (int)unaff_r5;
  }
  puVar18 = (uint *)((int)unaff_r4 + 1);
  if (unaff_r5 < puVar18) goto LAB_0c42e42e;
  unaff_r6[3] = (int)puVar18;
  *(byte *)unaff_r4 = 0x22;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r4 = (uint *)0x0;
    pbVar8 = (byte *)0x2cc1bd54;
    while( true ) {
      pbVar21 = (byte *)unaff_r6[3];
      bVar3 = *pbVar8;
      puVar18 = (uint *)(uint)bVar3;
      unaff_r5 = (uint *)unaff_r6[4];
      puVar10 = (uint *)(pbVar21 + 1);
      if (unaff_r4 == (uint *)0x0) {
        if (unaff_r5 < puVar10) goto LAB_0c42e42e;
        unaff_r6[3] = (int)puVar10;
        *pbVar21 = bVar3;
      }
      else {
        if (unaff_r5 < puVar10) goto LAB_0c42e42e;
        unaff_r6[3] = (int)puVar10;
        *pbVar21 = 0x5c;
        puVar9 = (undefined1 *)unaff_r6[3];
        unaff_r5 = (uint *)(puVar9 + 1);
        if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
        unaff_r6[3] = (int)unaff_r5;
        *puVar9 = (char)unaff_r4;
        if (unaff_r4 == (uint *)0x75) {
          puVar9 = (undefined1 *)unaff_r6[3];
          unaff_r4 = (uint *)(puVar9 + 1);
          if ((uint *)unaff_r6[4] < unaff_r4) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r4;
          unaff_r4 = (uint *)0x30;
          *puVar9 = 0x30;
          puVar9 = (undefined1 *)unaff_r6[3];
          unaff_r5 = (uint *)(puVar9 + 1);
          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5;
          *puVar9 = 0x30;
          unaff_r4 = (uint *)unaff_r6[3];
          bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
          in_r12 = (uint *)(uint)bVar3;
          unaff_r5 = (uint *)((int)unaff_r4 + 1);
          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
          unaff_r6[3] = (int)unaff_r5;
          *(byte *)unaff_r4 = bVar3;
          bVar3 = *(byte *)(((uint)puVar18 & 0xf) + 0x2cdabf4c);
          unaff_r4 = (uint *)(uint)bVar3;
          pbVar21 = (byte *)unaff_r6[3];
          puVar18 = (uint *)unaff_r6[4];
          puVar10 = (uint *)(pbVar21 + 1);
          if (puVar18 < puVar10) goto LAB_0c42e42e;
          unaff_r6[3] = (int)puVar10;
          *pbVar21 = bVar3;
        }
      }
      if (unaff_r9 <= pbVar8 + -0x2cc1bd53) break;
      unaff_r4 = (uint *)(uint)*(byte *)(pbVar8[1] + 0x2cdabe4c);
      pbVar8 = pbVar8 + 1;
    }
  }
  puVar18 = (uint *)unaff_r6[3];
  if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
  unaff_r6[3] = (int)puVar18 + 1;
  *(byte *)puVar18 = 0x22;
  unaff_r4 = *(uint **)(unaff_r7[4] + 0x18);
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
  }
  else {
    puVar18 = (uint *)unaff_r7[7];
    if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
    if (unaff_r11[-2] == 0) {
      uVar19 = 0;
      if ((byte)unaff_r11[-1] == 0) goto LAB_0c42e3e0;
      uVar19 = 0;
    }
    else {
      if ((byte)unaff_r11[-1] == 0) {
        if ((unaff_r11[-2] & 1) == 0) {
          unaff_r5 = (uint *)0x2c;
        }
        else {
          unaff_r5 = (uint *)0x3a;
        }
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = (char)unaff_r5;
      }
      else {
        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar9 = 0x2c;
      }
      uVar19 = unaff_r11[-2];
      if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
    }
    unaff_r11[-2] = uVar19 + 1;
  }
  unaff_r9 = (uint *)unaff_r6[3];
  pbVar21 = (byte *)unaff_r6[4];
  pbVar8 = (byte *)((int)unaff_r9 + 0xb);
  if (pbVar21 < pbVar8) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        unaff_r9 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
      }
      puVar18 = (uint *)unaff_r6[5];
    }
    else {
      puVar18 = (uint *)(pbVar21 + (((uint)(pbVar21 + (1 - iVar7)) >> 1) - iVar7));
    }
    unaff_r9 = (uint *)((int)unaff_r9 - iVar7);
    unaff_r8 = (uint *)((int)unaff_r9 + 0xb);
    if ((uint *)((int)unaff_r9 + 0xb) < puVar18) {
      unaff_r8 = puVar18;
    }
    if (unaff_r8 == (uint *)0x0) {
      FUN_0ca57f88();
      unaff_r6[2] = 0;
      unaff_r6[3] = (int)unaff_r9;
      unaff_r6[4] = 0;
      goto LAB_0c42e42e;
    }
    iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
    unaff_r9 = (uint *)((int)unaff_r9 + iVar7);
    pbVar8 = (byte *)((int)unaff_r9 + 0xb);
    unaff_r6[2] = iVar7;
    unaff_r6[3] = (int)unaff_r9;
    unaff_r6[4] = iVar7 + (int)unaff_r8;
    if ((byte *)(iVar7 + (int)unaff_r8) < pbVar8) goto LAB_0c42e42e;
  }
  unaff_r6[3] = (int)pbVar8;
  puVar18 = unaff_r9;
  if ((int)unaff_r4 < 0) {
    unaff_r4 = (uint *)-(int)unaff_r4;
    *(byte *)unaff_r9 = 0x2d;
    puVar18 = (uint *)((int)unaff_r9 + 1);
  }
  if (unaff_r4 < (uint *)0x2710) {
    uVar20 = (uint)unaff_r4 / 100;
    uVar19 = (uint)unaff_r4 % 100;
    if (unaff_r4 < (uint *)0x3e8) {
      if ((uint *)0x63 < unaff_r4) goto LAB_0c42e766;
      puVar10 = puVar18;
      if ((uint *)0x9 < unaff_r4) goto LAB_0c42e770;
    }
    else {
      *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
      puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42e766:
      unaff_r4 = (uint *)unaff_r7[3];
      *(byte *)puVar18 = *(byte *)((int)unaff_r4 + uVar20 * 2);
      puVar10 = (uint *)((int)puVar18 + 1);
LAB_0c42e770:
      puVar18 = (uint *)((int)puVar10 + 1);
      *(byte *)puVar10 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
    }
    pbVar21 = (byte *)((int)puVar18 + 1);
    *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar19 * 2);
  }
  else if (unaff_r4 < (uint *)0x5f5e100) {
    uVar20 = ((uint)unaff_r4 / 10000) / 100;
    uVar19 = ((uint)unaff_r4 % 10000) / 100;
    in_r12 = (uint *)0x989680;
    unaff_r5 = (uint *)(((uint)unaff_r4 / 10000) % 100);
    unaff_r8 = (uint *)(((uint)unaff_r4 % 10000) % 100);
    if (unaff_r4 < (uint *)0x989680) {
      if ((uint *)0xf423f < unaff_r4) goto LAB_0c42f9e4;
      puVar10 = puVar18;
      if ((uint *)0x1869f < unaff_r4) goto LAB_0c42f9ee;
    }
    else {
      *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
      puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f9e4:
      *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar20 * 2);
      puVar10 = (uint *)((int)puVar18 + 1);
LAB_0c42f9ee:
      puVar18 = (uint *)((int)puVar10 + 1);
      *(byte *)puVar10 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
    }
    uVar20 = unaff_r7[3];
    pbVar21 = (byte *)((int)puVar18 + 5);
    *(byte *)puVar18 = *(byte *)(uVar20 + (int)unaff_r5 * 2);
    *(byte *)((int)puVar18 + 1) = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
    *(byte *)((int)puVar18 + 2) = *(byte *)(uVar20 + uVar19 * 2);
    *(byte *)((int)puVar18 + 3) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
    *(byte *)(puVar18 + 1) = *(byte *)(uVar20 + (int)unaff_r8 * 2);
  }
  else {
    uVar20 = (uint)unaff_r4 / 100000000;
    if (unaff_r4 < (uint *)0x3b9aca00) {
      pbVar8 = (byte *)((int)puVar18 + 1);
      *(byte *)puVar18 = (char)uVar20 + 0x30;
    }
    else {
      pbVar8 = (byte *)((int)puVar18 + 2);
      *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
      *(byte *)((int)puVar18 + 1) = *(byte *)(unaff_r7[3] + uVar20 * 2);
    }
    uVar19 = ((uint)unaff_r4 % 100000000) / 10000;
    uVar20 = ((uint)unaff_r4 % 100000000) % 10000;
    uVar17 = uVar19 / 100;
    unaff_r5 = (uint *)(uVar20 / 100);
    uVar19 = uVar19 % 100;
    unaff_r8 = (uint *)(uVar20 % 100);
    uVar20 = unaff_r7[3];
    *pbVar8 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
    pbVar21 = pbVar8 + 8;
    pbVar8[1] = *(byte *)(uVar20 + uVar17 * 2);
    bVar3 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
    in_r12 = (uint *)(uint)bVar3;
    pbVar8[2] = bVar3;
    pbVar8[3] = *(byte *)(uVar20 + uVar19 * 2);
    pbVar8[4] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
    bVar3 = *(byte *)(uVar20 + (int)unaff_r5 * 2);
    unaff_r4 = (uint *)(uint)bVar3;
    pbVar8[5] = bVar3;
    pbVar8[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
    pbVar8[7] = *(byte *)(uVar20 + (int)unaff_r8 * 2);
  }
  uVar20 = 0xb - ((int)pbVar21 - (int)unaff_r9);
  iVar7 = unaff_r6[2];
  if ((uint)(unaff_r6[3] - iVar7) < uVar20) goto LAB_0c42ede4;
  puVar18 = (uint *)(unaff_r6[3] - uVar20);
  uVar20 = unaff_r7[7];
  unaff_r6[3] = (int)puVar18;
  if (7 < uVar20) {
    if ((byte)unaff_r11[-1] == 0) {
      puVar15 = (uint *)unaff_r6[4];
      puVar10 = (uint *)((int)puVar18 + 1);
      unaff_r7[0x14] = (uint)unaff_r10;
      if (puVar15 < puVar10) {
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            iVar11 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            *unaff_r6 = iVar11;
            unaff_r6[1] = iVar11;
          }
          pbVar8 = (byte *)unaff_r6[5];
        }
        else {
          pbVar8 = (byte *)((int)puVar15 + (((uint)((int)puVar15 + (1 - iVar7)) >> 1) - iVar7));
        }
        puVar18 = (uint *)unaff_r6[3];
        unaff_r8 = (uint *)((int)puVar18 - iVar7);
        pbVar21 = (byte *)((int)unaff_r8 + 1);
        if ((byte *)((int)unaff_r8 + 1) < pbVar8) {
          pbVar21 = pbVar8;
        }
        if (pbVar21 == (byte *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = (int)unaff_r8;
          unaff_r6[4] = 0;
          unaff_r5 = (uint *)0x0;
          goto LAB_0c42e42e;
        }
        iVar7 = norflash_calib_magic_word_valid_3(iVar7,pbVar21);
        puVar18 = (uint *)(iVar7 + (int)unaff_r8);
        unaff_r5 = (uint *)(pbVar21 + iVar7);
        puVar10 = (uint *)((int)puVar18 + 1);
        unaff_r6[2] = iVar7;
        unaff_r6[3] = (int)puVar18;
        unaff_r6[4] = (int)unaff_r5;
        if (unaff_r5 < puVar10) goto LAB_0c42e42e;
      }
      uVar20 = unaff_r7[8];
      unaff_r6[3] = (int)puVar10;
      unaff_r7[8] = uVar20 + 1;
      *(byte *)puVar18 = 0x7d;
      puVar10 = unaff_r10;
      if ((int)(uVar20 + 1) < (int)unaff_r7[6]) goto LAB_0c42e2cc;
      unaff_r4 = (uint *)unaff_r7[5];
LAB_0c42e7d2:
      unaff_r5 = (uint *)unaff_r7[0x13];
      uVar20 = (int)unaff_r10 - (int)unaff_r5;
      if (uVar20 < 8) {
        param_3 = (uint *)0x0;
        FUN_0ca3dfe4(0x2cc1c558,0xe4);
      }
      else {
        param_3 = (uint *)(uint)(byte)unaff_r10[-1];
        if (param_3 != (uint *)0x0) {
          unaff_r7[0x14] = (uint)(unaff_r10 + -2);
          puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
          *puVar9 = 0x5d;
          puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r7 + 10);
          *puVar9 = 0;
          if (unaff_r7[0xd] == unaff_r7[0xc]) goto LAB_0c42ede4;
          unaff_r7[0xd] = unaff_r7[0xd] - 1;
          FUN_0c9c2d70(unaff_r4);
          FUN_0ca57f88(unaff_r5);
          if (unaff_r7[0x12] != 0) {
            FUN_0c9c1eac(unaff_r7[0x12],1);
          }
          FUN_0ca57f88(unaff_r7[0xc]);
          if (unaff_r7[0xb] != 0) {
            FUN_0c9c1eac(unaff_r7[0xb],1);
          }
          return;
        }
      }
      FUN_0ca3dfe4(0x2cc1c558,0xe5);
      pbVar8 = extraout_r1_00;
LAB_0c42f166:
      unaff_r7[1] = (uint)param_3;
      unaff_r7[2] = (uint)pbVar8;
      unaff_r7[3] = uVar20;
      FUN_0ca57f88();
      uVar19 = unaff_r7[2];
      uVar17 = unaff_r7[3];
      param_3 = (uint *)unaff_r7[1];
      uVar20 = uVar19;
      do {
        puVar18 = (uint *)(uVar17 + uVar19);
        in_r12 = (uint *)(uVar19 + uVar20);
        unaff_r6[2] = uVar19;
        unaff_r6[3] = (int)puVar18;
        unaff_r6[4] = (int)in_r12;
        do {
          if ((uint *)((int)puVar18 + 1) <= in_r12) {
            unaff_r6[3] = (int)puVar18 + 1;
            *(byte *)puVar18 = 0x22;
            if (unaff_r4 != (uint *)0x0) {
              unaff_r7[3] = (uint)param_3;
              unaff_r7[4] = (uint)unaff_r9;
              puVar10 = (uint *)0x2ccd0384;
              iVar7 = 0x2cdabe4c;
              puVar15 = unaff_r5;
              goto LAB_0c42e3ae;
            }
LAB_0c42e4b0:
            puVar18 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)puVar18 + 1;
            *(byte *)puVar18 = 0x22;
            puVar18 = unaff_r9 + unaff_r7[8] * 7;
            if ((int)((uint)(byte)unaff_r9[unaff_r7[8] * 7] << 0x1f) < 0) {
              unaff_r5 = (uint *)puVar18[2];
            }
            else {
              unaff_r5 = (uint *)((int)puVar18 + 1);
            }
            unaff_r4 = (uint *)(uint)(byte)*unaff_r5;
            unaff_r7[4] = (uint)puVar18;
            puVar18 = unaff_r5;
            if (unaff_r4 != (uint *)0x0) {
              do {
                puVar18 = (uint *)((int)puVar18 + 1);
              } while (*(byte *)puVar18 != 0);
              unaff_r4 = (uint *)((int)puVar18 - (int)unaff_r5);
            }
            if (unaff_r11 == param_3) {
              if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
              *(undefined1 *)(unaff_r7 + 0x18) = 1;
LAB_0c42e52c:
              unaff_r9 = (uint *)((int)unaff_r4 * 6 + 2);
              pbVar8 = (byte *)unaff_r6[3];
              puVar18 = (uint *)unaff_r6[4];
              if (puVar18 < pbVar8 + (int)unaff_r9) {
                iVar7 = unaff_r6[2];
                if (iVar7 == 0) {
                  if (*unaff_r6 == 0) {
                    unaff_r7[3] = (uint)param_3;
                    iVar11 = FUN_0c9c1e5c(1);
                    iVar7 = unaff_r6[2];
                    pbVar8 = (byte *)unaff_r6[3];
                    *unaff_r6 = iVar11;
                    unaff_r6[1] = iVar11;
                    param_3 = (uint *)unaff_r7[3];
                  }
                  puVar18 = (uint *)unaff_r6[5];
                }
                else {
                  in_r12 = (uint *)((int)puVar18 + (1 - iVar7));
                  puVar18 = (uint *)((int)puVar18 + (((uint)in_r12 >> 1) - iVar7));
                }
                unaff_r8 = (uint *)(pbVar8 + -iVar7);
                unaff_r9 = (uint *)((int)unaff_r9 + (int)unaff_r8);
                if (unaff_r9 < puVar18) {
                  unaff_r9 = puVar18;
                }
                if (unaff_r9 == (uint *)0x0) {
                  unaff_r7[9] = (uint)unaff_r8;
                  FUN_0ca57f88();
                  uVar20 = unaff_r7[9];
                  unaff_r6[2] = 0;
                  unaff_r6[3] = uVar20;
                  unaff_r6[4] = 0;
                  goto LAB_0c42e42e;
                }
                unaff_r7[3] = (uint)param_3;
                iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r9);
                pbVar8 = (byte *)(iVar7 + (int)unaff_r8);
                puVar18 = (uint *)(iVar7 + (int)unaff_r9);
                unaff_r6[2] = iVar7;
                unaff_r6[3] = (int)pbVar8;
                param_3 = (uint *)unaff_r7[3];
                unaff_r6[4] = (int)puVar18;
              }
              if (pbVar8 + 1 <= puVar18) {
                unaff_r6[3] = (int)(pbVar8 + 1);
                *pbVar8 = 0x22;
                if (unaff_r4 != (uint *)0x0) {
                  unaff_r7[3] = (uint)param_3;
                  puVar10 = unaff_r5;
                  do {
                    puVar18 = (uint *)((int)puVar10 + 1);
                    bVar3 = (byte)*puVar10;
                    in_r12 = (uint *)(uint)bVar3;
                    pbVar8 = (byte *)unaff_r6[3];
                    uVar20 = in_r12[0xb36af93];
                    unaff_r8 = (uint *)(uint)(byte)uVar20;
                    unaff_r9 = (uint *)unaff_r6[4];
                    puVar10 = (uint *)(pbVar8 + 1);
                    if (unaff_r8 == (uint *)0x0) {
                      if (unaff_r9 < puVar10) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)puVar10;
                      *pbVar8 = bVar3;
                    }
                    else {
                      if (unaff_r9 < puVar10) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)puVar10;
                      *pbVar8 = 0x5c;
                      pbVar8 = (byte *)unaff_r6[3];
                      unaff_r9 = (uint *)(pbVar8 + 1);
                      if ((uint *)unaff_r6[4] < unaff_r9) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r9;
                      *pbVar8 = (byte)uVar20;
                      if (unaff_r8 == (uint *)0x75) {
                        puVar9 = (undefined1 *)unaff_r6[3];
                        unaff_r8 = (uint *)(puVar9 + 1);
                        if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r8;
                        unaff_r8 = (uint *)0x30;
                        *puVar9 = 0x30;
                        puVar9 = (undefined1 *)unaff_r6[3];
                        unaff_r9 = (uint *)(puVar9 + 1);
                        if ((uint *)unaff_r6[4] < unaff_r9) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r9;
                        *puVar9 = 0x30;
                        pbVar8 = (byte *)unaff_r6[3];
                        bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                        unaff_r9 = (uint *)(uint)bVar3;
                        unaff_r8 = (uint *)(pbVar8 + 1);
                        if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r8;
                        in_r12 = (uint *)((uint)in_r12 & 0xf);
                        *pbVar8 = bVar3;
                        uVar20 = in_r12[0xb36afd3];
                        unaff_r8 = (uint *)(uint)(byte)uVar20;
                        pbVar8 = (byte *)unaff_r6[3];
                        pbVar21 = pbVar8 + 1;
                        if ((byte *)unaff_r6[4] < pbVar21) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)pbVar21;
                        *pbVar8 = (byte)uVar20;
                      }
                    }
                    puVar10 = puVar18;
                  } while ((uint *)((int)puVar18 - (int)unaff_r5) < unaff_r4);
                  param_3 = (uint *)unaff_r7[3];
                }
                puVar18 = (uint *)unaff_r6[3];
                if ((byte *)((int)puVar18 + 1) <= (byte *)unaff_r6[4]) {
                  unaff_r8 = (uint *)0x2cbdacdc;
                  unaff_r6[3] = (int)puVar18 + 1;
                  *(byte *)puVar18 = 0x22;
                  pcVar1 = (char *)0x2cbdacdc;
                  do {
                    pcVar12 = pcVar1;
                    pcVar1 = pcVar12 + 1;
                  } while (*pcVar1 != '\0');
                  unaff_r4 = (uint *)(pcVar12 + -0x2cbdacdb);
                  unaff_r5 = (uint *)0x0;
                  if (unaff_r11 == param_3) goto LAB_0c42edee;
                  puVar18 = (uint *)unaff_r7[7];
                  if ((uint *)0x7 < puVar18) {
                    uVar20 = unaff_r11[-2];
                    if (uVar20 != 0) {
                      uVar19 = unaff_r11[-1];
                      unaff_r7[3] = (uint)param_3;
                      if ((byte)uVar19 == 0) {
                        bVar28 = (uVar20 & 1) != 0;
                        if (bVar28) {
                          unaff_r9 = (uint *)0x3a;
                        }
                        uVar23 = SUB41(unaff_r9,0);
                        if (!bVar28) {
                          uVar23 = 0x2c;
                        }
                        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        *puVar9 = uVar23;
                        uVar20 = unaff_r11[-2];
                        param_3 = (uint *)unaff_r7[3];
                      }
                      else {
                        puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        *puVar9 = 0x2c;
                        uVar20 = unaff_r11[-2];
                        param_3 = (uint *)unaff_r7[3];
                      }
                    }
                    unaff_r11[-2] = uVar20 + 1;
                    puVar10 = unaff_r4;
LAB_0c42e5cc:
                    unaff_r9 = (uint *)((int)puVar10 * 6 + 2);
                    puVar9 = (undefined1 *)unaff_r6[3];
                    puVar18 = (uint *)unaff_r6[4];
                    if (puVar18 < puVar9 + (int)unaff_r9) {
                      iVar7 = unaff_r6[2];
                      if (iVar7 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[3] = (uint)param_3;
                          iVar11 = FUN_0c9c1e5c(1);
                          iVar7 = unaff_r6[2];
                          puVar9 = (undefined1 *)unaff_r6[3];
                          *unaff_r6 = iVar11;
                          unaff_r6[1] = iVar11;
                          param_3 = (uint *)unaff_r7[3];
                        }
                        in_r12 = (uint *)unaff_r6[5];
                      }
                      else {
                        in_r12 = (uint *)((int)puVar18 +
                                         (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7));
                      }
                      unaff_r4 = (uint *)(puVar9 + -iVar7);
                      unaff_r9 = (uint *)((int)unaff_r9 + (int)unaff_r4);
                      if (unaff_r9 < in_r12) {
                        unaff_r9 = in_r12;
                      }
                      if (unaff_r9 == (uint *)0x0) {
                        puVar18 = unaff_r4;
                        FUN_0ca57f88();
                        unaff_r6[3] = (int)unaff_r4;
                        unaff_r6[4] = 0;
                        unaff_r6[2] = 0;
                        goto LAB_0c42e42e;
                      }
                      unaff_r7[2] = (uint)param_3;
                      unaff_r7[3] = (uint)unaff_r4;
                      iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r9);
                      param_3 = (uint *)unaff_r7[2];
                      puVar9 = (undefined1 *)(iVar7 + unaff_r7[3]);
                      puVar18 = (uint *)(iVar7 + (int)unaff_r9);
                      unaff_r6[2] = iVar7;
                      unaff_r6[3] = (int)puVar9;
                      unaff_r6[4] = (int)puVar18;
                    }
                    unaff_r4 = puVar10;
                    if (puVar18 < puVar9 + 1) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)(puVar9 + 1);
                    *puVar9 = 0x22;
                    if (puVar10 != (uint *)0x0) {
                      unaff_r7[3] = (uint)param_3;
                      puVar15 = (uint *)0x2cbdacdc;
                      puVar25 = unaff_r5;
                      while( true ) {
                        pbVar8 = (byte *)unaff_r6[3];
                        puVar18 = (uint *)((int)puVar15 + 1);
                        bVar3 = (byte)*puVar15;
                        in_r12 = (uint *)(uint)bVar3;
                        unaff_r9 = (uint *)unaff_r6[4];
                        unaff_r5 = (uint *)(pbVar8 + 1);
                        if (puVar25 == (uint *)0x0) {
                          if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar8 = bVar3;
                        }
                        else {
                          if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar8 = 0x5c;
                          unaff_r5 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = (byte)puVar25;
                          if (puVar25 == (uint *)0x75) {
                            unaff_r5 = (uint *)unaff_r6[3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = 0x30;
                            unaff_r5 = (uint *)unaff_r6[3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = 0x30;
                            unaff_r5 = (uint *)unaff_r6[3];
                            bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                            unaff_r9 = (uint *)(uint)bVar3;
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = bVar3;
                            unaff_r5 = (uint *)unaff_r6[3];
                            in_r12 = (uint *)((uint)in_r12 & 0xf);
                            uVar20 = in_r12[0xb36afd3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = (byte)uVar20;
                          }
                        }
                        if (puVar10 <= (uint *)((int)puVar18 - (int)unaff_r8)) break;
                        puVar25 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
                        puVar15 = puVar18;
                      }
                      param_3 = (uint *)unaff_r7[3];
                    }
                    puVar18 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)puVar18 + 1;
                    *(byte *)puVar18 = 0x22;
                    unaff_r4 = *(uint **)(unaff_r7[4] + 0xc);
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      puVar18 = (uint *)unaff_r7[7];
                      if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
                      uVar19 = unaff_r11[-2];
                      uVar20 = unaff_r11[-1];
                      if (uVar19 == 0) {
                        uVar19 = 0;
                        if ((byte)uVar20 == 0) {
                          uVar19 = 0;
                          goto LAB_0c42e3e0;
                        }
                      }
                      else {
                        unaff_r7[3] = (uint)param_3;
                        if ((byte)uVar20 == 0) {
                          bVar28 = (uVar19 & 1) != 0;
                          if (bVar28) {
                            unaff_r5 = (uint *)0x3a;
                          }
                          uVar23 = SUB41(unaff_r5,0);
                          if (!bVar28) {
                            uVar23 = 0x2c;
                          }
                          puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[3];
                          *puVar9 = uVar23;
                        }
                        else {
                          puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[3];
                          *puVar9 = 0x2c;
                        }
                        uVar19 = unaff_r11[-2];
                        if (((byte)unaff_r11[-1] == 0) &&
                           (unaff_r5 = (uint *)(uVar19 << 0x1f), -1 < (int)unaff_r5))
                        goto LAB_0c42e3e0;
                      }
                      unaff_r11[-2] = uVar19 + 1;
                    }
                    unaff_r9 = (uint *)unaff_r6[3];
                    puVar15 = (uint *)unaff_r6[4];
                    puVar18 = (uint *)((int)unaff_r9 + 0xb);
                    puVar10 = unaff_r9;
                    if (puVar15 < puVar18) {
                      iVar7 = unaff_r6[2];
                      if (iVar7 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[3] = (uint)param_3;
                          iVar11 = FUN_0c9c1e5c(1);
                          iVar7 = unaff_r6[2];
                          unaff_r9 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar11;
                          unaff_r6[1] = iVar11;
                          param_3 = (uint *)unaff_r7[3];
                        }
                        puVar18 = (uint *)unaff_r6[5];
                      }
                      else {
                        puVar18 = (uint *)((int)puVar15 +
                                          (((uint)((int)puVar15 + (1 - iVar7)) >> 1) - iVar7));
                      }
                      unaff_r5 = (uint *)((int)unaff_r9 - iVar7);
                      unaff_r8 = (uint *)((int)unaff_r5 + 0xb);
                      if ((uint *)((int)unaff_r5 + 0xb) < puVar18) {
                        unaff_r8 = puVar18;
                      }
                      if (unaff_r8 == (uint *)0x0) {
                        FUN_0ca57f88();
                        unaff_r6[2] = 0;
                        unaff_r6[3] = (int)unaff_r5;
                        unaff_r6[4] = 0;
                        goto LAB_0c42e42e;
                      }
                      unaff_r7[3] = (uint)param_3;
                      iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
                      unaff_r9 = (uint *)(iVar7 + (int)unaff_r5);
                      puVar18 = (uint *)((int)unaff_r9 + 0xb);
                      unaff_r6[2] = iVar7;
                      unaff_r6[3] = (int)unaff_r9;
                      param_3 = (uint *)unaff_r7[3];
                      unaff_r6[4] = iVar7 + (int)unaff_r8;
                      puVar10 = unaff_r9;
                      if ((uint *)(iVar7 + (int)unaff_r8) < puVar18) goto LAB_0c42e42e;
                    }
                    unaff_r6[3] = (int)puVar18;
                    unaff_r9 = puVar10;
                    if ((int)unaff_r4 < 0) goto LAB_0c42edb6;
                    do {
                      if (unaff_r4 < (uint *)0x2710) {
                        unaff_r5 = (uint *)((int)unaff_r4 * 0x51eb851f);
                        puVar18 = (uint *)((uint)unaff_r4 / 100);
                        uVar20 = (uint)unaff_r4 % 100;
                        if (unaff_r4 < (uint *)0x3e8) {
                          if ((uint *)0x63 < unaff_r4) goto LAB_0c42eafe;
                          if ((uint *)0x9 < unaff_r4) {
                            unaff_r4 = (uint *)0x2cdabf5d;
                            unaff_r7[3] = 0x2cdabf5d;
                            puVar18 = puVar10;
                            goto LAB_0c42eb0a;
                          }
                          unaff_r7[3] = 0x2cdabf5d;
                          unaff_r4 = puVar18;
                        }
                        else {
                          *(byte *)puVar10 = *(byte *)((int)puVar18 * 2 + 0x2cdabf5c);
                          puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c42eafe:
                          unaff_r5 = (uint *)0x2cdabf5d;
                          bVar3 = *(byte *)((int)puVar18 * 2 + 0x2cdabf5d);
                          unaff_r4 = (uint *)(uint)bVar3;
                          unaff_r7[3] = 0x2cdabf5d;
                          *(byte *)puVar10 = bVar3;
                          puVar18 = (uint *)((int)puVar10 + 1);
LAB_0c42eb0a:
                          puVar10 = (uint *)((int)puVar18 + 1);
                          *(byte *)puVar18 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
                        }
                        pbVar21 = (byte *)((int)puVar10 + 1);
                        *(byte *)puVar10 = *(byte *)(unaff_r7[3] + uVar20 * 2);
                      }
                      else if (unaff_r4 < (uint *)0x5f5e100) {
                        in_r12 = (uint *)0x64;
                        unaff_r8 = (uint *)(((uint)unaff_r4 / 10000) / 100);
                        uVar19 = ((uint)unaff_r4 / 10000) % 100;
                        uVar20 = ((uint)unaff_r4 % 10000) / 100;
                        unaff_r5 = (uint *)(((uint)unaff_r4 % 10000) % 100);
                        if (unaff_r4 < (uint *)0x989680) {
                          if ((uint *)0xf423f < unaff_r4) goto LAB_0c42ed66;
                          unaff_r7[3] = 0x2cdabf5d;
                          puVar18 = puVar10;
                          if ((uint *)0x1869f < unaff_r4) goto LAB_0c42ed72;
                        }
                        else {
                          *(byte *)puVar10 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                          puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c42ed66:
                          unaff_r7[3] = 0x2cdabf5d;
                          *(byte *)puVar10 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5d);
                          puVar18 = (uint *)((int)puVar10 + 1);
LAB_0c42ed72:
                          puVar10 = (uint *)((int)puVar18 + 1);
                          *(byte *)puVar18 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
                        }
                        pbVar21 = (byte *)((int)puVar10 + 5);
                        *(byte *)puVar10 = *(byte *)(unaff_r7[3] + uVar19 * 2);
                        *(byte *)((int)puVar10 + 1) = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
                        unaff_r4 = (uint *)unaff_r7[3];
                        *(byte *)((int)puVar10 + 2) = *(byte *)((int)unaff_r4 + uVar20 * 2);
                        *(byte *)((int)puVar10 + 3) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                        *(byte *)(puVar10 + 1) = *(byte *)((int)unaff_r4 + (int)unaff_r5 * 2);
                      }
                      else {
                        if (unaff_r4 < (uint *)0x3b9aca00) {
                          pbVar8 = (byte *)((int)puVar10 + 1);
                          *(byte *)puVar10 = (char)((uint)unaff_r4 / 100000000) + 0x30;
                          unaff_r7[3] = 0x2cdabf5d;
                        }
                        else {
                          pbVar8 = (byte *)((int)puVar10 + 2);
                          *(byte *)puVar10 =
                               *(byte *)(((uint)unaff_r4 / 100000000) * 2 + 0x2cdabf5c);
                          bVar3 = *(byte *)(((uint)unaff_r4 / 100000000) * 2 + 0x2cdabf5d);
                          unaff_r7[3] = 0x2cdabf5d;
                          *(byte *)((int)puVar10 + 1) = bVar3;
                        }
                        uVar17 = ((uint)unaff_r4 % 100000000) / 10000;
                        uVar20 = ((uint)unaff_r4 % 100000000) % 10000;
                        pbVar21 = pbVar8 + 8;
                        uVar19 = uVar20 / 100;
                        uVar26 = uVar17 / 100;
                        uVar17 = uVar17 % 100;
                        bVar3 = *(byte *)(uVar26 * 2 + 0x2cdabf5c);
                        unaff_r8 = (uint *)(uint)bVar3;
                        unaff_r7[2] = uVar20 % 100;
                        unaff_r4 = (uint *)unaff_r7[3];
                        *pbVar8 = bVar3;
                        pbVar8[1] = *(byte *)((int)unaff_r4 + uVar26 * 2);
                        pbVar8[2] = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
                        pbVar8[3] = *(byte *)((int)unaff_r4 + uVar17 * 2);
                        bVar3 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
                        in_r12 = (uint *)(uint)bVar3;
                        pbVar8[4] = bVar3;
                        pbVar8[5] = *(byte *)((int)unaff_r4 + uVar19 * 2);
                        unaff_r5 = (uint *)unaff_r7[2];
                        pbVar8[6] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                        pbVar8[7] = *(byte *)((int)unaff_r4 + (int)unaff_r5 * 2);
                      }
                      uVar20 = 0xb - ((int)pbVar21 - (int)unaff_r9);
                      if (uVar20 <= (uint)(unaff_r6[3] - unaff_r6[2])) {
                        unaff_r8 = (uint *)0x2cbe094c;
                        unaff_r9 = (uint *)(unaff_r6[3] - uVar20);
                        unaff_r6[3] = (int)unaff_r9;
                        pcVar1 = (char *)0x2cbe094c;
                        do {
                          pcVar12 = pcVar1;
                          pcVar1 = pcVar12 + 1;
                        } while (*pcVar1 != '\0');
                        unaff_r4 = (uint *)(pcVar12 + -0x2cbe094b);
                        unaff_r5 = (uint *)0x0;
                        if (unaff_r11 == param_3) {
                          if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                          *(undefined1 *)(unaff_r7 + 0x18) = 1;
                        }
                        else {
                          puVar18 = (uint *)unaff_r7[7];
                          if (puVar18 < (uint *)0x8) break;
                          uVar20 = unaff_r11[-2];
                          if (uVar20 != 0) {
                            uVar19 = unaff_r11[-1];
                            unaff_r7[2] = (uint)param_3;
                            if ((byte)uVar19 == 0) {
                              bVar28 = (uVar20 & 1) != 0;
                              if (bVar28) {
                                unaff_r9 = (uint *)0x3a;
                              }
                              uVar23 = SUB41(unaff_r9,0);
                              if (!bVar28) {
                                uVar23 = 0x2c;
                              }
                              puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                              *puVar9 = uVar23;
                              uVar20 = unaff_r11[-2];
                              param_3 = (uint *)unaff_r7[2];
                            }
                            else {
                              puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                              *puVar9 = 0x2c;
                              uVar20 = unaff_r11[-2];
                              param_3 = (uint *)unaff_r7[2];
                            }
                          }
                          unaff_r11[-2] = uVar20 + 1;
                          unaff_r9 = (uint *)unaff_r6[3];
                        }
                        param_2 = (uint *)unaff_r6[4];
                        param_4 = (int)unaff_r4 * 6 + 2;
                        param_1 = (uint *)((int)unaff_r9 + param_4);
                        goto code_r0x0c42eba0;
                      }
LAB_0c42ede4:
                      param_3 = (uint *)0x0;
                      FUN_0ca3dfe4(0x2cc09334,0x89);
LAB_0c42edee:
                      if ((char)unaff_r7[0x18] == '\0') goto code_r0x0c42edf6;
LAB_0c42edaa:
                      param_3 = (uint *)0x0;
                      FUN_0ca3dfe4(0x2cc1c558,0x1c4);
                      unaff_r4 = extraout_r1;
LAB_0c42edb6:
                      unaff_r4 = (uint *)-(int)unaff_r4;
                      puVar10 = (uint *)((int)unaff_r9 + 1);
                      *(byte *)unaff_r9 = 0x2d;
                    } while( true );
                  }
                  goto LAB_0c42e634;
                }
              }
              goto LAB_0c42e42e;
            }
            puVar18 = (uint *)unaff_r7[7];
            if ((uint *)0x7 < puVar18) {
              uVar20 = unaff_r11[-2];
              if (uVar20 != 0) {
                uVar19 = unaff_r11[-1];
                unaff_r7[3] = (uint)param_3;
                if ((byte)uVar19 == 0) {
                  if ((uVar20 & 1) == 0) {
                    unaff_r8 = (uint *)0x2c;
                  }
                  else {
                    unaff_r8 = (uint *)0x3a;
                  }
                  puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                  *puVar9 = (char)unaff_r8;
                  uVar20 = unaff_r11[-2];
                  param_3 = (uint *)unaff_r7[3];
                }
                else {
                  puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                  *puVar9 = 0x2c;
                  uVar20 = unaff_r11[-2];
                  param_3 = (uint *)unaff_r7[3];
                }
              }
              unaff_r11[-2] = uVar20 + 1;
              goto LAB_0c42e52c;
            }
            goto LAB_0c42e634;
          }
LAB_0c42e42e:
          param_3 = (uint *)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x81);
LAB_0c42e438:
          if ((byte)unaff_r11[-1] == 0) {
            if (((uint)puVar18 & 1) == 0) {
              uVar20 = 0x2c;
            }
            else {
              uVar20 = 0x3a;
            }
            unaff_r7[3] = (uint)param_3;
            unaff_r7[4] = uVar20;
            puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            param_3 = (uint *)unaff_r7[3];
            *puVar9 = (char)unaff_r7[4];
            puVar18 = (uint *)unaff_r11[-2];
          }
          else {
            unaff_r7[4] = (uint)param_3;
            puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar9 = 0x2c;
            puVar18 = (uint *)unaff_r11[-2];
            param_3 = (uint *)unaff_r7[4];
          }
LAB_0c42e378:
          unaff_r11[-2] = (uint)((int)puVar18 + 1);
LAB_0c42e37e:
          uVar19 = (int)unaff_r4 * 6 + 2;
          puVar18 = (uint *)unaff_r6[3];
          in_r12 = (uint *)unaff_r6[4];
        } while ((uint *)((int)puVar18 + uVar19) <= in_r12);
        uVar20 = unaff_r6[2];
        unaff_r7[4] = uVar20;
        if (uVar20 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[2] = (uint)param_3;
            unaff_r7[3] = uVar19;
            iVar7 = FUN_0c9c1e5c(1);
            puVar18 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar7;
            unaff_r6[1] = iVar7;
            unaff_r7[4] = unaff_r6[2];
            param_3 = (uint *)unaff_r7[2];
            uVar19 = unaff_r7[3];
          }
          pbVar21 = (byte *)unaff_r6[5];
        }
        else {
          pbVar21 = (byte *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar20)) >> 1) - uVar20));
        }
        uVar20 = (int)puVar18 - unaff_r7[4];
        pbVar8 = (byte *)(uVar19 + uVar20);
        if ((byte *)(uVar19 + uVar20) < pbVar21) {
          pbVar8 = pbVar21;
        }
        if (pbVar8 == (byte *)0x0) goto LAB_0c42f166;
        unaff_r7[2] = (uint)param_3;
        unaff_r7[3] = uVar20;
        unaff_r7[4] = (uint)pbVar8;
        uVar19 = norflash_calib_magic_word_valid_3();
        param_3 = (uint *)unaff_r7[2];
        uVar17 = unaff_r7[3];
        uVar20 = unaff_r7[4];
      } while( true );
    }
    FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
  }
  cVar29 = '\0';
  FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
  while (puVar18 = unaff_r8, cVar29 == '\0') {
    while (unaff_r8 = puVar18 + -7, (int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar18[-5],*unaff_r8 & 0xfffffffe);
      puVar18 = unaff_r8;
      if (unaff_r8 == unaff_r9) goto LAB_0c42ffb6;
    }
    cVar29 = unaff_r8 == unaff_r9;
  }
LAB_0c42ffb6:
  sVar6 = *(short *)((int)unaff_r7 + 0x86);
  *(uint **)(unaff_r7[1] + 0xc4) = unaff_r9;
  if (sVar6 != 4) goto LAB_0c430232;
  unaff_r11 = (uint *)0x0;
LAB_0c42ffca:
  if ((uint *)unaff_r7[0x1e] <= unaff_r11) goto LAB_0c43026e;
  puVar10 = (uint *)unaff_r7[0x20];
  puVar18 = puVar10 + (int)unaff_r11 * 4;
  if (*(short *)((int)puVar18 + 0xe) != 3) goto LAB_0c430262;
  puVar15 = unaff_r7 + 0x16;
  unaff_r7[0x19] = 0;
  unaff_r7[0x1a] = 0;
  unaff_r7[0x1b] = 0;
  unaff_r7[0x1c] = 0;
  unaff_r7[0x16] = 0;
  unaff_r7[0x17] = 0;
  unaff_r7[0x18] = 0;
  pcVar1 = (char *)0x2ccd0384;
  do {
    pcVar12 = pcVar1;
    pcVar1 = pcVar12 + 1;
  } while (*pcVar1 != '\0');
  unaff_r7[2] = (uint)(pcVar12 + -0x2ccd0383);
  *(undefined2 *)(unaff_r7 + 5) = 0;
  *(undefined2 *)((int)unaff_r7 + 0x16) = 0x405;
  sVar6 = *(short *)((int)puVar18 + 0xe);
  unaff_r7[3] = 0;
  unaff_r7[4] = 0x2ccd0384;
  if (sVar6 != 3) goto LAB_0c430296;
  puVar16 = (uint *)puVar18[2];
  sVar6 = 3;
  puVar25 = puVar16;
LAB_0c430022:
  if (puVar25 == puVar16 + *puVar18 * 8) goto LAB_0c4302aa;
  uVar2 = *(ushort *)((int)unaff_r7 + 0x16);
  if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c43024a;
  uVar5 = *(ushort *)((int)puVar25 + 0xe);
  if ((uVar5 & 0x400) != 0) {
    if ((uVar2 & 0x1000) == 0) {
      uVar20 = unaff_r7[2];
      if ((uVar5 & 0x1000) != 0) goto LAB_0c430134;
      if (uVar20 == *puVar25) {
        puVar16 = (uint *)unaff_r7[4];
        goto LAB_0c430184;
      }
    }
    else {
      uVar20 = 0xd - *(byte *)((int)unaff_r7 + 0x15);
      if ((uVar5 & 0x1000) == 0) {
        if (uVar20 == *puVar25) {
          puVar16 = unaff_r7 + 2;
LAB_0c430184:
          puVar13 = (uint *)puVar25[2];
          goto LAB_0c430186;
        }
      }
      else {
LAB_0c430134:
        if (uVar20 == 0xd - *(byte *)((int)puVar25 + 0xd)) {
          if ((uVar2 & 0x1000) != 0) goto LAB_0c4302a2;
          puVar16 = (uint *)unaff_r7[4];
          puVar13 = puVar25;
LAB_0c430186:
          do {
            if (puVar13 != puVar16) {
              *unaff_r7 = (uint)puVar25;
              iVar7 = FUN_0ca4ed90();
              puVar25 = (uint *)*unaff_r7;
              if (iVar7 != 0) goto code_r0x0c43019a;
              if (*(short *)((int)puVar18 + 0xe) != 3) goto LAB_0c430448;
            }
LAB_0c4302aa:
            if (puVar25 != (uint *)(puVar18[2] + puVar10[(int)unaff_r11 * 4] * 0x20)) {
              if ((int)((uint)*(ushort *)((int)puVar25 + 0x1e) << 0x15) < 0) {
                if ((int)((uint)*(ushort *)((int)puVar25 + 0x1e) << 0x13) < 0) {
                  puVar25 = puVar25 + 4;
                }
                else {
                  puVar25 = (uint *)puVar25[6];
                }
                FUN_0c9c2d70(puVar15,puVar25);
              }
              else {
                FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb68);
                FUN_0c9c2d70(puVar15,0x2ccef414);
              }
            }
            pcVar1 = (char *)0x2cbdacdc;
            do {
              pcVar12 = pcVar1;
              pcVar1 = pcVar12 + 1;
            } while (*pcVar1 != '\0');
            unaff_r7[6] = (uint)(pcVar12 + -0x2cbdacdb);
            *(undefined2 *)(unaff_r7 + 9) = 0;
            *(undefined2 *)((int)unaff_r7 + 0x26) = 0x405;
            sVar6 = *(short *)((int)puVar18 + 0xe);
            unaff_r7[7] = 0;
            unaff_r7[8] = 0x2cbdacdc;
            if (sVar6 == 3) {
              *unaff_r7 = (uint)puVar10;
              puVar25 = (uint *)puVar18[2];
              sVar6 = 3;
              if (puVar25 == puVar25 + *puVar18 * 8) goto LAB_0c430350;
LAB_0c43030a:
              uVar2 = *(ushort *)((int)unaff_r7 + 0x26);
              if ((int)((uint)uVar2 << 0x15) < 0) {
                uVar5 = *(ushort *)((int)puVar25 + 0xe);
                if ((uVar5 & 0x400) != 0) {
                  puVar16 = puVar25;
                  if ((uVar2 & 0x1000) == 0) {
                    uVar20 = unaff_r7[6];
                    if ((uVar5 & 0x1000) == 0) {
                      if (uVar20 != *puVar25) goto LAB_0c430336;
                      puVar10 = (uint *)unaff_r7[8];
                      goto LAB_0c430402;
                    }
                  }
                  else {
                    uVar20 = 0xd - *(byte *)((int)unaff_r7 + 0x25);
                    if ((uVar5 & 0x1000) == 0) {
                      if (*puVar25 == uVar20) goto LAB_0c430454;
                      goto LAB_0c430336;
                    }
                  }
                  if (uVar20 != 0xd - *(byte *)((int)puVar25 + 0xd)) goto LAB_0c430336;
                  if ((uVar2 & 0x1000) == 0) {
                    puVar10 = (uint *)unaff_r7[8];
                  }
                  else {
                    puVar10 = unaff_r7 + 6;
                  }
LAB_0c430404:
                  bVar28 = puVar25 == puVar10;
                  puVar25 = puVar16;
                  if (bVar28) {
LAB_0c430350:
                    puVar10 = (uint *)*unaff_r7;
                    puVar16 = puVar25;
LAB_0c430358:
                    if (puVar16 != (uint *)(puVar18[2] + puVar10[(int)unaff_r11 * 4] * 0x20)) {
                      if ((*(ushort *)((int)puVar16 + 0x1e) & 0x20) == 0) {
                        *unaff_r7 = *(ushort *)((int)puVar16 + 0x1e) & 0x20;
                        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb84);
                        unaff_r7[0x19] = *unaff_r7;
                      }
                      else {
                        unaff_r7[0x19] = puVar16[4];
                      }
                    }
                    pcVar1 = (char *)0x2cbe094c;
                    do {
                      pcVar12 = pcVar1;
                      pcVar1 = pcVar12 + 1;
                    } while (*pcVar1 != '\0');
                    unaff_r7[10] = (uint)(pcVar12 + -0x2cbe094b);
                    *(undefined2 *)(unaff_r7 + 0xd) = 0;
                    *(undefined2 *)((int)unaff_r7 + 0x36) = 0x405;
                    sVar6 = *(short *)((int)puVar18 + 0xe);
                    unaff_r7[0xb] = 0;
                    unaff_r7[0xc] = 0x2cbe094c;
                    if (sVar6 == 3) {
                      puVar16 = (uint *)puVar18[2];
                      *unaff_r7 = (uint)puVar10;
                      sVar6 = 3;
                      puVar25 = puVar16;
                      while (puVar25 != puVar16 + *puVar18 * 8) {
                        uVar2 = *(ushort *)((int)unaff_r7 + 0x36);
                        if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c43024a;
                        uVar5 = *(ushort *)((int)puVar25 + 0xe);
                        if ((uVar5 & 0x400) == 0) goto LAB_0c430256;
                        if ((uVar2 & 0x1000) == 0) {
                          uVar20 = unaff_r7[10];
                          if ((uVar5 & 0x1000) != 0) goto LAB_0c430462;
                          if (uVar20 == *puVar25) {
                            puVar10 = (uint *)unaff_r7[0xc];
                            goto LAB_0c43048c;
                          }
                        }
                        else {
                          uVar20 = 0xd - *(byte *)((int)unaff_r7 + 0x35);
                          if ((uVar5 & 0x1000) == 0) {
                            if (uVar20 != *puVar25) goto LAB_0c4303e2;
                            puVar10 = unaff_r7 + 10;
LAB_0c43048c:
                            puVar16 = (uint *)puVar25[2];
                          }
                          else {
LAB_0c430462:
                            if (uVar20 != 0xd - *(byte *)((int)puVar25 + 0xd)) goto LAB_0c4303e2;
                            puVar16 = puVar25;
                            if ((uVar2 & 0x1000) == 0) {
                              puVar10 = (uint *)unaff_r7[0xc];
                            }
                            else {
                              puVar10 = unaff_r7 + 10;
                            }
                          }
                          if (puVar16 == puVar10) break;
                          iVar7 = FUN_0ca4ed90();
                          if (iVar7 == 0) {
                            puVar10 = (uint *)*unaff_r7;
                            if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c4304cc;
                            goto LAB_0c430448;
                          }
                          sVar6 = *(short *)((int)puVar18 + 0xe);
                        }
LAB_0c4303e2:
                        puVar25 = puVar25 + 8;
                        if (sVar6 != 3) goto LAB_0c43023e;
                        puVar16 = (uint *)puVar18[2];
                      }
                      puVar10 = (uint *)*unaff_r7;
LAB_0c4304cc:
                      if (puVar25 != (uint *)(puVar18[2] + puVar10[(int)unaff_r11 * 4] * 0x20)) {
                        uVar2 = *(ushort *)((int)puVar25 + 0x1e);
                        *unaff_r7 = uVar2 & 0x20;
                        if ((uVar2 & 0x20) == 0) {
                          FUN_0c45f594(2,0x2cc1cb24,0x2cc1cba0);
                          unaff_r7[0x1a] = *unaff_r7;
                        }
                        else {
                          unaff_r7[0x1a] = puVar25[4];
                        }
                      }
                      pcVar1 = (char *)0x2cc1bd64;
                      do {
                        pcVar12 = pcVar1;
                        pcVar1 = pcVar12 + 1;
                      } while (*pcVar12 != '\0');
                      unaff_r7[0xe] = (uint)(pcVar12 + -0x2cc1bd64);
                      unaff_r7[0xf] = 0;
                      unaff_r7[0x10] = 0x2cc1bd64;
                      *(undefined2 *)(unaff_r7 + 0x11) = 0;
                      *(undefined2 *)((int)unaff_r7 + 0x46) = 0x405;
                      if (*(short *)((int)puVar18 + 0xe) == 3) {
                        puVar25 = (uint *)puVar18[2];
                        *unaff_r7 = (uint)puVar10;
                        sVar6 = 3;
                        do {
                          if (sVar6 != 3) goto LAB_0c43023e;
                          if (puVar25 == (uint *)(puVar18[2] + *puVar18 * 0x20)) {
LAB_0c4305dc:
                            puVar10 = (uint *)*unaff_r7;
                            goto LAB_0c4305e4;
                          }
                          uVar2 = *(ushort *)((int)unaff_r7 + 0x46);
                          if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
                          uVar5 = *(ushort *)((int)puVar25 + 0xe);
                          if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
                          if ((uVar2 & 0x1000) == 0) {
                            uVar20 = unaff_r7[0xe];
                          }
                          else {
                            uVar20 = 0xd - *(byte *)((int)unaff_r7 + 0x45);
                          }
                          if ((uVar5 & 0x1000) == 0) {
                            uVar19 = *puVar25;
                          }
                          else {
                            uVar19 = 0xd - *(byte *)((int)puVar25 + 0xd);
                          }
                          if (uVar20 == uVar19) {
                            puVar10 = unaff_r4;
                            if ((uVar2 & 0x1000) == 0) {
                              puVar10 = (uint *)unaff_r7[0x10];
                            }
                            puVar16 = puVar25;
                            if ((uVar5 & 0x1000) == 0) {
                              puVar16 = (uint *)puVar25[2];
                            }
                            if (puVar10 == puVar16) goto LAB_0c4305dc;
                            iVar7 = FUN_0ca4ed90();
                            if (iVar7 == 0) goto LAB_0c4306a4;
                            sVar6 = *(short *)((int)puVar18 + 0xe);
                          }
                          puVar25 = puVar25 + 8;
                        } while( true );
                      }
                    }
                    goto LAB_0c430296;
                  }
                  iVar7 = FUN_0ca4ed90();
                  if (iVar7 == 0) {
                    puVar10 = (uint *)*unaff_r7;
                    if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c430358;
                    goto LAB_0c430448;
                  }
                  sVar6 = *(short *)((int)puVar18 + 0xe);
LAB_0c430336:
                  puVar25 = puVar25 + 8;
                  if (sVar6 != 3) goto LAB_0c43023e;
                  if (puVar25 == (uint *)(puVar18[2] + *puVar18 * 0x20)) goto LAB_0c430350;
                  goto LAB_0c43030a;
                }
                goto LAB_0c430256;
              }
              goto LAB_0c43024a;
            }
LAB_0c430296:
            puVar25 = (uint *)0x405;
            FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4302a2:
            puVar16 = unaff_r7 + 2;
            puVar13 = puVar25;
          } while( true );
        }
      }
    }
    goto LAB_0c43005c;
  }
  goto LAB_0c430256;
LAB_0c42e3e0:
  FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
  param_3 = (uint *)unaff_r7[0x13];
  if (param_3 == (uint *)0x0) {
    if (unaff_r7[0x11] == 0) {
      unaff_r7[8] = 0;
      uVar20 = FUN_0c9c1e5c(1);
      param_3 = (uint *)unaff_r7[8];
      unaff_r7[0x11] = uVar20;
      unaff_r7[0x12] = uVar20;
    }
    puVar18 = (uint *)unaff_r7[0x16];
  }
  else {
    puVar18 = (uint *)((uVar19 - (int)param_3) + ((uVar19 - (int)param_3) + 1 >> 1));
  }
  unaff_r6 = (int *)((int)unaff_r6 - (int)param_3);
  unaff_r9 = (uint *)(unaff_r6 + 2);
  if (unaff_r6 + 2 < puVar18) {
    unaff_r9 = puVar18;
  }
  if (unaff_r9 == (uint *)0x0) goto LAB_0c42ecbe;
  uVar20 = norflash_calib_magic_word_valid_3(param_3,unaff_r9);
  unaff_r6 = (int *)((int)unaff_r6 + uVar20);
  puVar18 = (uint *)(uVar20 + (int)unaff_r9);
  unaff_r10 = (uint *)(unaff_r6 + 2);
  unaff_r7[0x13] = uVar20;
  unaff_r7[0x14] = (uint)unaff_r6;
  unaff_r7[0x15] = (uint)puVar18;
  if (puVar18 < unaff_r10) goto LAB_0c42e42e;
  unaff_r7[0x14] = (uint)unaff_r10;
  if (unaff_r6 != (int *)0x0) {
    *unaff_r6 = 0;
    *(undefined1 *)(unaff_r6 + 1) = 1;
  }
  unaff_r6 = (int *)unaff_r7[0x10];
  puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
  *puVar9 = 0x5b;
  if ((int)unaff_r5 - (int)unaff_r8 < 1) goto LAB_0c42e7d2;
  unaff_r7[8] = 0;
  unaff_r5 = (uint *)((int)unaff_r5 - (int)unaff_r8 >> 2);
  unaff_r7[5] = (uint)unaff_r4;
  unaff_r7[6] = (int)unaff_r5 * -0x49249249;
  puVar10 = unaff_r10;
LAB_0c42e2cc:
  param_3 = (uint *)unaff_r7[0x13];
  puVar18 = (uint *)unaff_r7[9];
  unaff_r9 = (uint *)puVar18[0x30];
  unaff_r4 = (uint *)((int)puVar10 - (int)param_3);
  unaff_r10 = puVar10;
  if (param_3 == puVar10) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
    puVar18 = (uint *)unaff_r7[0x15];
    unaff_r11 = puVar10 + 2;
    if (puVar18 < unaff_r11) goto LAB_0c42e89a;
    goto LAB_0c42e876;
  }
  if (unaff_r4 < (uint *)0x8) goto LAB_0c42e634;
  uVar19 = puVar10[-2];
  uVar20 = puVar10[-1];
  if (uVar19 == 0) {
    uVar19 = 0;
    uVar17 = 0;
    if ((byte)uVar20 != 0) goto LAB_0c42e31a;
    goto LAB_0c42e3e0;
  }
  unaff_r7[7] = (uint)param_3;
  if ((byte)uVar20 == 0) {
    if ((uVar19 & 1) == 0) {
      unaff_r5 = (uint *)0x2c;
    }
    else {
      unaff_r5 = (uint *)0x3a;
    }
    puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
    param_3 = (uint *)unaff_r7[7];
    *puVar9 = (char)unaff_r5;
  }
  else {
    puVar9 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
    param_3 = (uint *)unaff_r7[7];
    *puVar9 = 0x2c;
  }
  uVar19 = puVar10[-2];
  uVar17 = uVar19;
  if (((byte)puVar10[-1] != 0) || ((int)(uVar19 << 0x1f) < 0)) goto LAB_0c42e31a;
  goto LAB_0c42e3e0;
LAB_0c42e31a:
  puVar10[-2] = uVar17 + 1;
  puVar18 = (uint *)unaff_r7[0x15];
  unaff_r11 = puVar10 + 2;
  if (puVar18 < unaff_r11) {
LAB_0c42e89a:
    unaff_r11 = puVar10 + 2;
    if (param_3 == (uint *)0x0) {
      if (unaff_r7[0x11] == 0) {
        unaff_r7[7] = 0;
        uVar20 = FUN_0c9c1e5c(1);
        param_3 = (uint *)unaff_r7[7];
        unaff_r7[0x11] = uVar20;
        unaff_r7[0x12] = uVar20;
      }
      puVar18 = (uint *)unaff_r7[0x16];
    }
    else {
      puVar18 = (uint *)((int)puVar18 +
                        (((uint)((int)puVar18 + (1 - (int)param_3)) >> 1) - (int)param_3));
    }
    puVar15 = unaff_r4 + 2;
    if (unaff_r4 + 2 < puVar18) {
      puVar15 = puVar18;
    }
    if (puVar15 == (uint *)0x0) {
      unaff_r5 = (uint *)0x0;
LAB_0c42ecbe:
      FUN_0ca57f88(param_3);
      goto LAB_0c42e42e;
    }
    unaff_r10 = (uint *)norflash_calib_magic_word_valid_3(param_3,puVar15);
    puVar10 = (uint *)((int)unaff_r4 + (int)unaff_r10);
    unaff_r5 = (uint *)((int)puVar15 + (int)unaff_r10);
    unaff_r11 = puVar10 + 2;
    unaff_r7[0x13] = (uint)unaff_r10;
    unaff_r7[0x14] = (uint)puVar10;
    unaff_r7[0x15] = (uint)unaff_r5;
    unaff_r4 = puVar10;
    if (unaff_r5 < unaff_r11) goto LAB_0c42e42e;
LAB_0c42e876:
    param_3 = unaff_r10;
    unaff_r7[0x14] = (uint)unaff_r11;
    unaff_r10 = puVar10;
    if (puVar10 == (uint *)0x0) goto LAB_0c42e33a;
  }
  else {
    unaff_r7[0x14] = (uint)unaff_r11;
  }
  *puVar10 = 0;
  *(byte *)(puVar10 + 1) = 0;
  unaff_r10 = puVar10;
LAB_0c42e33a:
  unaff_r5 = (uint *)unaff_r6[3];
  puVar10 = (uint *)unaff_r6[4];
  puVar15 = (uint *)((int)unaff_r5 + 1);
  if (puVar10 < puVar15) {
    iVar7 = unaff_r6[2];
    if (iVar7 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[7] = (uint)param_3;
        iVar11 = FUN_0c9c1e5c(1);
        iVar7 = unaff_r6[2];
        unaff_r5 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        param_3 = (uint *)unaff_r7[7];
      }
      puVar10 = (uint *)unaff_r6[5];
    }
    else {
      puVar10 = (uint *)((int)puVar10 + (((uint)((int)puVar10 + (1 - iVar7)) >> 1) - iVar7));
    }
    unaff_r5 = (uint *)((int)unaff_r5 - iVar7);
    puVar18 = (uint *)((int)unaff_r5 + 1);
    if (puVar10 < puVar18) {
      puVar10 = puVar18;
    }
    if (puVar10 == (uint *)0x0) {
      FUN_0ca57f88();
      unaff_r6[2] = 0;
      unaff_r6[3] = (int)unaff_r5;
      unaff_r6[4] = 0;
      unaff_r4 = (uint *)0x0;
      goto LAB_0c42e42e;
    }
    unaff_r7[7] = (uint)param_3;
    iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar10);
    unaff_r5 = (uint *)((int)unaff_r5 + iVar7);
    unaff_r4 = (uint *)((int)puVar10 + iVar7);
    puVar15 = (uint *)((int)unaff_r5 + 1);
    unaff_r6[2] = iVar7;
    unaff_r6[3] = (int)unaff_r5;
    param_3 = (uint *)unaff_r7[7];
    unaff_r6[4] = (int)unaff_r4;
    if (unaff_r4 < puVar15) goto LAB_0c42e42e;
  }
  unaff_r8 = (uint *)0x2ccd0384;
  unaff_r6[3] = (int)puVar15;
  *(byte *)unaff_r5 = 0x7b;
  pcVar1 = (char *)0x2ccd0384;
  do {
    pcVar12 = pcVar1;
    pcVar1 = pcVar12 + 1;
  } while (*pcVar1 != '\0');
  puVar18 = (uint *)((int)unaff_r11 - (int)param_3);
  unaff_r4 = (uint *)(pcVar12 + -0x2ccd0383);
  unaff_r7[7] = (uint)puVar18;
  unaff_r5 = (uint *)0x0;
  if (unaff_r11 == param_3) {
    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
    goto LAB_0c42e37e;
  }
  if ((uint *)0x7 < puVar18) {
    puVar18 = (uint *)unaff_r11[-2];
    if (puVar18 != (uint *)0x0) goto LAB_0c42e438;
    goto LAB_0c42e378;
  }
LAB_0c42e634:
  puVar15 = (uint *)0xc42e63f;
  uVar30 = FUN_0ca3dfe4(0x2cc09334,0x90,0);
  while( true ) {
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    if (unaff_r9 < unaff_r5) break;
    unaff_r6[3] = (int)unaff_r5;
    *(undefined1 *)uVar30 = 0x5c;
    unaff_r5 = (uint *)unaff_r6[3];
    if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) break;
    unaff_r6[3] = (int)unaff_r5 + 1;
    *(byte *)unaff_r5 = (byte)puVar15;
    puVar10 = puVar18;
    if (puVar15 == (uint *)0x75) {
      unaff_r5 = (uint *)unaff_r6[3];
      if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) break;
      unaff_r9 = (uint *)0x30;
      unaff_r6[3] = (int)unaff_r5 + 1;
      *(byte *)unaff_r5 = 0x30;
      unaff_r5 = (uint *)unaff_r6[3];
      if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) break;
      unaff_r6[3] = (int)unaff_r5 + 1;
      *(byte *)unaff_r5 = 0x30;
      unaff_r9 = (uint *)unaff_r6[3];
      bVar3 = *(byte *)(((uint)in_r12 >> 4) + 0x2cdabf4c);
      unaff_r5 = (uint *)((int)unaff_r9 + 1);
      if ((uint *)unaff_r6[4] < unaff_r5) break;
      unaff_r6[3] = (int)unaff_r5;
      *(byte *)unaff_r9 = bVar3;
      unaff_r5 = (uint *)unaff_r6[3];
      in_r12 = (uint *)((uint)in_r12 & 0xf);
      uVar20 = in_r12[0xb36afd3];
      if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) break;
      unaff_r6[3] = (int)unaff_r5 + 1;
      *(byte *)unaff_r5 = (byte)uVar20;
    }
    while( true ) {
      if (unaff_r4 <= (uint *)((int)puVar10 - (int)unaff_r8)) {
        param_3 = (uint *)unaff_r7[3];
        unaff_r9 = (uint *)unaff_r7[4];
        goto LAB_0c42e4b0;
      }
      puVar15 = (uint *)(uint)*(byte *)(iVar7 + (uint)(byte)*puVar10);
LAB_0c42e3ae:
      pbVar8 = (byte *)unaff_r6[3];
      uVar30 = CONCAT44(iVar7,pbVar8);
      puVar18 = (uint *)((int)puVar10 + 1);
      uVar20 = *puVar10;
      in_r12 = (uint *)(uint)(byte)uVar20;
      unaff_r9 = (uint *)unaff_r6[4];
      unaff_r5 = (uint *)(pbVar8 + 1);
      if (puVar15 != (uint *)0x0) break;
      if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
      unaff_r6[3] = (int)unaff_r5;
      *pbVar8 = (byte)uVar20;
      puVar10 = puVar18;
    }
  }
  goto LAB_0c42e42e;
code_r0x0c42edf6:
  *(undefined1 *)(unaff_r7 + 0x18) = 1;
  puVar10 = unaff_r4;
  goto LAB_0c42e5cc;
code_r0x0c43019a:
  sVar6 = *(short *)((int)puVar18 + 0xe);
LAB_0c43005c:
  puVar25 = puVar25 + 8;
  if (sVar6 != 3) goto LAB_0c43023e;
  puVar16 = (uint *)puVar18[2];
  goto LAB_0c430022;
LAB_0c4306a4:
  puVar10 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar18 + 0xe) == 3) {
LAB_0c4305e4:
    if (puVar25 != (uint *)(puVar18[2] + puVar10[(int)unaff_r11 * 4] * 0x20)) {
      if ((*(ushort *)((int)puVar25 + 0x1e) & 0x20) == 0) {
        *unaff_r7 = *(ushort *)((int)puVar25 + 0x1e) & 0x20;
        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbbc);
        unaff_r7[0x1b] = *unaff_r7;
      }
      else {
        unaff_r7[0x1b] = puVar25[4];
      }
    }
    pcVar1 = (char *)0x2cc1bd54;
    do {
      pcVar12 = pcVar1;
      pcVar1 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    unaff_r7[0x12] = (uint)(pcVar12 + -0x2cc1bd54);
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0x2cc1bd54;
    *(undefined2 *)(unaff_r7 + 0x15) = 0;
    *(undefined2 *)((int)unaff_r7 + 0x56) = 0x405;
    if (*(short *)((int)puVar18 + 0xe) == 3) {
      puVar25 = (uint *)puVar18[2];
      *unaff_r7 = (uint)puVar10;
      sVar6 = 3;
      do {
        if (sVar6 != 3) goto LAB_0c43023e;
        if (puVar25 == (uint *)(puVar18[2] + *puVar18 * 0x20)) {
LAB_0c4301b8:
          puVar10 = (uint *)*unaff_r7;
          goto LAB_0c4301c0;
        }
        uVar2 = *(ushort *)((int)unaff_r7 + 0x56);
        if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
        uVar5 = *(ushort *)((int)puVar25 + 0xe);
        if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
        if ((uVar2 & 0x1000) == 0) {
          uVar20 = unaff_r7[0x12];
        }
        else {
          uVar20 = 0xd - *(byte *)((int)unaff_r7 + 0x55);
        }
        if ((uVar5 & 0x1000) == 0) {
          uVar19 = *puVar25;
        }
        else {
          uVar19 = 0xd - *(byte *)((int)puVar25 + 0xd);
        }
        if (uVar20 == uVar19) {
          puVar10 = unaff_r5;
          if ((uVar2 & 0x1000) == 0) {
            puVar10 = (uint *)unaff_r7[0x14];
          }
          puVar16 = puVar25;
          if ((uVar5 & 0x1000) == 0) {
            puVar16 = (uint *)puVar25[2];
          }
          if (puVar10 == puVar16) goto LAB_0c4301b8;
          iVar7 = FUN_0ca4ed90();
          if (iVar7 == 0) goto LAB_0c4308b6;
          sVar6 = *(short *)((int)puVar18 + 0xe);
        }
        puVar25 = puVar25 + 8;
      } while( true );
    }
    goto LAB_0c430296;
  }
  goto LAB_0c430448;
LAB_0c4308b6:
  puVar10 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c4301c0;
LAB_0c430448:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  puVar25 = puVar18;
  puVar18 = puVar10;
LAB_0c430454:
  puVar10 = unaff_r7 + 6;
  puVar16 = puVar25;
LAB_0c430402:
  puVar25 = (uint *)puVar16[2];
  goto LAB_0c430404;
LAB_0c4301c0:
  if (puVar25 != (uint *)(puVar18[2] + puVar10[(int)unaff_r11 * 4] * 0x20)) {
    uVar2 = *(ushort *)((int)puVar25 + 0x1e);
    if ((uVar2 & 0x20) == 0) {
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbd4);
      unaff_r7[0x1c] = uVar2 & 0x20;
    }
    else {
      unaff_r7[0x1c] = puVar25[4];
    }
  }
  puVar10 = *(uint **)(unaff_r7[1] + 0xc4);
  puVar18 = *(uint **)(unaff_r7[1] + 200);
  if (puVar18 != puVar10) {
    if (puVar10 != (uint *)0x0) {
      uVar20 = (uint)(byte)unaff_r7[0x16];
      if ((int)(uVar20 << 0x1f) < 0) {
        uVar17 = unaff_r7[0x17];
        uVar19 = unaff_r7[0x18];
        if (uVar17 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar17 << 1);
        }
        else {
          if (0xffffffef < uVar17) goto LAB_0c4308f0;
          uVar20 = uVar17 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar20;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar20);
          uVar20 = *unaff_r7;
          puVar10[2] = (uint)puVar9;
          *puVar10 = uVar20 | 1;
          puVar10[1] = uVar17;
        }
        func_0x0c595c58(puVar9,uVar19,uVar17 + 1);
      }
      else {
        uVar20 = unaff_r7[0x17];
        uVar19 = unaff_r7[0x18];
        *puVar10 = *puVar15;
        puVar10[1] = uVar20;
        puVar10[2] = uVar19;
      }
      uVar19 = unaff_r7[0x1a];
      uVar17 = unaff_r7[0x1c];
      uVar20 = unaff_r7[0x19];
      puVar10[5] = unaff_r7[0x1b];
      puVar10[6] = uVar17;
      puVar10[3] = uVar20;
      puVar10[4] = uVar19;
    }
    *(uint **)(unaff_r7[1] + 0xc4) = puVar10 + 7;
    goto LAB_0c43021a;
  }
  uVar17 = (int)puVar18 - *(int *)(unaff_r7[1] + 0xc0);
  iVar7 = (int)uVar17 >> 2;
  uVar20 = 0x9249249;
  uVar19 = iVar7 * -0x49249249 + 1;
  if (0x9249249 < uVar19) goto LAB_0c4308f0;
  if (uVar17 < 0x7fffffd5) {
    uVar26 = iVar7 * 0x6db6db6e;
    if (((uint)(iVar7 * 0x6db6db6e) < uVar19) || (uVar19 = uVar26, uVar26 != 0)) goto LAB_0c43080e;
  }
  else {
    uVar19 = 0x9249249;
LAB_0c43080e:
    uVar26 = uVar19;
    uVar19 = FUN_0c9c1e5c(uVar26 * 0x1c);
  }
  puVar18 = (uint *)(uVar19 + uVar17);
  if (puVar18 != (uint *)0x0) {
    uVar20 = (uint)(byte)unaff_r7[0x16];
    if ((int)(uVar20 << 0x1f) < 0) {
      uVar24 = unaff_r7[0x17];
      uVar17 = unaff_r7[0x18];
      if (uVar24 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar18 + 1);
        *(char *)puVar18 = (char)(uVar24 << 1);
      }
      else {
        if (0xffffffef < uVar24) {
LAB_0c4308f0:
          uVar27 = 0xc4308f5;
          uVar30 = FUN_0ca47fd4();
          uVar14 = (undefined4)((ulonglong)uVar30 >> 0x20);
          piVar22 = (int *)uVar30;
          if ((char)piVar22[0x2d] == '\x01') {
            FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec,uVar20 + 0x18,*(undefined4 *)(uVar20 + 4),
                         *(undefined4 *)(uVar20 + 0x14),*(undefined4 *)(uVar20 + 0xc),uVar27);
            func_0x0c595ea0(piVar22[0x2c]);
            FUN_0c42fe30(piVar22,uVar14);
            cVar29 = (char)piVar22[0x2d];
          }
          else {
            FUN_0c42fe30(piVar22,uVar14,*(undefined4 *)(uVar20 + 0x10));
            cVar29 = (char)piVar22[0x2d];
          }
          if (cVar29 != '\x01') {
            if (*(char *)((int)piVar22 + 0xda) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*piVar22 + 0xa8))(piVar22,0x2cbe7f20);
              return;
            }
            return;
          }
          (*(code *)0x1c064fed)(piVar22[0x2c]);
          return;
        }
        uVar20 = uVar24 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar20;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar20);
        uVar20 = *unaff_r7;
        puVar18[2] = (uint)puVar9;
        *puVar18 = uVar20 | 1;
        puVar18[1] = uVar24;
      }
      func_0x0c595c58(puVar9,uVar17,uVar24 + 1);
    }
    else {
      uVar20 = unaff_r7[0x17];
      uVar17 = unaff_r7[0x18];
      *puVar18 = *puVar15;
      puVar18[1] = uVar20;
      puVar18[2] = uVar17;
    }
    puVar18[4] = unaff_r7[0x1a];
    puVar18[5] = unaff_r7[0x1b];
    puVar18[6] = unaff_r7[0x1c];
    puVar18[3] = unaff_r7[0x19];
  }
  puVar16 = *(uint **)(unaff_r7[1] + 0xc4);
  *unaff_r7 = (uint)unaff_r11;
  puVar25 = *(uint **)(unaff_r7[1] + 0xc0);
  puVar10 = puVar16;
  puVar15 = puVar18;
  while (puVar25 != puVar10) {
    puVar13 = puVar10 + -7;
    uVar20 = puVar10[-6];
    uVar17 = puVar10[-5];
    puVar15[-7] = *puVar13;
    puVar15[-6] = uVar20;
    puVar15[-5] = uVar17;
    *puVar13 = 0;
    puVar10[-6] = 0;
    puVar10[-5] = 0;
    puVar15[-3] = puVar10[-3];
    puVar15[-2] = puVar10[-2];
    puVar15[-1] = puVar10[-1];
    puVar15[-4] = puVar10[-4];
    puVar10 = puVar13;
    puVar15 = puVar15 + -7;
  }
  uVar20 = unaff_r7[1];
  unaff_r11 = (uint *)*unaff_r7;
  puVar15 = *(uint **)(uVar20 + 0xc0);
  iVar7 = *(int *)(uVar20 + 200);
  *(uint **)(uVar20 + 0xc0) =
       puVar18 + (((uint)((int)puVar16 - (int)puVar25) >> 2) * 0x36db6db7 & 0x3fffffff) * -7;
  *(uint *)(uVar20 + 200) = uVar26 * 0x1c + uVar19;
  puVar10 = *(uint **)(uVar20 + 0xc4);
  *(uint **)(uVar20 + 0xc4) = puVar18 + 7;
  while (puVar18 = puVar10, puVar15 != puVar18) {
    puVar10 = puVar18 + -7;
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar18[-5],*puVar10 & 0xfffffffe);
    }
  }
  if (puVar15 != (uint *)0x0) {
    FUN_0c9c1eac(puVar15,iVar7 - (int)puVar15);
  }
LAB_0c43021a:
  if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  unaff_r11 = (uint *)((int)unaff_r11 + 1);
  if (*(short *)((int)unaff_r7 + 0x86) != 4) goto LAB_0c430232;
  goto LAB_0c42ffca;
LAB_0c430232:
  FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c43023e:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c43024a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c430256:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c430262:
  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb4c,unaff_r11);
LAB_0c43026e:
  piVar22 = (int *)unaff_r7[0x23];
  if (piVar22 != (int *)0x0) {
    iVar7 = *piVar22;
    while (iVar7 != 0) {
      if (piVar22[2] == iVar7) {
        *(undefined4 *)(iVar7 + 4) = 0;
        break;
      }
      iVar7 = *(int *)(iVar7 + 8);
      FUN_0ca57f88();
      *piVar22 = iVar7;
    }
    if (piVar22[4] != 0) {
      FUN_0c9c1eac(piVar22[4],1);
    }
    FUN_0c9c1eac(piVar22,0x14);
  }
  FUN_0ca57f88(unaff_r7[0x26]);
  if (unaff_r7[0x25] != 0) {
    FUN_0c9c1eac(unaff_r7[0x25],1);
  }
  return;
}


