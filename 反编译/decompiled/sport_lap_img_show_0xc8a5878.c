/* sport_lap_img_show @ 0xc8a5878 */

void sport_lap_img_show(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  byte *unaff_r4;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar21;
  byte *unaff_r8;
  undefined1 *puVar22;
  int *unaff_r9;
  byte *unaff_r10;
  uint unaff_r11;
  char *pcVar23;
  uint uVar24;
  char cVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  
code_r0x0c8a5878:
  func_0x0c8a44c0(unaff_r4,param_2);
  puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
  puVar11 = *(undefined1 **)(unaff_r4 + 0x10);
code_r0x0c8a555c:
  if (puVar11 < puVar16 + 1) goto code_r0x0c8a467c;
  *(undefined1 **)(unaff_r4 + 0xc) = puVar16 + 1;
  *puVar16 = 0x74;
  puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
  puVar11 = puVar16 + 1;
  if (*(undefined1 **)(unaff_r4 + 0x10) < puVar11) goto code_r0x0c8a467c;
  *(undefined1 **)(unaff_r4 + 0xc) = puVar11;
  *puVar16 = 0x72;
  puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
  if (*(undefined1 **)(unaff_r4 + 0x10) < puVar11 + 1) goto code_r0x0c8a467c;
  *(undefined1 **)(unaff_r4 + 0xc) = puVar11 + 1;
  uVar7 = 0x75;
code_r0x0c8a49aa:
  *puVar11 = uVar7;
  puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
  puVar11 = puVar16 + 1;
  if (*(undefined1 **)(unaff_r4 + 0x10) < puVar11) goto code_r0x0c8a467c;
  *(undefined1 **)(unaff_r4 + 0xc) = puVar11;
  *puVar16 = 0x65;
  iVar18 = unaff_r7[0x16];
  if ((uint)(iVar18 - unaff_r7[0x15]) < 8) {
    func_0x0c1241d4(uRam0c8a58c8,0xd6,0);
code_r0x0c8a57a6:
    unaff_r7[3] = unaff_r10;
    func_0x0c13904c();
    iVar6 = unaff_r7[3];
    unaff_r9[3] = iVar18;
    unaff_r9[4] = iVar6;
    unaff_r9[2] = iVar6;
    goto code_r0x0c8a467c;
  }
  if (*(char *)(iVar18 + -4) != '\0') {
    func_0x0c1241d4(uRam0c8a58c8,0xd7,0);
    goto code_r0x0c8a5844;
  }
  pbVar19 = (byte *)(iVar18 + -8);
  unaff_r7[0x16] = pbVar19;
  puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r4);
  *puVar11 = 0x7d;
  uVar13 = iRam0c8a4ae8 * (*(int *)(unaff_r11 + 0x2a4) - *(int *)(unaff_r11 + 0x2a0) >> 2);
  iVar6 = unaff_r7[3];
  unaff_r10 = unaff_r10 + 0x1c;
  unaff_r7[3] = iVar6 + 1U;
  if (iVar6 + 1U < uVar13) {
    func_0x0c7ba0dc(unaff_r7 + 0x12,3);
    puVar17 = (undefined4 *)unaff_r7[0x16];
    puVar8 = (undefined4 *)unaff_r7[0x17];
    puVar12 = puVar17 + 2;
    if (puVar8 < puVar12) {
      unaff_r6 = (byte *)unaff_r7[0x15];
      if (unaff_r6 == (byte *)0x0) {
        if (unaff_r7[0x13] == 0) {
          uVar3 = func_0x0c6896b8(1);
          unaff_r7[0x13] = uVar3;
          unaff_r7[0x14] = uVar3;
        }
        uVar13 = unaff_r7[0x18];
      }
      else {
        uVar13 = (int)puVar8 + (((uint)((int)puVar8 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6);
      }
      uVar24 = (int)puVar17 + (8 - (int)unaff_r6);
      if (uVar24 < uVar13) {
        uVar24 = uVar13;
      }
      if (uVar24 == 0) {
        func_0x0c13904c(unaff_r6);
        goto code_r0x0c8a467c;
      }
      iVar18 = func_0x0c1390e4(unaff_r6,uVar24);
      puVar17 = (undefined4 *)((int)puVar17 + (iVar18 - (int)unaff_r6));
      puVar12 = puVar17 + 2;
      unaff_r7[0x15] = iVar18;
      unaff_r7[0x16] = puVar17;
      unaff_r7[0x17] = (undefined4 *)(uVar24 + iVar18);
      if ((undefined4 *)(uVar24 + iVar18) < puVar12) goto code_r0x0c8a467c;
    }
    unaff_r7[0x16] = puVar12;
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = 0;
      *(undefined1 *)(puVar17 + 1) = 0;
    }
    puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r7[0x12]);
    pbVar10 = pbRam0c8a491c;
    *puVar11 = 0x7b;
    pbVar19 = pbVar10;
    do {
      pbVar19 = pbVar19 + 1;
    } while (*pbVar19 != 0);
    uVar13 = (int)pbVar19 - (int)pbVar10;
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    unaff_r6 = (byte *)unaff_r7[0x12];
    iVar18 = uVar13 * 6 + 2;
    puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
    puVar16 = *(undefined1 **)(unaff_r6 + 0x10);
    if (puVar16 < puVar11 + iVar18) {
      iVar6 = *(int *)(unaff_r6 + 8);
      if (iVar6 == 0) {
        if (*(int *)unaff_r6 == 0) {
          uVar3 = func_0x0c6896b8(1);
          iVar6 = *(int *)(unaff_r6 + 8);
          puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
          *(undefined4 *)unaff_r6 = uVar3;
          *(undefined4 *)(unaff_r6 + 4) = uVar3;
        }
        puVar16 = *(undefined1 **)(unaff_r6 + 0x14);
      }
      else {
        puVar16 = puVar16 + (((uint)(puVar16 + (1 - iVar6)) >> 1) - iVar6);
      }
      puVar22 = (undefined1 *)(iVar18 + ((int)puVar11 - iVar6));
      if (puVar22 < puVar16) {
        puVar22 = puVar16;
      }
      unaff_r7[2] = (int)puVar11 - iVar6;
      if (puVar22 == (undefined1 *)0x0) {
        func_0x0c13904c();
        iVar6 = unaff_r7[2];
        iVar18 = 0;
      }
      else {
        iVar18 = func_0x0c1390e4(iVar6,puVar22);
        iVar6 = unaff_r7[2];
      }
      puVar11 = (undefined1 *)(iVar6 + iVar18);
      puVar16 = puVar22 + iVar18;
      *(int *)(unaff_r6 + 8) = iVar18;
      *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
      *(undefined1 **)(unaff_r6 + 0x10) = puVar16;
    }
    if (puVar16 < puVar11 + 1) goto code_r0x0c8a467c;
    *(undefined1 **)(unaff_r6 + 0xc) = puVar11 + 1;
    *puVar11 = 0x22;
    iVar18 = iRam0c8a4920;
    if (uVar13 == 0) goto code_r0x0c8a4686;
    cVar25 = '\0';
    pbVar19 = pbRam0c8a491c;
    do {
      pbVar14 = *(byte **)(unaff_r6 + 0xc);
      pbVar9 = pbVar19 + 1;
      bVar1 = *pbVar19;
      pbVar19 = pbVar14 + 1;
      if (cVar25 == '\0') {
        if (*(byte **)(unaff_r6 + 0x10) < pbVar19) goto code_r0x0c8a467c;
        *(byte **)(unaff_r6 + 0xc) = pbVar19;
        *pbVar14 = bVar1;
      }
      else {
        if (*(byte **)(unaff_r6 + 0x10) < pbVar19) goto code_r0x0c8a467c;
        *(byte **)(unaff_r6 + 0xc) = pbVar19;
        *pbVar14 = 0x5c;
        pcVar23 = *(char **)(unaff_r6 + 0xc);
        pcVar21 = pcVar23 + 1;
        if (*(char **)(unaff_r6 + 0x10) < pcVar21) goto code_r0x0c8a467c;
        *(char **)(unaff_r6 + 0xc) = pcVar21;
        *pcVar23 = cVar25;
        if (cVar25 == 'u') {
          puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar11 = puVar16 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto code_r0x0c8a467c;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
          *puVar16 = 0x30;
          puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar11 = puVar16 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto code_r0x0c8a467c;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
          *puVar16 = 0x30;
          iVar6 = iRam0c8a492c;
          puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
          uVar7 = *(undefined1 *)(iRam0c8a492c + (uint)(bVar1 >> 4));
          puVar16 = puVar11 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar16) goto code_r0x0c8a467c;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar16;
          *puVar11 = uVar7;
          uVar7 = *(undefined1 *)(iVar6 + (bVar1 & 0xf));
          puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar16 = puVar11 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar16) goto code_r0x0c8a467c;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar16;
          *puVar11 = uVar7;
        }
      }
      if (uVar13 <= (uint)((int)pbVar9 - (int)pbVar10)) goto code_r0x0c8a4686;
      cVar25 = *(char *)(iVar18 + (uint)*pbVar9);
      pbVar19 = pbVar9;
    } while( true );
  }
  unaff_r6 = (byte *)unaff_r7[0x15];
  if ((uint)((int)pbVar19 - (int)unaff_r6) < 8) goto code_r0x0c8a51e8;
  pbVar10 = unaff_r4;
  if (*(char *)(iVar18 + -0xc) == '\0') goto code_r0x0c8a5232;
  pbVar19 = (byte *)(iVar18 + -0x10);
  unaff_r7[0x16] = pbVar19;
  puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r4);
  *puVar11 = 0x5d;
  puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r7 + 0xc);
  *puVar11 = 0;
  if (unaff_r7[0xf] != unaff_r7[0xe]) {
    unaff_r7[0xf] = unaff_r7[0xf] + -1;
    func_0x0c15d9c8(unaff_r11 + 0xd0);
    func_0x0c13904c(unaff_r6);
    if (unaff_r7[0x14] != 0) {
      func_0x0c6888b8(unaff_r7[0x14],1);
    }
    func_0x0c13904c(unaff_r7[0xe]);
    if (unaff_r7[0xd] != 0) {
      func_0x0c6888b8(unaff_r7[0xd],1);
    }
    return;
  }
