// FUN_0cb15eb8 @ 0xcb15eb8  (thumb)

undefined4 FUN_0cb15eb8(uint param_1,short param_2)

{
  short *psVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint *puVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  float *pfVar12;
  short *psVar13;
  char *pcVar14;
  char cVar15;
  undefined1 uVar16;
  uint uVar17;
  ushort *puVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  uint *puVar25;
  uint *puVar26;
  float *pfVar27;
  bool bVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  char cStack_60;
  
  puVar25 = puRam201492d8;
  uVar7 = (ushort)puRam201492d8[0x837];
  bVar28 = uVar7 < 1000;
  if (bVar28) {
    param_2 = uVar7 + 1;
    puVar11 = puRam201492d8 + uVar7;
  }
  else {
    puVar11 = (uint *)0x1;
  }
  if (bVar28) {
    *(short *)(puRam201492d8 + 0x837) = param_2;
  }
  if (bVar28) {
    puVar11[1] = param_1;
  }
  if (!bVar28) {
    *(short *)(puVar25 + 0x837) = (short)puVar11;
  }
  if (!bVar28) {
    puVar25[1] = param_1;
  }
  *puVar25 = *puVar25 + 1;
  FUN_0cb15c40();
  if (*puRam201492d8 < 1000) {
    return 1;
  }
  if ((*puRam201492d8 - 1000) % 700 != 0) {
    return 1;
  }
  FUN_0cb15bae(puRam201492d8 + 1,(short)puRam201492d8[0x837]);
  FUN_0cb15bae(puRam201492d8 + 0x3e9,(short)puRam201492d8[0x837]);
  puVar25 = puRam201492d8;
  func_0x0cbbb510(puRam201492d8 + 0x7d1,0,0x5a);
  func_0x0cbbb510((int)puVar25 + 0x1f9e,0,0x5a);
  func_0x0cbbb510(puVar25 + 0x7fe,0,0x5a);
  func_0x0cbbb510((int)puVar25 + 0x2052,0,0x5a);
  func_0x0cbbb510(puVar25 + 0x82b,0);
  puVar25[0x836] = 0;
  *(undefined2 *)(puVar25 + 0x837) = 0;
  pfVar12 = (float *)(puVar25 + 0x3ea);
  uVar8 = 0;
  do {
    pfVar24 = pfVar12 + -2;
    uVar17 = 1;
    sVar6 = 0;
    pfVar22 = pfVar24;
    pfVar27 = pfVar12;
    do {
      if (((uVar17 & 0xffff) <= (uVar8 & 0xffff)) && (uVar17 + uVar8 < 1000)) {
        if ((pfVar12[-1] <= *pfVar22) || ((int)((uint)(pfVar12[-1] < *pfVar27) << 0x1f) < 0))
        goto LAB_0cb16010;
        sVar6 = sVar6 + 1;
      }
      uVar17 = uVar17 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar22 = pfVar22 + -1;
    } while (uVar17 != 0x1a);
    bVar2 = (byte)puVar25[0x836];
    if ((bVar2 < 0x2d) && (sVar6 == 0x19)) {
      *(byte *)(puVar25 + 0x836) = bVar2 + 1;
      *(short *)((int)puVar25 + (bVar2 + 4000) * 2 + 4) = (short)uVar8;
    }
LAB_0cb16010:
    uVar17 = 1;
    sVar6 = 0;
    pfVar22 = pfVar12;
    do {
      if (((uVar17 & 0xffff) <= (uVar8 & 0xffff)) && (uVar17 + uVar8 < 1000)) {
        fVar36 = pfVar12[-1];
        if ((fVar36 < *pfVar24 == (NAN(fVar36) || NAN(*pfVar24))) ||
           (fVar35 = *pfVar22, fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35))))
        goto LAB_0cb16076;
        sVar6 = sVar6 + 1;
      }
      uVar17 = uVar17 + 1;
      pfVar22 = pfVar22 + 1;
      pfVar24 = pfVar24 + -1;
    } while (uVar17 != 0x1a);
    bVar2 = *(byte *)((int)puVar25 + 0x20d9);
    if ((bVar2 < 0x2d) && (sVar6 == 0x19)) {
      *(byte *)((int)puVar25 + 0x20d9) = bVar2 + 1;
      *(short *)((int)puVar25 + (bVar2 + 0xfcc) * 2 + 6) = (short)uVar8;
    }