code_r0x0c8a50a8:
  pbVar10 = (byte *)0x0;
  uVar28 = func_0x0c1241d4(uRam0c8a536c,0x89);
code_r0x0c8a50b2:
  pbVar9 = (byte *)((ulonglong)uVar28 >> 0x20);
  pbVar14 = (byte *)uVar28;
  if (pbVar9 < pbVar14) {
    iVar18 = unaff_r9[2];
    if (iVar18 == 0) {
      if (*unaff_r9 == 0) {
        iVar6 = func_0x0c6896b8(1);
        iVar18 = unaff_r9[2];
        pbVar10 = (byte *)unaff_r9[3];
        *unaff_r9 = iVar6;
        unaff_r9[1] = iVar6;
      }
      pbVar9 = (byte *)unaff_r9[5];
    }
    else {
      pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar18)) >> 1) - iVar18);
    }
    iVar6 = (int)pbVar10 - iVar18;
    pbVar10 = (byte *)(iVar6 + 1);
    if ((byte *)(iVar6 + 1) < pbVar9) {
      pbVar10 = pbVar9;
    }
    if (pbVar10 == (byte *)0x0) {
      func_0x0c13904c();
      unaff_r9[3] = iVar6;
      unaff_r9[4] = 0;
      unaff_r9[2] = 0;
      unaff_r6 = (byte *)0x0;
      goto code_r0x0c8a467c;
    }
    iVar18 = func_0x0c1390e4(iVar18,pbVar10);
    pbVar19 = (byte *)(iVar6 + iVar18);
    unaff_r6 = pbVar10 + iVar18;
    unaff_r9[2] = iVar18;
    unaff_r9[3] = (int)pbVar19;
    pbVar14 = pbVar19 + 1;
    unaff_r9[4] = (int)unaff_r6;
    if (unaff_r6 < pbVar14) goto code_r0x0c8a467c;
  }
  unaff_r9[3] = (int)pbVar14;
  *pbVar19 = 0x2c;
code_r0x0c8a4c70:
  iVar18 = *(int *)(unaff_r8 + -8);
  pbVar14 = unaff_r4;
  if ((unaff_r8[-4] == 0) && (-1 < iVar18 << 0x1f)) goto code_r0x0c8a4d30;
code_r0x0c8a4c7e:
  *(int *)(unaff_r8 + -8) = iVar18 + 1;
  pbVar9 = (byte *)unaff_r9[3];
  pbVar19 = (byte *)unaff_r9[4];
  pbVar10 = pbVar9 + 0xb;
  if (pbVar19 < pbVar10) {
    iVar18 = unaff_r9[2];
    if (iVar18 == 0) {
      if (*unaff_r9 == 0) {
        iVar6 = func_0x0c6896b8(1);
        iVar18 = unaff_r9[2];
        pbVar9 = (byte *)unaff_r9[3];
        *unaff_r9 = iVar6;
        unaff_r9[1] = iVar6;
      }
      pbVar19 = (byte *)unaff_r9[5];
    }
    else {
      pbVar19 = pbVar19 + (((uint)(pbVar19 + (1 - iVar18)) >> 1) - iVar18);
    }
    pbVar9 = pbVar9 + -iVar18;
    unaff_r6 = pbVar9 + 0xb;
    if (pbVar9 + 0xb < pbVar19) {
      unaff_r6 = pbVar19;
    }
    if (unaff_r6 == (byte *)0x0) goto code_r0x0c8a571c;
    iVar18 = func_0x0c1390e4(iVar18,unaff_r6);
    pbVar9 = pbVar9 + iVar18;
    unaff_r6 = unaff_r6 + iVar18;
    pbVar10 = pbVar9 + 0xb;
    unaff_r9[2] = iVar18;
    unaff_r9[3] = (int)pbVar9;
    unaff_r9[4] = (int)unaff_r6;
    if (unaff_r6 < pbVar10) goto code_r0x0c8a467c;
  }
  unaff_r9[3] = (int)pbVar10;
  pbVar10 = pbVar9;
  if ((int)pbVar14 < 0) {
    pbVar14 = (byte *)-(int)pbVar14;
    *pbVar9 = 0x2d;
    pbVar10 = pbVar9 + 1;
  }
  iVar6 = iRam0c8a5360;
  iVar18 = iRam0c8a4ebc;
  if ((byte *)0x270f < pbVar14) {
    if (pbRam0c8a4ec8 < pbVar14) {
      unaff_r6 = (byte *)((ulonglong)uRam0c8a5354 * ZEXT48(pbVar14) >> 0x39);
      pbVar19 = pbVar14 + -(iRam0c8a5358 * (int)unaff_r6);
      if (pbVar14 <= pbRam0c8a535c) goto code_r0x0c8a5246;
      unaff_r4 = pbVar10 + 2;
      *pbVar10 = *(byte *)(iRam0c8a5360 + (int)unaff_r6 * 2);
      iVar18 = iVar6 + 1;
      pbVar10[1] = *(byte *)(iVar18 + (int)unaff_r6 * 2);
      goto code_r0x0c8a502c;
    }
    uVar13 = (uint)((ulonglong)uRam0c8a4ecc * ZEXT48(pbVar14) >> 0x2d);
    uVar26 = (uint)((ulonglong)uRam0c8a4eb8 * (ulonglong)uVar13 >> 0x25);
    unaff_r10 = (byte *)(uVar13 + uVar26 * -100);
    uVar24 = (uint)((ulonglong)uRam0c8a4eb8 * ZEXT48(pbVar14 + uVar13 * -10000) >> 0x25);
    unaff_r6 = pbVar14 + uVar13 * -10000 + uVar24 * -100;
    if (pbVar14 < pbRam0c8a4ed4) {
      iVar18 = iRam0c8a5734;
      if (pbRam0c8a5378 < pbVar14) goto code_r0x0c8a4e6a;
      iVar6 = iRam0c8a5360 + 1;
      iVar18 = iRam0c8a5360;
      pbVar19 = pbVar10;
      if (pbRam0c8a537c < pbVar14) goto code_r0x0c8a4e74;
    }
    else {
      *pbVar10 = *(byte *)(iRam0c8a4ebc + uVar26 * 2);
      pbVar10 = pbVar10 + 1;
code_r0x0c8a4e6a:
      iVar6 = iRam0c8a4ec0;
      *pbVar10 = *(byte *)(iRam0c8a4ec0 + uVar26 * 2);
      pbVar19 = pbVar10 + 1;
code_r0x0c8a4e74:
      pbVar10 = pbVar19 + 1;
      *pbVar19 = *(byte *)(iVar18 + (int)unaff_r10 * 2);
    }
    pbVar14 = pbVar10 + 5;
    *pbVar10 = *(byte *)(iVar6 + (int)unaff_r10 * 2);
    bVar1 = *(byte *)(iVar18 + uVar24 * 2);
    pbVar19 = (byte *)(uint)bVar1;
    pbVar10[1] = bVar1;
    bVar1 = *(byte *)(iVar6 + uVar24 * 2);
    unaff_r4 = (byte *)(uint)bVar1;
    pbVar10[2] = bVar1;
    pbVar10[3] = *(byte *)(iVar18 + (int)unaff_r6 * 2);
    pbVar10[4] = *(byte *)(iVar6 + (int)unaff_r6 * 2);
    goto code_r0x0c8a4ce4;
  }
  unaff_r4 = (byte *)((ulonglong)uRam0c8a4eb8 * ZEXT48(pbVar14) >> 0x25);
  pbVar19 = pbVar14 + (int)unaff_r4 * -100;
  if (pbVar14 < (byte *)0x3e8) {
    iVar18 = iRam0c8a5734;
    if ((byte *)0x63 < pbVar14) goto code_r0x0c8a4cca;
    iVar6 = iRam0c8a5350;
    if ((byte *)0x9 < pbVar14) {
      iVar6 = iRam0c8a5734 + 1;
      pbVar14 = pbVar10;
      goto code_r0x0c8a4cd4;
    }
  }
  else {
    *pbVar10 = *(byte *)(iRam0c8a4ebc + (int)unaff_r4 * 2);
    pbVar10 = pbVar10 + 1;
code_r0x0c8a4cca:
    iVar6 = iRam0c8a4ec0;
    bVar1 = *(byte *)(iRam0c8a4ec0 + (int)unaff_r4 * 2);
    unaff_r4 = (byte *)(uint)bVar1;
    *pbVar10 = bVar1;
    pbVar14 = pbVar10 + 1;
code_r0x0c8a4cd4:
    pbVar10 = pbVar14 + 1;
    *pbVar14 = *(byte *)(iVar18 + (int)pbVar19 * 2);
  }
  pbVar14 = pbVar10 + 1;
  *pbVar10 = *(byte *)(iVar6 + (int)pbVar19 * 2);