LAB_0cb16076:
    uVar8 = uVar8 + 1;
    pfVar12 = pfVar12 + 1;
  } while (uVar8 != 1000);
  uVar29 = FUN_0cb15750(puVar25 + 1,1000,0);
  fVar30 = (float)FUN_0cb15818(puRam201492d8 + 0x3e9,puRam201492d8 + 0x7d1,
                               (char)puRam201492d8[0x836]);
  fVar31 = (float)FUN_0cb15818(puRam201492d8 + 0x3e9,(int)puRam201492d8 + 0x1f9e,
                               *(undefined1 *)((int)puRam201492d8 + 0x20d9));
  uVar39 = FUN_0ca9d35c(uVar29);
  uVar29 = norflash_calib_magic_word_valid_4
                     (0x47ae147b,0xbf947ae1,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  uVar39 = FUN_0caa0870(uVar29);
  uVar39 = FUN_0ca9d0a0((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x3ff00000);
  norflash_calib_magic_word_valid_4(0,0x3ff00000,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  fVar36 = (float)FUN_0ca9d9fc();
  uVar39 = FUN_0ca9d35c(fVar30 * fVar31);
  uVar29 = norflash_calib_magic_word_valid_4
                     (0xa3d70a4,0xbfd0a3d7,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  uVar39 = FUN_0caa0870(uVar29);
  uVar39 = FUN_0ca9d0a0((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x3ff00000);
  norflash_calib_magic_word_valid_4(0,0x3ff00000,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  fVar35 = (float)FUN_0ca9d9fc();
  uVar39 = FUN_0ca9d35c(fVar30);
  iVar4 = FUN_0ca9d92c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0xcccccccd,0x3feccccc);
  if (iVar4 == 0) {
    uVar39 = FUN_0ca9d35c(fVar31);
    iVar4 = FUN_0ca9d92c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0xcccccccd,0x3feccccc);
    if (iVar4 != 0) goto LAB_0cb1616c;
  }
  else {
LAB_0cb1616c:
    fVar35 = fVar35 * 0.5;
  }
  puVar11 = puRam201492d8;
  puVar10 = puRam201492d8 + 0x7d1;
  uVar8 = puRam201492d8[0x836];
  puVar5 = puRam201492d8 + 0x3e9;
  puVar18 = (ushort *)((int)puRam201492d8 + 0x1f42);
  puVar25 = puRam201492d8;
  for (uVar7 = 0; puVar25 = puVar25 + 1, uVar7 < (byte)uVar8; uVar7 = uVar7 + 1) {
    puVar18 = puVar18 + 1;
    *puVar25 = puVar5[*puVar18];
  }
  fVar30 = (float)FUN_0cb15448();
  bVar2 = *(byte *)((int)puRam201492d8 + 0x20d9);
  puVar25 = puVar11 + 0x7e7;
  puVar26 = puRam201492d8;
  for (uVar7 = 0; puVar26 = puVar26 + 1, uVar7 < bVar2; uVar7 = uVar7 + 1) {
    puVar25 = (uint *)((int)puVar25 + 2);
    *puVar26 = puVar5[*(ushort *)puVar25];
  }
  fVar31 = (float)FUN_0cb15448();
  puVar25 = puRam201492d8;
  iVar4 = 0;
  fVar30 = (fVar30 - fVar31) * 0.25;
  bVar2 = (byte)puRam201492d8[0x836];
  psVar13 = (short *)((int)puRam201492d8 + 0x1ff6);
  puVar26 = puVar10;
  while (iVar4 = iVar4 + 1, iVar4 < (int)(uint)bVar2) {
    psVar1 = (short *)((int)puVar26 + 2);
    uVar8 = *puVar26;
    puVar26 = (uint *)((int)puVar26 + 2);
    psVar13 = psVar13 + 1;
    *psVar13 = *psVar1 - (short)uVar8;
  }
  sVar6 = bVar2 - 1;
  if (bVar2 == 0) {
    sVar6 = 0;
  }
  fVar31 = (float)FUN_0cb15494(puVar25 + 0x7fe,sVar6,0x4b);
  puVar25 = puRam201492d8;
  uVar8 = (uint)(0.0 < fVar31 + 0.5) * (int)(fVar31 + 0.5) & 0xffff;
  if (199 < uVar8) {
    uVar8 = 200;
  }
  bVar2 = *(byte *)((int)puRam201492d8 + 0x20da);
  *(byte *)((int)puRam201492d8 + 0x20da) = bVar2 + 1;
  *(short *)((int)puVar25 + (bVar2 + 0xffc) * 2) = (short)puVar11[0x7d1];
  puVar18 = (ushort *)((int)puVar11 + 0x1f46);
  uVar7 = 1;
  while( true ) {
    puVar25 = puRam201492d8;
    bVar2 = *(byte *)((int)puRam201492d8 + 0x20da);
    iVar4 = bVar2 - 1;
    if ((byte)puRam201492d8[0x836] <= uVar7) break;
    uVar9 = (uint)*(ushort *)((int)puRam201492d8 + (bVar2 + 0xffb) * 2);
    uVar17 = uVar9;
    if (uVar8 < (*puVar18 - uVar9 & 0xffff)) {
      while( true ) {
        uVar20 = uVar17 + 1;
        uVar17 = uVar20 & 0xffff;
        if (*puVar18 <= uVar17) break;
        pfVar12 = (float *)(puVar5 + uVar17);
        fVar32 = *pfVar12;
        fVar31 = pfVar12[-1];
        if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) &&
           (fVar31 = pfVar12[1], fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))
           )) {
          iVar4 = FUN_0cb1551c(puVar5,uVar9,uVar17);
          iVar23 = FUN_0cb1551c(puVar5,uVar17,*puVar18);
          puVar25 = puRam201492d8;
          if (0x18 < (int)(*puVar18 - uVar17)) {
            fVar31 = *pfVar12;
            uVar3 = (undefined2)uVar20;
            if (((int)uVar8 < (int)(uVar17 - uVar9)) || ((int)(uVar17 - uVar9) < 0x19)) {
LAB_0cb165ea:
              if ((int)((uint)((float)puVar5[uVar9] < fVar31) << 0x1f) < 0) {
                *(undefined2 *)
                 ((int)puRam201492d8 + (*(byte *)((int)puRam201492d8 + 0x20da) + 0xffb) * 2) = uVar3
                ;
              }
            }
            else {
              fVar32 = (float)puVar5[uVar9] - (float)puVar5[iVar4];
              fVar37 = fVar31 - (float)puVar5[iVar4];
              if (((int)((uint)(fVar30 < fVar32) << 0x1f) < 0) &&
                 ((int)((uint)(fVar30 < fVar37) << 0x1f) < 0)) {
                bVar2 = *(byte *)((int)puRam201492d8 + 0x20da);
                *(byte *)((int)puRam201492d8 + 0x20da) = bVar2 + 1;
                *(undefined2 *)((int)puVar25 + (bVar2 + 0xffc) * 2) = uVar3;
                bVar2 = *(byte *)((int)puVar25 + 0x20db);
                *(byte *)((int)puVar25 + 0x20db) = bVar2 + 1;
              }
              else {
                if (((-1 < (int)((uint)(fVar30 < fVar32 + fVar32) << 0x1f)) ||
                    (-1 < (int)((uint)(fVar30 < fVar37 + fVar37) << 0x1f))) ||
                   (-1 < (int)((uint)(fVar30 < fVar31 - (float)puVar5[iVar23]) << 0x1f)))
                goto LAB_0cb165ea;
                bVar2 = *(byte *)((int)puRam201492d8 + 0x20da);
                *(byte *)((int)puRam201492d8 + 0x20da) = bVar2 + 1;
                *(undefined2 *)((int)puVar25 + (bVar2 + 0xffc) * 2) = uVar3;
                bVar2 = *(byte *)((int)puVar25 + 0x20db);
                *(byte *)((int)puVar25 + 0x20db) = bVar2 + 1;
              }
              *(short *)((int)puVar25 + (bVar2 + 0x1028) * 2 + 2) = (short)iVar4;
            }
          }
        }
      }
      FUN_0cb15a08(fVar30,puVar5,puVar10,uVar7 & 0xff,uVar8);
    }
    else {
      iVar4 = FUN_0cb15a08(fVar30,puVar5,puVar10,uVar7 & 0xff,uVar8);
      if (iVar4 == 0) {
        iVar4 = FUN_0cb1551c(puVar5,uVar9,*puVar18);
        puVar25 = puRam201492d8;
        fVar31 = (float)puVar5[uVar9];
        fVar37 = (float)puVar5[iVar4];
        fVar32 = (float)puVar5[*puVar18];
        if ((ushort)(uVar7 + 1) < (ushort)(byte)puRam201492d8[0x836]) {
          bVar2 = *(byte *)((int)puRam201492d8 + 0x20da);
          uVar39 = FUN_0ca9d338(puVar18[1] - uVar9);
          uVar40 = FUN_0ca9d338(uVar8);
          uVar40 = FUN_0ca9d40c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0x33333333,0x3ff33333);
          iVar23 = FUN_0ca9d92c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar40,
                                (int)((ulonglong)uVar40 >> 0x20));
          if (((iVar23 != 0) &&
              (fVar31 = fVar31 - fVar37, (int)((uint)(fVar30 < fVar31 + fVar31) << 0x1f) < 0)) &&
             (fVar32 = fVar32 - fVar37, (int)((uint)(fVar30 < fVar32 + fVar32) << 0x1f) < 0)) {
            *(byte *)((int)puVar25 + 0x20da) = bVar2 + 1;
            *(ushort *)((int)puVar25 + (bVar2 + 0xffc) * 2) = *puVar18;
            bVar2 = *(byte *)((int)puVar25 + 0x20db);
            *(byte *)((int)puVar25 + 0x20db) = bVar2 + 1;
            *(short *)((int)puVar25 + (bVar2 + 0x1028) * 2 + 2) = (short)iVar4;
          }
        }
      }
    }
    puVar18 = puVar18 + 1;
    uVar7 = uVar7 + 1;
  }
  puVar11 = puRam201492d8 + 0x7fe;
  fVar30 = 0.0;
  for (iVar23 = 1; puVar10 = puRam201492d8, iVar23 < iVar4; iVar23 = iVar23 + 1) {
    uVar9 = (uint)*(ushort *)((int)puVar11 + 2);
    uVar17 = (uint)(ushort)*puVar11;
    uVar21 = uVar9 - uVar17 & 0xffff;
    uVar20 = (ushort)puVar11[1] - uVar9 & 0xffff;
    uVar8 = uVar21;
    if (uVar20 <= uVar21 && uVar21 != uVar20) {
      pfVar12 = (float *)(puRam201492d8 + 0xc9);
      if (199 < uVar21) {
        uVar8 = 200;
      }
      pfVar22 = pfVar12;
      for (uVar7 = 0; uVar7 < uVar20; uVar7 = uVar7 + 1) {
        *pfVar22 = (float)(uint)uVar7 / (float)(longlong)(int)(uVar20 - 1);
        pfVar22 = pfVar22 + 1;
      }
      FUN_0cb156c4(pfVar12,puVar25 + *(ushort *)((int)puVar11 + 2) + 0x3e9,puVar10 + 1,uVar20,uVar8)
      ;
      uVar17 = (uint)(ushort)*puVar11;
      puVar10 = puRam201492d8 + 1;
LAB_0cb1665a:
      puVar5 = puVar25 + uVar17 + 0x3e9;
    }
    else {
      if (uVar20 <= uVar21) {
        puVar10 = puVar25 + uVar9 + 0x3e9;
        goto LAB_0cb1665a;
      }
      pfVar12 = (float *)(puRam201492d8 + 0xc9);
      uVar8 = uVar20;
      if (199 < uVar20) {
        uVar8 = 200;
      }
      pfVar22 = pfVar12;
      for (uVar7 = 0; uVar7 < uVar21; uVar7 = uVar7 + 1) {
        *pfVar22 = (float)(uint)uVar7 / (float)(longlong)(int)(uVar21 - 1);
        pfVar22 = pfVar22 + 1;
      }
      FUN_0cb156c4(pfVar12,puVar25 + (ushort)*puVar11 + 0x3e9,puVar10 + 1,uVar21,uVar8);
      puVar10 = puVar25 + *(ushort *)((int)puVar11 + 2) + 0x3e9;
      puVar5 = puRam201492d8 + 1;
    }
    fVar32 = (float)FUN_0cb15558(puVar5,puVar10,uVar8);
    uVar8 = *puVar11;
    puVar11 = (uint *)((int)puVar11 + 2);
    fVar37 = (float)puVar25[(ushort)uVar8 + 0x3e9];
    uVar7 = 0;
    pfVar12 = (float *)(puVar25 + (ushort)uVar8 + 0x3e9);
    fVar31 = fVar37;
    while (uVar7 < uVar21) {
      fVar34 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      bVar28 = fVar34 < fVar37 == (NAN(fVar34) || NAN(fVar37));
      fVar37 = (float)((uint)(fVar34 != fVar37 && bVar28) * (int)fVar34 +
                      (uint)(fVar34 == fVar37 || !bVar28) * (int)fVar37);
      uVar7 = uVar7 + 1;
      if ((int)((uint)(fVar34 < fVar31) << 0x1f) < 0) {
        fVar31 = fVar34;
      }
    }
    fVar38 = (float)puVar25[*(ushort *)puVar11 + 0x3e9];
    uVar8 = 0;
    pfVar12 = (float *)(puVar25 + *(ushort *)puVar11 + 0x3e9);
    fVar34 = fVar38;
    while ((uVar8 & 0xffff) < uVar20) {
      fVar33 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      bVar28 = fVar33 < fVar38 == (NAN(fVar33) || NAN(fVar38));
      fVar38 = (float)((uint)(fVar33 != fVar38 && bVar28) * (int)fVar33 +
                      (uint)(fVar33 == fVar38 || !bVar28) * (int)fVar38);
      uVar8 = uVar8 + 1;
      if ((int)((uint)(fVar33 < fVar34) << 0x1f) < 0) {
        fVar34 = fVar33;
      }
    }
    uVar39 = FUN_0ca9d35c((fVar37 - fVar31) / (fVar38 - fVar34));
    uVar39 = FUN_0ca9d09c(0,0x400c0000,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    uVar29 = (undefined4)((ulonglong)uVar39 >> 0x20);
    uVar29 = FUN_0ca9d0a0((int)uVar39,uVar29,(int)uVar39,uVar29);
    uVar39 = FUN_0caa0870(uVar29);
    uVar39 = FUN_0ca9d0a0((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x3ff00000);
    norflash_calib_magic_word_valid_4(0,0x3ff00000,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    fVar37 = (float)FUN_0ca9d9fc();
    puVar10 = puRam201492d8;
    fVar37 = fVar37 * fVar32;
    fVar31 = fVar37;
    if (iVar23 != 1) {
      fVar31 = (fVar37 + fVar30) * 0.5;
    }
    cStack_60 = (char)(int)(fVar31 * 100.0 + 0.5);
    *(char *)((int)puRam201492d8 + iVar23 + 0x20ab) = cStack_60;
    if ((iVar23 != 1) && (*(char *)((int)puVar10 + iVar23 + 0x20aa) < '<')) {
      *(char *)((int)puVar10 + iVar23 + 0x20ab) = (char)(((short)cStack_60 * 0x5a) / 100);
    }
    fVar30 = fVar37;
  }
  cVar15 = bVar2 - 1;
  if (iVar4 < 1) {
    cVar15 = '\x01';
    iVar4 = 1;
  }
  cStack_60 = (char)(int)(fVar30 * 100.0 + 0.5);
  *(char *)((int)puRam201492d8 + iVar4 + 0x20ab) = cStack_60;
  if ((cVar15 != '\x01') && (*(char *)((int)puVar10 + iVar4 + 0x20aa) < '<')) {
    *(char *)((int)puVar10 + iVar4 + 0x20ab) = (char)(((short)cStack_60 * 0x5a) / 100);
  }
  uVar39 = FUN_0ca9d35c(fVar36 * fVar35);
  iVar4 = FUN_0ca9d8f0((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0xcccccccd,0x3fe4cccc);
  if (iVar4 == 0) {
    fVar36 = 0.0;
    uVar17 = (uint)*(byte *)((int)puVar10 + 0x20da);
    uVar8 = 0;
    pcVar14 = (char *)((int)puVar10 + 0x20ab);
    while ((int)(pcVar14 + (-0x20aa - (int)puVar10)) < (int)uVar17) {
      pcVar14 = pcVar14 + 1;
      iVar4 = (int)*pcVar14;
      if (iVar4 < 0x32) {
        uVar8 = uVar8 + 1;
      }
      fVar36 = fVar36 + (float)(longlong)iVar4;
      if (iVar4 < 0x32) {
        uVar8 = uVar8 & 0xff;
      }
    }
    uVar39 = FUN_0ca9d338(uVar8);
    uVar40 = FUN_0ca9d338(uVar17 - 1);
    uVar40 = FUN_0ca9d40c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0x33333333,0x3fe33333);
    iVar4 = FUN_0ca9d92c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar40,
                         (int)((ulonglong)uVar40 >> 0x20));
    if ((iVar4 == 0) && (1 < uVar17)) {
      fVar35 = (float)(longlong)(int)(uVar17 - 1);
      fVar36 = fVar36 / fVar35;
      if (-1 < (int)((uint)(fVar36 < 60.0) << 0x1f)) {
        fVar30 = 0.0;
        pcVar14 = (char *)((int)puVar10 + 0x20ab);
        do {
          fVar31 = (float)(longlong)(int)pcVar14[1] - fVar36;
          pcVar19 = pcVar14 + (-0x20a9 - (int)puVar10);
          fVar30 = fVar30 + fVar31 * fVar31;
          pcVar14 = pcVar14 + 1;
        } while ((int)pcVar19 < (int)uVar17);
        uVar29 = FUN_0ca9d35c(fVar30 / fVar35);
        uVar39 = FUN_0caa097c(uVar29);
        fVar35 = (float)FUN_0ca9d9fc((int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
        fVar35 = fVar35 / fVar36;
        if (fVar35 == 0.5 || fVar35 < 0.5 != NAN(fVar35)) {
          uVar16 = 1;
          goto LAB_0cb16318;
        }
      }
    }
  }
  *(char *)((int)puVar10 + 0x20df) = *(char *)((int)puVar10 + 0x20df) + '\x01';
  uVar16 = 0;
LAB_0cb16318:
  *(undefined1 *)(puVar10 + 0x838) = uVar16;
  FUN_0cb15c70();
  puVar25 = puRam201492d8;
  *(char *)((int)puRam201492d8 + 0x20de) = *(char *)((int)puRam201492d8 + 0x20de) + '\x01';
  bVar2 = *(byte *)((int)puVar25 + 0x20df);
  if (bVar2 < 3) {
    return 1;
  }
  FUN_0c561638(2,0x2ce1b39a,0x2ce1b3a3,*puVar25,bVar2);
  return 0;
}