code_r0x0c8a4ce4:
  uVar13 = 0xb - ((int)pbVar14 - (int)pbVar9);
  if (uVar13 <= (uint)(unaff_r9[3] - unaff_r9[2])) {
    unaff_r11 = unaff_r11 + 1 & 0xffff;
    iVar18 = unaff_r7[1];
    unaff_r9[3] = unaff_r9[3] - uVar13;
    iVar6 = *(int *)(iVar18 + 0x2a0) + unaff_r7[2];
    iVar18 = *(int *)(iVar6 + 0xc);
    if ((uint)(*(int *)(iVar6 + 0x10) - iVar18 >> 2) <= unaff_r11) {
      pbVar19 = (byte *)*unaff_r7;
      unaff_r11 = unaff_r7[1];
      unaff_r10 = (byte *)unaff_r7[2];
      goto code_r0x0c8a52b2;
    }
    uVar13 = *(uint *)(unaff_r8 + -8);
    bVar1 = unaff_r8[-4];
    unaff_r4 = *(byte **)(iVar18 + unaff_r11 * 4);
joined_r0x0c8a4d2a:
    unaff_r6 = (byte *)(uint)bVar1;
    if (uVar13 == 0) {
      iVar18 = 0;
      pbVar14 = unaff_r4;
      if (unaff_r6 == (byte *)0x0) {
code_r0x0c8a4d30:
        func_0x0c1241d4(uRam0c8a4ec4,0x1c0,0);
code_r0x0c8a4d3c:
        func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
        pbVar19 = pbRam0c8a4928;
code_r0x0c8a475c:
        do {
          pbVar10 = pbRam0c8a4928;
          pbVar19 = pbVar19 + 1;
        } while (*pbVar19 != 0);
        uVar13 = (int)pbVar19 - (int)pbRam0c8a4928;
        func_0x0c7ba0dc(unaff_r7 + 0x12,5);
        unaff_r6 = (byte *)unaff_r7[0x12];
        iVar18 = uVar13 * 6 + 2;
        puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
        puVar16 = *(undefined1 **)(unaff_r6 + 0x10);
        if (puVar16 < puVar11 + iVar18) {
          iVar6 = *(int *)(unaff_r6 + 8);
          if (iVar6 == 0) {
            if (*(int *)unaff_r6 == 0) {
              uVar3 = func_0x0c6896b8(1);
              iVar6 = *(int *)(unaff_r6 + 8);
              puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
              *(undefined4 *)unaff_r6 = uVar3;
              *(undefined4 *)(unaff_r6 + 4) = uVar3;
            }
            puVar16 = *(undefined1 **)(unaff_r6 + 0x14);
          }
          else {
            puVar16 = puVar16 + (((uint)(puVar16 + (1 - iVar6)) >> 1) - iVar6);
          }
          puVar22 = (undefined1 *)(iVar18 + ((int)puVar11 - iVar6));
          if (puVar22 < puVar16) {
            puVar22 = puVar16;
          }
          unaff_r7[2] = (int)puVar11 - iVar6;
          if (puVar22 == (undefined1 *)0x0) {
            func_0x0c13904c();
            iVar6 = unaff_r7[2];
            iVar18 = 0;
          }
          else {
            iVar18 = func_0x0c1390e4(iVar6,puVar22);
            iVar6 = unaff_r7[2];
          }
          puVar11 = (undefined1 *)(iVar6 + iVar18);
          puVar16 = puVar22 + iVar18;
          *(int *)(unaff_r6 + 8) = iVar18;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
          *(undefined1 **)(unaff_r6 + 0x10) = puVar16;
        }
        if (puVar11 + 1 <= puVar16) {
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11 + 1;
          *puVar11 = 0x22;
          iVar18 = iRam0c8a4920;
          if (uVar13 != 0) {
            cVar25 = '\0';
            pbVar19 = pbRam0c8a4928;
            while( true ) {
              pbVar14 = *(byte **)(unaff_r6 + 0xc);
              pbVar9 = pbVar19 + 1;
              bVar1 = *pbVar19;
              pbVar19 = pbVar14 + 1;
              if (cVar25 == '\0') {
                if (*(byte **)(unaff_r6 + 0x10) < pbVar19) goto code_r0x0c8a467c;
                *(byte **)(unaff_r6 + 0xc) = pbVar19;
                *pbVar14 = bVar1;
              }
              else {
                if (*(byte **)(unaff_r6 + 0x10) < pbVar19) goto code_r0x0c8a467c;
                *(byte **)(unaff_r6 + 0xc) = pbVar19;
                *pbVar14 = 0x5c;
                pcVar23 = *(char **)(unaff_r6 + 0xc);
                pcVar21 = pcVar23 + 1;
                if (*(char **)(unaff_r6 + 0x10) < pcVar21) goto code_r0x0c8a467c;
                *(char **)(unaff_r6 + 0xc) = pcVar21;
                *pcVar23 = cVar25;
                if (cVar25 == 'u') {
                  puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
                  puVar11 = puVar16 + 1;
                  if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto code_r0x0c8a467c;
                  *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
                  *puVar16 = 0x30;
                  puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
                  puVar11 = puVar16 + 1;
                  if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto code_r0x0c8a467c;
                  *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
                  *puVar16 = 0x30;
                  iVar6 = iRam0c8a4ed0;
                  puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
                  uVar7 = *(undefined1 *)(iRam0c8a4ed0 + (uint)(bVar1 >> 4));
                  puVar16 = puVar11 + 1;
                  if (*(undefined1 **)(unaff_r6 + 0x10) < puVar16) goto code_r0x0c8a467c;
                  *(undefined1 **)(unaff_r6 + 0xc) = puVar16;
                  *puVar11 = uVar7;
                  uVar7 = *(undefined1 *)(iVar6 + (bVar1 & 0xf));
                  puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
                  puVar16 = puVar11 + 1;
                  if (*(undefined1 **)(unaff_r6 + 0x10) < puVar16) goto code_r0x0c8a467c;
                  *(undefined1 **)(unaff_r6 + 0xc) = puVar16;
                  *puVar11 = uVar7;
                }
              }
              if (uVar13 <= (uint)((int)pbVar9 - (int)pbVar10)) break;
              cVar25 = *(char *)(iVar18 + (uint)*pbVar9);
              pbVar19 = pbVar9;
            }
          }
          puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar11 = puVar16 + 1;
          if (puVar11 <= *(undefined1 **)(unaff_r6 + 0x10)) {
            *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
            *puVar16 = 0x22;
            uVar3 = func_0x0c4c8aac(*(undefined4 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 4),
                                    0xff);
            unaff_r7[5] = uVar3;
            func_0x0c9712ac(unaff_r7 + 9);
            if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
              unaff_r6 = (byte *)unaff_r7[0xb];
            }
            else {
              unaff_r6 = (byte *)((int)unaff_r7 + 0x25);
            }
            unaff_r4 = (byte *)(uint)*unaff_r6;
            pbVar19 = unaff_r6;
            if (unaff_r4 == (byte *)0x0) goto code_r0x0c8a51f2;
            do {
              pbVar19 = pbVar19 + 1;
            } while (*pbVar19 != 0);
            unaff_r4 = pbVar19 + -(int)unaff_r6;
            iVar18 = (int)unaff_r4 * 6 + 2;
            do {
              func_0x0c7ba0dc(unaff_r7 + 0x12,5);
              piVar20 = (int *)unaff_r7[0x12];
              puVar16 = (undefined1 *)piVar20[3];
              puVar11 = (undefined1 *)piVar20[4];
              if (puVar11 < puVar16 + iVar18) {
                iVar6 = piVar20[2];
                if (iVar6 == 0) {
                  if (*piVar20 == 0) {
                    iVar5 = func_0x0c6896b8(1);
                    iVar6 = piVar20[2];
                    puVar16 = (undefined1 *)piVar20[3];
                    *piVar20 = iVar5;
                    piVar20[1] = iVar5;
                  }
                  puVar11 = (undefined1 *)piVar20[5];
                }
                else {
                  puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar6)) >> 1) - iVar6);
                }
                iVar5 = (int)puVar16 - iVar6;
                puVar22 = (undefined1 *)(iVar18 + iVar5);
                if ((undefined1 *)(iVar18 + iVar5) < puVar11) {
                  puVar22 = puVar11;
                }
                if (puVar22 == (undefined1 *)0x0) {
                  func_0x0c13904c();
                  piVar20[2] = 0;
                  piVar20[3] = iVar5;
                  piVar20[4] = 0;
                  break;
                }
                iVar18 = func_0x0c1390e4(iVar6,puVar22);
                puVar16 = (undefined1 *)(iVar18 + iVar5);
                puVar11 = puVar22 + iVar18;
                piVar20[2] = iVar18;
                piVar20[3] = (int)puVar16;
                piVar20[4] = (int)puVar11;
              }
              if (puVar11 < puVar16 + 1) break;
              piVar20[3] = (int)(puVar16 + 1);
              *puVar16 = 0x22;
              iVar18 = iRam0c8a4eb0;
              pbVar19 = unaff_r6;
              if (unaff_r4 != (byte *)0x0) {
                do {
                  pbVar10 = pbVar19 + 1;
                  bVar1 = *pbVar19;
                  pbVar19 = (byte *)piVar20[3];
                  cVar25 = *(char *)(iVar18 + (uint)bVar1);
                  pbVar14 = pbVar19 + 1;
                  if (cVar25 == '\0') {
                    if ((byte *)piVar20[4] < pbVar14) goto code_r0x0c8a467c;
                    piVar20[3] = (int)pbVar14;
                    *pbVar19 = bVar1;
                  }
                  else {
                    if ((byte *)piVar20[4] < pbVar14) goto code_r0x0c8a467c;
                    piVar20[3] = (int)pbVar14;
                    *pbVar19 = 0x5c;
                    pcVar23 = (char *)piVar20[3];
                    pcVar21 = pcVar23 + 1;
                    if ((char *)piVar20[4] < pcVar21) goto code_r0x0c8a467c;
                    piVar20[3] = (int)pcVar21;
                    *pcVar23 = cVar25;
                    if (cVar25 == 'u') {
                      puVar11 = (undefined1 *)piVar20[3];
                      puVar16 = puVar11 + 1;
                      if ((undefined1 *)piVar20[4] < puVar16) goto code_r0x0c8a467c;
                      piVar20[3] = (int)puVar16;
                      *puVar11 = 0x30;
                      puVar16 = (undefined1 *)piVar20[3];
                      puVar11 = puVar16 + 1;
                      if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
                      piVar20[3] = (int)puVar11;
                      *puVar16 = 0x30;
                      iVar6 = iRam0c8a5388;
                      puVar16 = (undefined1 *)piVar20[3];
                      uVar7 = *(undefined1 *)(iRam0c8a5388 + (uint)(bVar1 >> 4));
                      puVar11 = puVar16 + 1;
                      if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
                      piVar20[3] = (int)puVar11;
                      *puVar16 = uVar7;
                      uVar7 = *(undefined1 *)(iVar6 + (bVar1 & 0xf));
                      puVar16 = (undefined1 *)piVar20[3];
                      puVar11 = puVar16 + 1;
                      if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
                      piVar20[3] = (int)puVar11;
                      *puVar16 = uVar7;
                    }
                  }
                  pbVar19 = pbVar10;
                } while (pbVar10 + -(int)unaff_r6 < unaff_r4);
              }
              puVar16 = (undefined1 *)piVar20[3];
              puVar11 = puVar16 + 1;
              if ((undefined1 *)piVar20[4] < puVar11) break;
              piVar20[3] = (int)puVar11;
              *puVar16 = 0x22;
              unaff_r4 = pbRam0c8a4eb4;
              if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
                unaff_r4 = pbRam0c8a4eb4;
              }
              do {
                pbVar19 = pbRam0c8a4eb4;
                unaff_r4 = unaff_r4 + 1;
              } while (*unaff_r4 != 0);
              func_0x0c7ba0dc(unaff_r7 + 0x12,5);
              func_0x0c89fc80(unaff_r7 + 0x12,pbRam0c8a4eb4,(int)unaff_r4 - (int)pbVar19);
              func_0x0c7ba0dc(unaff_r7 + 0x12,4);
              pbVar19 = (byte *)unaff_r7[0x16];
              pbVar10 = (byte *)unaff_r7[0x17];
              unaff_r8 = pbVar19 + 8;
              if (pbVar10 < unaff_r8) {
                unaff_r6 = (byte *)unaff_r7[0x15];
                if (unaff_r6 == (byte *)0x0) {
                  if (unaff_r7[0x13] == 0) {
                    uVar3 = func_0x0c6896b8(1);
                    unaff_r7[0x13] = uVar3;
                    unaff_r7[0x14] = uVar3;
                  }
                  pbVar10 = (byte *)unaff_r7[0x18];
                }
                else {
                  pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6)
                  ;
                }
                pbVar14 = pbVar19 + (8 - (int)unaff_r6);
                if (pbVar19 + (8 - (int)unaff_r6) < pbVar10) {
                  pbVar14 = pbVar10;
                }
                if (pbVar14 == (byte *)0x0) {
                  func_0x0c13904c(unaff_r6);
                  break;
                }
                iVar18 = func_0x0c1390e4(unaff_r6,pbVar14);
                pbVar19 = pbVar19 + (iVar18 - (int)unaff_r6);
                unaff_r4 = pbVar14 + iVar18;
                unaff_r8 = pbVar19 + 8;
                unaff_r7[0x15] = iVar18;
                unaff_r7[0x16] = pbVar19;
                unaff_r7[0x17] = unaff_r4;
                if (unaff_r4 < unaff_r8) break;
              }
              unaff_r7[0x16] = unaff_r8;
              if (pbVar19 != (byte *)0x0) {
                pbVar19[0] = 0;
                pbVar19[1] = 0;
                pbVar19[2] = 0;
                pbVar19[3] = 0;
                pbVar19[4] = 1;
              }
              unaff_r9 = (int *)unaff_r7[0x12];
              puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r9);
              *puVar11 = 0x5b;
              puVar8 = *(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0xc);
              uVar13 = (int)unaff_r8 - (int)unaff_r7[0x15];
              if (*(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0x10) != puVar8) {
                if (unaff_r8 == (byte *)unaff_r7[0x15]) {
                  uVar13 = 0;
                  unaff_r7[3] = 0;
code_r0x0c8a50de:
                  pbVar9 = (byte *)puVar8[uVar13];
                  if (*(char *)(unaff_r7 + 0x1a) != '\0') {
                    func_0x0c1241d4(uRam0c8a574c,0x1c4,0);
code_r0x0c8a571c:
                    unaff_r7[3] = pbVar9;
                    func_0x0c13904c();
                    iVar18 = unaff_r7[3];
                    unaff_r9[2] = (int)unaff_r6;
                    unaff_r9[3] = iVar18;
                    unaff_r9[4] = (int)unaff_r6;
                    break;
                  }
                  *(undefined1 *)(unaff_r7 + 0x1a) = 1;
                  unaff_r4 = (byte *)unaff_r9[3];
                  pbVar10 = (byte *)unaff_r9[4];
                  pbVar19 = unaff_r4 + 0xb;
                  if (pbVar10 < pbVar19) {
                    iVar18 = unaff_r9[2];
                    if (iVar18 == 0) {
                      if (*unaff_r9 == 0) {
                        iVar6 = func_0x0c6896b8(1);
                        iVar18 = unaff_r9[2];
                        unaff_r4 = (byte *)unaff_r9[3];
                        *unaff_r9 = iVar6;
                        unaff_r9[1] = iVar6;
                      }
                      pbVar10 = (byte *)unaff_r9[5];
                    }
                    else {
                      pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - iVar18)) >> 1) - iVar18);
                    }
                    iVar6 = (int)unaff_r4 - iVar18;
                    pbVar19 = (byte *)(iVar6 + 0xb);
                    if ((byte *)(iVar6 + 0xb) < pbVar10) {
                      pbVar19 = pbVar10;
                    }
                    if (pbVar19 == (byte *)0x0) {
                      func_0x0c13904c();
                      unaff_r9[2] = 0;
                      unaff_r9[3] = iVar6;
                      unaff_r9[4] = 0;
                      unaff_r6 = (byte *)0x0;
                      break;
                    }
                    iVar18 = func_0x0c1390e4(iVar18,pbVar19);
                    unaff_r4 = (byte *)(iVar6 + iVar18);
                    unaff_r6 = pbVar19 + iVar18;
                    pbVar19 = unaff_r4 + 0xb;
                    unaff_r9[2] = iVar18;
                    unaff_r9[3] = (int)unaff_r4;
                    unaff_r9[4] = (int)unaff_r6;
                    if (unaff_r6 < pbVar19) break;
                  }
                  unaff_r9[3] = (int)pbVar19;
                  pbVar10 = unaff_r4;
                  if ((int)pbVar9 < 0) {
                    pbVar9 = (byte *)-(int)pbVar9;
                    *unaff_r4 = 0x2d;
                    pbVar10 = unaff_r4 + 1;
                  }
                  iVar6 = iRam0c8a5734;
                  iVar18 = iRam0c8a5360;
                  if (pbVar9 < (byte *)0x2710) {
                    uVar13 = (uint)((ulonglong)uRam0c8a5730 * ZEXT48(pbVar9) >> 0x25);
                    pbVar19 = pbVar9 + uVar13 * -100;
                    if (pbVar9 < (byte *)0x3e8) {
                      iVar6 = iRam0c8a58c4;
                      if ((byte *)0x63 < pbVar9) goto code_r0x0c8a5420;
                      iVar18 = iRam0c8a5738;
                      if ((byte *)0x9 < pbVar9) {
                        iVar18 = iRam0c8a58c4 + 1;
                        pbVar14 = pbVar10;
                        goto code_r0x0c8a542a;
                      }
                    }
                    else {
                      *pbVar10 = *(byte *)(iRam0c8a5734 + uVar13 * 2);
                      pbVar10 = pbVar10 + 1;
code_r0x0c8a5420:
                      iVar18 = iRam0c8a5738;
                      *pbVar10 = *(byte *)(iRam0c8a5738 + uVar13 * 2);
                      pbVar14 = pbVar10 + 1;
code_r0x0c8a542a:
                      pbVar10 = pbVar14 + 1;
                      *pbVar14 = *(byte *)(iVar6 + (int)pbVar19 * 2);
                    }
                    pbVar14 = pbVar10 + 1;
                    *pbVar10 = *(byte *)(iVar18 + (int)pbVar19 * 2);
                  }
                  else if (pbRam0c8a5370 < pbVar9) {
                    uVar24 = (uint)((ulonglong)uRam0c8a5354 * ZEXT48(pbVar9) >> 0x39);
                    uVar13 = (int)pbVar9 - iRam0c8a5358 * uVar24;
                    if (pbRam0c8a535c < pbVar9) {
                      pbVar4 = pbVar10 + 2;
                      *pbVar10 = *(byte *)(iRam0c8a5360 + uVar24 * 2);
                      iVar5 = iVar18 + 1;
                      pbVar10[1] = *(byte *)(iVar5 + uVar24 * 2);
                      iVar6 = iVar18;
                    }
                    else {
                      pbVar4 = pbVar10 + 1;
                      *pbVar10 = (byte)((ulonglong)uRam0c8a5354 * ZEXT48(pbVar9) >> 0x39) + 0x30;
                      iVar5 = iVar6 + 1;
                    }
                    uVar24 = (uint)((ulonglong)uRam0c8a5364 * (ulonglong)uVar13 >> 0x2d);
                    uVar13 = uVar13 + uVar24 * -10000;
                    pbVar14 = pbVar4 + 8;
                    uVar27 = (uint)((ulonglong)uRam0c8a5368 * (ulonglong)uVar24 >> 0x25);
                    uVar26 = (uint)((ulonglong)uRam0c8a5368 * (ulonglong)uVar13 >> 0x25);
                    iVar18 = uVar24 + uVar27 * -100;
                    pbVar19 = (byte *)(uVar13 + uVar26 * -100);
                    bVar1 = *(byte *)(iVar6 + uVar27 * 2);
                    unaff_r8 = (byte *)(uint)bVar1;
                    *pbVar4 = bVar1;
                    pbVar4[1] = *(byte *)(iVar5 + uVar27 * 2);
                    pbVar4[2] = *(byte *)(iVar6 + iVar18 * 2);
                    pbVar4[3] = *(byte *)(iVar5 + iVar18 * 2);
                    pbVar4[4] = *(byte *)(iVar6 + uVar26 * 2);
                    bVar1 = *(byte *)(iVar5 + uVar26 * 2);
                    unaff_r6 = (byte *)(uint)bVar1;
                    pbVar4[5] = bVar1;
                    pbVar4[6] = *(byte *)(iVar6 + (int)pbVar19 * 2);
                    pbVar4[7] = *(byte *)(iVar5 + (int)pbVar19 * 2);
                  }
                  else {
                    unaff_r8 = (byte *)0x64;
                    uVar24 = (uint)((ulonglong)uRam0c8a5740 * ZEXT48(pbVar9) >> 0x2d);
                    uVar26 = (uint)((ulonglong)uRam0c8a5730 * (ulonglong)uVar24 >> 0x25);
                    iVar18 = uVar24 + uVar26 * -100;
                    uVar13 = (uint)((ulonglong)uRam0c8a5730 * ZEXT48(pbVar9 + uVar24 * -10000) >>
                                   0x25);
                    unaff_r6 = pbVar9 + uVar24 * -10000 + uVar13 * -100;
                    if (pbVar9 < pbRam0c8a5750) {
                      iVar6 = iRam0c8a58c4;
                      if (pbRam0c8a5744 < pbVar9) goto code_r0x0c8a55e0;
                      iVar5 = iRam0c8a5734 + 1;
                      iVar6 = iRam0c8a5734;
                      pbVar19 = pbVar10;
                      if (pbRam0c8a5748 < pbVar9) goto code_r0x0c8a55ea;
                    }
                    else {
                      *pbVar10 = *(byte *)(iRam0c8a5734 + uVar26 * 2);
                      pbVar10 = pbVar10 + 1;
code_r0x0c8a55e0:
                      iVar5 = iRam0c8a5738;
                      *pbVar10 = *(byte *)(iRam0c8a5738 + uVar26 * 2);
                      pbVar19 = pbVar10 + 1;
code_r0x0c8a55ea:
                      pbVar10 = pbVar19 + 1;
                      *pbVar19 = *(byte *)(iVar6 + iVar18 * 2);
                    }
                    pbVar14 = pbVar10 + 5;
                    *pbVar10 = *(byte *)(iVar5 + iVar18 * 2);
                    bVar1 = *(byte *)(iVar6 + uVar13 * 2);
                    pbVar19 = (byte *)(uint)bVar1;
                    pbVar10[1] = bVar1;
                    pbVar10[2] = *(byte *)(iVar5 + uVar13 * 2);
                    pbVar10[3] = *(byte *)(iVar6 + (int)unaff_r6 * 2);
                    pbVar10[4] = *(byte *)(iVar5 + (int)unaff_r6 * 2);
                  }
                  uVar13 = 0xb - ((int)pbVar14 - (int)unaff_r4);
                  if (uVar13 <= (uint)(unaff_r9[3] - unaff_r9[2])) goto code_r0x0c8a51c6;
                  goto code_r0x0c8a50a8;
                }
                pbVar10 = (byte *)*puVar8;
                if (uVar13 < 8) goto code_r0x0c8a523c;
                unaff_r7[1] = unaff_r11;
                unaff_r7[2] = unaff_r10;
                unaff_r11 = 0;
                uVar13 = *(uint *)(unaff_r8 + -8);
                bVar1 = unaff_r8[-4];
                *unaff_r7 = pbVar19;
                unaff_r4 = pbVar10;
                goto joined_r0x0c8a4d2a;
              }
              if (7 < uVar13) goto code_r0x0c8a52b2;
code_r0x0c8a51e8:
              func_0x0c1241d4(uRam0c8a5374,0xe4,0);
code_r0x0c8a51f2:
              iVar18 = 2;
            } while( true );
          }
        }
        goto code_r0x0c8a467c;
      }
      goto code_r0x0c8a4c7e;
    }
    pbVar10 = (byte *)unaff_r9[3];
    pbVar9 = (byte *)unaff_r9[4];
    pbVar14 = pbVar10 + 1;
    uVar28 = CONCAT44(pbVar9,pbVar14);
    pbVar19 = pbVar10;
    if (unaff_r6 != (byte *)0x0) goto code_r0x0c8a50b2;
    if ((uVar13 & 1) == 0) {
      unaff_r6 = (byte *)0x2c;
    }
    else {
      unaff_r6 = (byte *)0x3a;
    }
    if (pbVar9 < pbVar14) {
      iVar6 = unaff_r9[2];
      if (iVar6 == 0) {
        if (*unaff_r9 == 0) {
          iVar18 = func_0x0c6896b8(1);
          iVar6 = unaff_r9[2];
          pbVar10 = (byte *)unaff_r9[3];
          *unaff_r9 = iVar18;
          unaff_r9[1] = iVar18;
        }
        pbVar9 = (byte *)unaff_r9[5];
      }
      else {
        pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar6)) >> 1) - iVar6);
      }
      iVar18 = (int)pbVar10 - iVar6;
      unaff_r10 = (byte *)(iVar18 + 1);
      if ((byte *)(iVar18 + 1) < pbVar9) {
        unaff_r10 = pbVar9;
      }
      if (unaff_r10 == (byte *)0x0) goto code_r0x0c8a57a6;
      iVar6 = func_0x0c1390e4(iVar6,unaff_r10);
      pbVar10 = (byte *)(iVar18 + iVar6);
      unaff_r9[2] = iVar6;
      unaff_r9[3] = (int)pbVar10;
      pbVar14 = pbVar10 + 1;
      unaff_r9[4] = (int)(unaff_r10 + iVar6);
      if (unaff_r10 + iVar6 < pbVar14) goto code_r0x0c8a467c;
    }
    unaff_r9[3] = (int)pbVar14;
    *pbVar10 = (byte)unaff_r6;
    goto code_r0x0c8a4c70;
  }
  goto code_r0x0c8a50a8;
code_r0x0c8a51c6:
  iVar18 = unaff_r7[3];
  unaff_r9[3] = unaff_r9[3] - uVar13;
  uVar13 = iVar18 + 1U & 0xffff;
  iVar18 = *(int *)(unaff_r11 + 0x2a0);
  unaff_r7[3] = uVar13;
  puVar8 = *(undefined4 **)(unaff_r10 + iVar18 + 0xc);
  if ((uint)(*(int *)(unaff_r10 + iVar18 + 0x10) - (int)puVar8 >> 2) <= uVar13)
  goto code_r0x0c8a51e8;
  goto code_r0x0c8a50de;
code_r0x0c8a52b2:
  pbVar10 = unaff_r4;
  if (unaff_r8[-4] == 0) goto code_r0x0c8a5232;
  unaff_r7[0x16] = pbVar19;
  puVar11 = (undefined1 *)func_0x0c89fb74(unaff_r9);
  unaff_r8 = pbRam0c8a5380;
  *puVar11 = 0x5d;
  pbVar19 = unaff_r8;
  do {
    pbVar19 = pbVar19 + 1;
  } while (*pbVar19 != 0);
  unaff_r6 = pbVar19 + -(int)unaff_r8;
  func_0x0c7ba0dc(unaff_r7 + 0x12,5);
  piVar20 = (int *)unaff_r7[0x12];
  unaff_r9 = (int *)((int)unaff_r6 * 6 + 2);
  puVar11 = (undefined1 *)piVar20[3];
  puVar16 = (undefined1 *)piVar20[4];
  if (puVar16 < puVar11 + (int)unaff_r9) {
    iVar18 = piVar20[2];
    if (iVar18 == 0) {
      if (*piVar20 == 0) {
        iVar6 = func_0x0c6896b8(1);
        iVar18 = piVar20[2];
        puVar11 = (undefined1 *)piVar20[3];
        *piVar20 = iVar6;
        piVar20[1] = iVar6;
      }
      piVar15 = (int *)piVar20[5];
    }
    else {
      piVar15 = (int *)(puVar16 + (((uint)(puVar16 + (1 - iVar18)) >> 1) - iVar18));
    }
    unaff_r7[2] = (int)puVar11 - iVar18;
    unaff_r9 = (int *)(((int)puVar11 - iVar18) + (int)unaff_r9);
    if (unaff_r9 < piVar15) {
      unaff_r9 = piVar15;
    }
    if (unaff_r9 == (int *)0x0) {
      func_0x0c13904c();
      iVar18 = 0;
    }
    else {
      iVar18 = func_0x0c1390e4(iVar18,unaff_r9);
    }
    puVar16 = (undefined1 *)(iVar18 + (int)unaff_r9);
    puVar11 = (undefined1 *)(unaff_r7[2] + iVar18);
    piVar20[2] = iVar18;
    piVar20[3] = (int)puVar11;
    piVar20[4] = (int)puVar16;
  }
  if (puVar11 + 1 <= puVar16) {
    piVar20[3] = (int)(puVar11 + 1);
    *puVar11 = 0x22;
    if (unaff_r6 != (byte *)0x0) {
      cVar25 = '\0';
      pbVar19 = pbRam0c8a5380;
      while( true ) {
        pbVar14 = (byte *)piVar20[3];
        pbVar10 = pbVar19 + 1;
        bVar1 = *pbVar19;
        pbVar19 = pbVar14 + 1;
        if (cVar25 == '\0') {
          if ((byte *)piVar20[4] < pbVar19) goto code_r0x0c8a467c;
          piVar20[3] = (int)pbVar19;
          *pbVar14 = bVar1;
        }
        else {
          if ((byte *)piVar20[4] < pbVar19) goto code_r0x0c8a467c;
          piVar20[3] = (int)pbVar19;
          *pbVar14 = 0x5c;
          pcVar23 = (char *)piVar20[3];
          pcVar21 = pcVar23 + 1;
          if ((char *)piVar20[4] < pcVar21) goto code_r0x0c8a467c;
          piVar20[3] = (int)pcVar21;
          *pcVar23 = cVar25;
          if (cVar25 == 'u') {
            puVar16 = (undefined1 *)piVar20[3];
            puVar11 = puVar16 + 1;
            if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar11;
            *puVar16 = 0x30;
            puVar16 = (undefined1 *)piVar20[3];
            puVar11 = puVar16 + 1;
            if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar11;
            *puVar16 = 0x30;
            iVar18 = iRam0c8a573c;
            pbVar19 = (byte *)piVar20[3];
            bVar2 = *(byte *)(iRam0c8a573c + (uint)(bVar1 >> 4));
            unaff_r9 = (int *)(uint)bVar2;
            pbVar14 = pbVar19 + 1;
            if ((byte *)piVar20[4] < pbVar14) goto code_r0x0c8a467c;
            piVar20[3] = (int)pbVar14;
            *pbVar19 = bVar2;
            uVar7 = *(undefined1 *)(iVar18 + (bVar1 & 0xf));
            puVar11 = (undefined1 *)piVar20[3];
            puVar16 = puVar11 + 1;
            if ((undefined1 *)piVar20[4] < puVar16) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar16;
            *puVar11 = uVar7;
          }
        }
        if (unaff_r6 <= pbVar10 + -(int)unaff_r8) break;
        cVar25 = *(char *)(iRam0c8a5384 + (uint)*pbVar10);
        pbVar19 = pbVar10;
      }
    }
    puVar16 = (undefined1 *)piVar20[3];
    puVar11 = puVar16 + 1;
    if (puVar11 <= (undefined1 *)piVar20[4]) {
      piVar20[3] = (int)puVar11;
      *puVar16 = 0x22;
      if (unaff_r10[*(int *)(unaff_r11 + 0x2a0) + 0x18] != 0) {
        func_0x0c7ba0dc(unaff_r7 + 0x12,2);
        unaff_r4 = (byte *)unaff_r7[0x12];
        puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
        puVar11 = *(undefined1 **)(unaff_r4 + 0x10);
        if (puVar16 + 4 <= puVar11) goto code_r0x0c8a555c;
        param_2 = 4;
        goto code_r0x0c8a5878;
      }
      func_0x0c7ba0dc(unaff_r7 + 0x12,1);
      unaff_r4 = (byte *)unaff_r7[0x12];
      puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
      puVar11 = *(undefined1 **)(unaff_r4 + 0x10);
      if (puVar11 < puVar16 + 5) {
code_r0x0c8a5844:
        func_0x0c8a44c0(unaff_r4,5);
        puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
        puVar11 = *(undefined1 **)(unaff_r4 + 0x10);
      }
      if (puVar16 + 1 <= puVar11) {
        *(undefined1 **)(unaff_r4 + 0xc) = puVar16 + 1;
        *puVar16 = 0x66;
        puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
        puVar11 = puVar16 + 1;
        if (puVar11 <= *(undefined1 **)(unaff_r4 + 0x10)) {
          *(undefined1 **)(unaff_r4 + 0xc) = puVar11;
          *puVar16 = 0x61;
          puVar16 = *(undefined1 **)(unaff_r4 + 0xc);
          puVar11 = puVar16 + 1;
          if (puVar11 <= *(undefined1 **)(unaff_r4 + 0x10)) {
            *(undefined1 **)(unaff_r4 + 0xc) = puVar11;
            *puVar16 = 0x6c;
            puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
            if (puVar11 + 1 <= *(undefined1 **)(unaff_r4 + 0x10)) {
              *(undefined1 **)(unaff_r4 + 0xc) = puVar11 + 1;
              uVar7 = 0x73;
              goto code_r0x0c8a49aa;
            }
          }
        }
      }
    }
  }
code_r0x0c8a467c:
  do {
    do {
      do {
        func_0x0c1241d4(uRam0c8a4924,0x81,0);
code_r0x0c8a4686:
        puVar16 = *(undefined1 **)(unaff_r6 + 0xc);
        puVar11 = puVar16 + 1;
      } while (*(undefined1 **)(unaff_r6 + 0x10) < puVar11);
      *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
      *puVar16 = 0x22;
      uVar3 = func_0x0c4c8aac((uint)*(uint3 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 7),0xff);
      unaff_r7[5] = uVar3;
      func_0x0c9712ac(unaff_r7 + 6);
      if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
        unaff_r6 = (byte *)unaff_r7[8];
      }
      else {
        unaff_r6 = (byte *)((int)unaff_r7 + 0x19);
      }
      pbVar19 = unaff_r6;
      if (*unaff_r6 == 0) {
        iVar18 = 2;
        uVar13 = 0;
      }
      else {
        do {
          pbVar19 = pbVar19 + 1;
        } while (*pbVar19 != 0);
        uVar13 = (int)pbVar19 - (int)unaff_r6;
        iVar18 = uVar13 * 6 + 2;
      }
      func_0x0c7ba0dc(unaff_r7 + 0x12,5);
      piVar20 = (int *)unaff_r7[0x12];
      puVar16 = (undefined1 *)piVar20[3];
      puVar11 = (undefined1 *)piVar20[4];
      if (puVar11 < puVar16 + iVar18) {
        iVar6 = piVar20[2];
        if (iVar6 == 0) {
          if (*piVar20 == 0) {
            iVar5 = func_0x0c6896b8(1);
            iVar6 = piVar20[2];
            puVar16 = (undefined1 *)piVar20[3];
            *piVar20 = iVar5;
            piVar20[1] = iVar5;
          }
          puVar11 = (undefined1 *)piVar20[5];
        }
        else {
          puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar6)) >> 1) - iVar6);
        }
        puVar22 = puVar16 + (iVar18 - iVar6);
        if (puVar16 + (iVar18 - iVar6) < puVar11) {
          puVar22 = puVar11;
        }
        if (puVar22 == (undefined1 *)0x0) {
          func_0x0c13904c();
          iVar18 = 0;
        }
        else {
          iVar18 = func_0x0c1390e4(iVar6,puVar22);
        }
        puVar16 = puVar16 + (iVar18 - iVar6);
        puVar11 = puVar22 + iVar18;
        piVar20[2] = iVar18;
        piVar20[3] = (int)puVar16;
        piVar20[4] = (int)puVar11;
      }
    } while (puVar11 < puVar16 + 1);
    piVar20[3] = (int)(puVar16 + 1);
    *puVar16 = 0x22;
    iVar18 = iRam0c8a4920;
    pbVar19 = unaff_r6;
    if (uVar13 != 0) {
      do {
        pbVar10 = pbVar19 + 1;
        bVar1 = *pbVar19;
        pbVar19 = (byte *)piVar20[3];
        cVar25 = *(char *)(iVar18 + (uint)bVar1);
        pbVar14 = pbVar19 + 1;
        if (cVar25 == '\0') {
          if ((byte *)piVar20[4] < pbVar14) goto code_r0x0c8a467c;
          piVar20[3] = (int)pbVar14;
          *pbVar19 = bVar1;
        }
        else {
          if ((byte *)piVar20[4] < pbVar14) goto code_r0x0c8a467c;
          piVar20[3] = (int)pbVar14;
          *pbVar19 = 0x5c;
          pcVar23 = (char *)piVar20[3];
          pcVar21 = pcVar23 + 1;
          if ((char *)piVar20[4] < pcVar21) goto code_r0x0c8a467c;
          piVar20[3] = (int)pcVar21;
          *pcVar23 = cVar25;
          if (cVar25 == 'u') {
            puVar11 = (undefined1 *)piVar20[3];
            puVar16 = puVar11 + 1;
            if ((undefined1 *)piVar20[4] < puVar16) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar16;
            *puVar11 = 0x30;
            puVar16 = (undefined1 *)piVar20[3];
            puVar11 = puVar16 + 1;
            if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar11;
            *puVar16 = 0x30;
            iVar6 = iRam0c8a492c;
            puVar16 = (undefined1 *)piVar20[3];
            uVar7 = *(undefined1 *)(iRam0c8a492c + (uint)(bVar1 >> 4));
            puVar11 = puVar16 + 1;
            if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar11;
            *puVar16 = uVar7;
            uVar7 = *(undefined1 *)(iVar6 + (bVar1 & 0xf));
            puVar16 = (undefined1 *)piVar20[3];
            puVar11 = puVar16 + 1;
            if ((undefined1 *)piVar20[4] < puVar11) goto code_r0x0c8a467c;
            piVar20[3] = (int)puVar11;
            *puVar16 = uVar7;
          }
        }
        pbVar19 = pbVar10;
      } while ((uint)((int)pbVar10 - (int)unaff_r6) < uVar13);
    }
    puVar16 = (undefined1 *)piVar20[3];
    puVar11 = puVar16 + 1;
  } while ((undefined1 *)piVar20[4] < puVar11);
  piVar20[3] = (int)puVar11;
  *puVar16 = 0x22;
  pbVar19 = pbRam0c8a4928;
  if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) goto code_r0x0c8a4d3c;
  goto code_r0x0c8a475c;
code_r0x0c8a5232:
  func_0x0c1241d4(uRam0c8a5374,0xe5,0);
code_r0x0c8a523c:
  pbVar9 = (byte *)0x0;
  func_0x0c1241d4(uRam0c8a536c,0x90);
code_r0x0c8a5246:
  iVar6 = iRam0c8a5360;
  unaff_r4 = pbVar10 + 1;
  *pbVar10 = (char)unaff_r6 + 0x30;
  iVar18 = iVar6 + 1;
code_r0x0c8a502c:
  uVar24 = (uint)((ulonglong)uRam0c8a5364 * ZEXT48(pbVar19) >> 0x2d);
  pbVar14 = unaff_r4 + 8;
  uVar26 = (uint)((ulonglong)uRam0c8a5368 * (ulonglong)uVar24 >> 0x25);
  uVar13 = (uint)((ulonglong)uRam0c8a5368 * ZEXT48(pbVar19 + uVar24 * -10000) >> 0x25);
  iVar5 = uVar24 + uVar26 * -100;
  pbVar19 = pbVar19 + uVar24 * -10000 + uVar13 * -100;
  bVar1 = *(byte *)(iVar6 + uVar26 * 2);
  unaff_r10 = (byte *)(uint)bVar1;
  *unaff_r4 = bVar1;
  unaff_r4[1] = *(byte *)(iVar18 + uVar26 * 2);
  unaff_r4[2] = *(byte *)(iVar6 + iVar5 * 2);
  unaff_r4[3] = *(byte *)(iVar18 + iVar5 * 2);
  unaff_r4[4] = *(byte *)(iVar6 + uVar13 * 2);
  bVar1 = *(byte *)(iVar18 + uVar13 * 2);
  unaff_r6 = (byte *)(uint)bVar1;
  unaff_r4[5] = bVar1;
  unaff_r4[6] = *(byte *)(iVar6 + (int)pbVar19 * 2);
  unaff_r4[7] = *(byte *)(iVar18 + (int)pbVar19 * 2);
  goto code_r0x0c8a4ce4;
}

