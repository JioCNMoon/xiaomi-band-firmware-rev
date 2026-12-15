// FUN_0c109b88 @ 0xc109b88  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c10a812 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c109b88(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  float *pfVar5;
  uint uVar6;
  undefined1 *puVar7;
  float *pfVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  short *psVar18;
  undefined1 *puVar19;
  int iVar20;
  ulonglong *puVar21;
  float *pfVar22;
  int *piVar23;
  bool bVar24;
  int iVar25;
  code *pcVar26;
  int iVar27;
  byte bVar28;
  uint uVar29;
  uint in_fpscr;
  uint uVar30;
  undefined8 in_d0;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  ulonglong uVar45;
  float fVar46;
  uint uVar48;
  ulonglong uVar47;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  int iStack_a0;
  int iStack_9c;
  ulonglong *puStack_94;
  int iStack_78;
  float fStack_74;
  uint uStack_70;
  undefined4 *apuStack_6c [2];
  
  func_0x0c113b24();
  if (param_1 == 0) {
LAB_0c109ec4:
    return 1;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 1;
  }
  psVar18 = *(short **)(param_1 + 0x34);
  if (psVar18 == (short *)0x0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c113aa4();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  uVar6 = in_fpscr & 0xfffffff | (uint)(*(float *)(psVar18 + 2) < 2.5) << 0x1f;
  uVar30 = uVar6 | (uint)NAN(*(float *)(psVar18 + 2)) << 0x1c;
  if ((byte)(uVar6 >> 0x1f) == ((byte)(uVar30 >> 0x1c) & 1)) {
    *(undefined1 *)(psVar18 + 0x46) = 1;
  }
  iVar20 = *(int *)(psVar18 + 8);
  *(undefined1 *)(psVar18 + 0x2a) = *(undefined1 *)(param_1 + 0x44);
  if ((iVar20 != 0) && (*(int *)(psVar18 + 6) != 0)) {
    if (iVar20 << 0x1f < 0) {
      iVar20 = iVar20 + -1;
    }
    fVar37 = *(float *)(psVar18 + 10);
    pfVar5 = (float *)func_0x0c113cdc(iVar20 << 2);
    if (pfVar5 == (float *)0x0) {
      return 5;
    }
    psVar18[0x12] = 0;
    psVar18[0x13] = 0;
    pfVar8 = *(float **)(psVar18 + 6);
    for (iVar13 = 0; iVar20 != iVar13; iVar13 = iVar13 + 1) {
      fVar34 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      uVar30 = uVar30 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar34) << 0x1d;
      if ((int)uVar30 < 0) {
        fVar34 = 0.0;
      }
      *pfVar5 = fVar34;
      pfVar5 = pfVar5 + 1;
      *(float *)(psVar18 + 0x12) = *(float *)(psVar18 + 0x12) + fVar34;
    }
    fVar34 = *(float *)(psVar18 + 0x12);
    uVar30 = uVar30 & 0xfffffff | (uint)(fVar34 < 0.001) << 0x1f | (uint)(fVar34 == 0.001) << 0x1e |
             (uint)(0.001 <= fVar34) << 0x1d;
    if ((int)uVar30 < 0) {
      psVar18[8] = 0;
      psVar18[9] = 0;
    }
    else {
      while (uVar30 = uVar30 & 0xfffffff | (uint)(fVar37 < 0.0) << 0x1f |
                      (uint)(fVar37 == 0.0) << 0x1e | (uint)(0.0 <= fVar37) << 0x1d, (int)uVar30 < 0
            ) {
        fVar37 = fVar37 + fVar34;
      }
      while (uVar30 = uVar30 & 0xfffffff | (uint)(fVar34 == fVar37) << 0x1e |
                      (uint)(fVar37 <= fVar34) << 0x1d, bVar28 = (byte)(uVar30 >> 0x18),
            !(bool)(bVar28 >> 5 & 1) || (bool)(bVar28 >> 6)) {
        fVar37 = fVar37 - fVar34;
      }
      pfVar5 = *(float **)(psVar18 + 6);
      for (iVar20 = 0; iVar20 != *(int *)(psVar18 + 8); iVar20 = iVar20 + 1) {
        fVar34 = *pfVar5;
        uVar6 = uVar30 & 0xfffffff | (uint)(fVar34 < fVar37) << 0x1f;
        uVar30 = uVar6 | (uint)(NAN(fVar34) || NAN(fVar37)) << 0x1c;
        if ((byte)(uVar6 >> 0x1f) == ((byte)(uVar30 >> 0x1c) & 1)) break;
        fVar37 = fVar37 - fVar34;
        pfVar5 = pfVar5 + 1;
      }
      *(int *)(psVar18 + 0xe) = iVar20;
      *(float *)(psVar18 + 0xc) = *pfVar5 - fVar37;
    }
    func_0x0c113aa4();
  }
  switch(*(undefined1 *)(param_1 + 0x11)) {
  case 0:
    iVar20 = 1;
    pcVar26 = (code *)0x2be38d;
    goto LAB_0c109ccc;
  case 1:
    iVar20 = 2;
    pcVar26 = (code *)0x2be39b;
    goto LAB_0c109ccc;
  case 2:
    pcVar26 = (code *)0x2be3a9;
    break;
  case 3:
    pcVar26 = (code *)0x2be3b3;
    break;
  default:
    goto LAB_0c109ec4;
  }
  iVar20 = 4;
LAB_0c109ccc:
  if (*(byte *)(param_1 + 0x32) - 2 < 2) {
    if (*(uint *)(param_1 + 0x28) == iVar20 * 3 * (*(uint *)(param_1 + 0x28) / (uint)(iVar20 * 3)))
    {
      *(undefined1 *)(psVar18 + 0x2a) = 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar20;
      iVar13 = func_0x0c113cdc();
      if (iVar13 == 0) {
        return 5;
      }
      FUN_0c0c0dc0(iVar13,0,*(undefined4 *)(param_1 + 0x28));
      FUN_0c0c0c6c(iVar13,*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x28) - iVar20);
      func_0x0c113aa4(*(undefined4 *)(param_1 + 0x2c));
      *(int *)(param_1 + 0x2c) = iVar13;
      *(undefined1 *)(param_1 + 0x31) = 1;
    }
    cVar11 = *(char *)(param_1 + 0x44);
    if (cVar11 != '\x01') {
      cVar11 = '\0';
    }
    *(char *)(psVar18 + 0x2a) = cVar11;
  }
  iVar13 = *(int *)(param_1 + 0x28);
  pbVar9 = *(byte **)(param_1 + 0x2c);
  if ((((int)(char)*pbVar9 & 0xfeU) != 2) && (uVar6 = FUN_0c1099e4(0,psVar18), uVar6 != 0)) {
    return uVar6;
  }
  fVar37 = 0.0;
  uVar6 = iVar20 - 1;
  fVar34 = 0.0;
  fVar38 = 0.0;
  fVar40 = 0.0;
  bVar28 = 0xff;
LAB_0c109d9a:
  if (iVar13 == 0) {
    if (bVar28 != 0) {
      *(undefined4 *)(*(int *)(*(int *)(psVar18 + 0x28) + 4) + 0x18) = 0;
      *(undefined4 *)(*(int *)(psVar18 + 0x18) + 0x18) = 0;
      if (*(int *)(psVar18 + 0x1a) == 1) {
        iVar20 = *(int *)(psVar18 + 0x16);
        *(undefined4 *)(iVar20 + 0xc) = 0;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0x14) = 0;
      }
    }
    puVar14 = *(undefined4 **)(psVar18 + 0x26);
    goto LAB_0c109dc2;
  }
  bVar12 = *pbVar9 & 0x1f;
  fVar46 = (float)in_d0;
  switch(bVar12) {
  case 0:
    if (bVar28 != 0) {
      if ((bVar28 & 0xfe) == 2) {
        puVar10 = *(undefined4 **)(psVar18 + 0x28);
        func_0x0c113aa4(*puVar10);
        func_0x0c113aa4(puVar10);
        puVar14 = *(undefined4 **)(psVar18 + 0x26);
        if (*(undefined4 **)(psVar18 + 0x28) == *(undefined4 **)(psVar18 + 0x26)) {
          psVar18[0x26] = 0;
          psVar18[0x27] = 0;
          psVar18[0x28] = 0;
          psVar18[0x29] = 0;
          psVar18[0x16] = 0;
          psVar18[0x17] = 0;
          psVar18[0x18] = 0;
          psVar18[0x19] = 0;
          psVar18[0x1a] = 0;
          psVar18[0x1b] = 0;
        }
        else {
          do {
            puVar17 = puVar14;
            *(undefined4 **)(psVar18 + 0x28) = puVar17;
            puVar14 = (undefined4 *)puVar17[3];
          } while (puVar10 != (undefined4 *)puVar17[3]);
          *(undefined4 *)(psVar18 + 0x18) = puVar17[1];
          *(undefined4 *)(psVar18 + 0x1a) = puVar17[2];
          puVar17[3] = 0;
        }
      }
      else if ((char)psVar18[0x2a] == '\0') {
        uVar15 = uVar30 & 0xfffffff;
        uVar30 = uVar15 | (uint)(fVar37 == fVar38) << 0x1e;
        if ((((byte)(uVar30 >> 0x1e) == 0) ||
            (uVar30 = uVar15 | (uint)(fVar40 == fVar34) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) &&
           (uVar15 = FUN_0c108d84(fVar37,psVar18,0), uVar15 != 0)) {
          return uVar15;
        }
        iVar27 = *(int *)(psVar18 + 0x16);
        iVar25 = *(int *)(psVar18 + 0x18);
        if (iVar27 == iVar25) {
          *(undefined4 *)(iVar27 + 0xc) = 0;
          *(undefined4 *)(iVar27 + 0x10) = 0;
          *(undefined4 *)(iVar27 + 0x14) = 0;
        }
        else {
          *(undefined4 *)(iVar25 + 0x14) = *(undefined4 *)(iVar27 + 0x14);
          *(undefined4 *)(iVar25 + 0xc) = *(undefined4 *)(iVar27 + 0xc);
          *(undefined4 *)(iVar25 + 0x10) = *(undefined4 *)(iVar27 + 0x10);
        }
        *(undefined1 *)(*(int *)(psVar18 + 0x28) + 0x10) = 1;
        *(undefined1 *)((int)psVar18 + 0x8d) = 1;
        *(undefined4 *)(*(int *)(psVar18 + 0x18) + 0x18) = 0;
      }
    }
    bVar28 = 0;
    iVar13 = iVar13 + -1;
    goto LAB_0c109d9a;
  case 1:
    uVar15 = iVar20 - 1U & (uint)pbVar9;
    pbVar9 = pbVar9 + (iVar20 - uVar15);
    iVar13 = (iVar13 - iVar20) + uVar15;
    if (bVar28 != 1) {
      uVar15 = uVar30 & 0xfffffff;
      uVar30 = uVar15 | (uint)(fVar37 == fVar38) << 0x1e;
      if ((((byte)(uVar30 >> 0x1e) == 0) ||
          (uVar30 = uVar15 | (uint)(fVar40 == fVar34) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) &&
         (uVar15 = FUN_0c108d84(fVar37,psVar18,0), uVar15 != 0)) {
        return uVar15;
      }
      iVar27 = *(int *)(psVar18 + 0x16);
      iVar25 = *(int *)(psVar18 + 0x18);
      if (iVar27 == iVar25) {
        *(undefined4 *)(iVar27 + 0xc) = 0;
        *(undefined4 *)(iVar27 + 0x10) = 0;
        *(undefined4 *)(iVar27 + 0x14) = 0;
      }
      else {
        *(undefined4 *)(iVar25 + 0x14) = *(undefined4 *)(iVar27 + 0x14);
        *(undefined4 *)(iVar25 + 0xc) = *(undefined4 *)(iVar27 + 0xc);
        *(undefined4 *)(iVar25 + 0x10) = *(undefined4 *)(iVar27 + 0x10);
      }
      bVar28 = 1;
      *(undefined1 *)(*(int *)(psVar18 + 0x28) + 0x10) = 1;
      *(undefined1 *)((int)psVar18 + 0x8d) = 1;
      fVar34 = fVar40;
      fVar38 = fVar37;
    }
    goto LAB_0c109d9a;
  case 2:
    bVar24 = false;
    break;
  case 3:
    bVar24 = true;
    break;
  case 4:
    bVar24 = false;
    goto LAB_0c10a236;
  case 5:
    bVar24 = true;
LAB_0c10a236:
    uVar15 = (uint)pbVar9 & uVar6;
    pbVar9 = pbVar9 + (iVar20 - uVar15);
    (*pcVar26)(pbVar9);
    (*pcVar26)(pbVar9 + iVar20);
    pbVar9 = pbVar9 + iVar20 + iVar20;
    iVar13 = iVar13 + iVar20 * -3 + uVar15;
    fVar49 = fVar46;
    if (bVar24) {
      fVar49 = fVar38 + fVar46;
      fVar46 = fVar34 + fVar46;
    }
    uVar15 = FUN_0c108d84(fVar49,psVar18,0);
    fVar34 = fVar46;
    fVar38 = fVar49;
    bVar28 = bVar12;
    if (uVar15 != 0) {
      return uVar15;
    }
    goto LAB_0c109d9a;
  case 6:
    bVar24 = false;
    goto LAB_0c10a190;
  case 7:
    bVar24 = true;
LAB_0c10a190:
    uVar15 = (uint)pbVar9 & uVar6;
    pbVar9 = pbVar9 + (iVar20 - uVar15);
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    fVar49 = fVar46;
    fVar42 = fVar46;
    if (bVar24) {
      fVar42 = fVar46 + fVar38;
      fVar49 = fVar46 + fVar34;
    }
    (*pcVar26)(pbVar9);
    (*pcVar26)(pbVar9 + iVar20);
    fVar43 = fVar46;
    if (bVar24) {
      fVar43 = fVar46 + fVar38;
      fVar46 = fVar46 + fVar34;
    }
    uVar29 = uVar30 & 0xfffffff;
    if ((fVar38 == fVar42) && (fVar34 == fVar49)) {
      uVar30 = uVar29 | (uint)(fVar38 == fVar43) << 0x1e;
      if (((byte)(uVar30 >> 0x1e) == 0) ||
         (uVar30 = uVar29 | (uint)(fVar34 == fVar46) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) {
LAB_0c10a20a:
        uVar29 = FUN_0c108d84(fVar43,psVar18,0);
        if (uVar29 != 0) {
          return uVar29;
        }
      }
    }
    else {
      uVar30 = uVar29 | (uint)(fVar42 == fVar43) << 0x1e;
      if (((byte)(uVar30 >> 0x1e) != 0) &&
         (uVar30 = uVar29 | (uint)(fVar49 == fVar46) << 0x1e, (byte)(uVar30 >> 0x1e) != 0))
      goto LAB_0c10a20a;
      fVar50 = fVar49 - fVar34;
      fVar44 = fVar42 - fVar38;
      fVar41 = ((fVar38 - fVar42) - fVar42) + fVar43;
      fVar32 = ((fVar34 - fVar49) - fVar49) + fVar46;
      fVar33 = -(fVar41 * (fVar50 + fVar50)) + (fVar44 + fVar44) * fVar32;
      uVar29 = uVar30 & 0xfffffff;
      uVar30 = uVar29 | (uint)(fVar33 == 0.0) << 0x1e;
      if ((byte)(uVar30 >> 0x1e) == 0) {
        fVar35 = -(fVar50 * fVar32 + fVar44 * fVar41) / (fVar32 * fVar32 + fVar41 * fVar41);
        uVar1 = uVar29 | (uint)(fVar35 < 0.0) << 0x1f;
        uVar30 = uVar1 | (uint)NAN(fVar35) << 0x1c;
        if ((int)(uVar29 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar33) << 0x1d) < 0) {
          fVar33 = -fVar33;
        }
        if (((byte)(uVar1 >> 0x1f) != ((byte)(uVar30 >> 0x1c) & 1)) ||
           (uVar30 = uVar29 | (uint)(fVar35 == 1.0) << 0x1e | (uint)(1.0 <= fVar35) << 0x1d,
           bVar28 = (byte)(uVar30 >> 0x18), (bool)(bVar28 >> 5 & 1) && !(bool)(bVar28 >> 6))) {
          fVar39 = (fVar50 + fVar32) * (fVar50 + fVar32) + (fVar44 + fVar41) * (fVar44 + fVar41);
          fVar35 = fVar50 * fVar50 + fVar44 * fVar44;
          uVar29 = uVar30 & 0xfffffff | (uint)(fVar39 < fVar35) << 0x1f |
                   (uint)(fVar39 == fVar35) << 0x1e;
          uVar30 = uVar29 | (uint)(NAN(fVar39) || NAN(fVar35)) << 0x1c;
          bVar28 = (byte)(uVar29 >> 0x18);
          bVar24 = !(bool)(bVar28 >> 6 & 1);
          bVar3 = bVar28 >> 7 == ((byte)(uVar30 >> 0x1c) & 1);
          fVar35 = (float)((uint)(bVar24 && bVar3) * (int)fVar35 +
                          (uint)(!bVar24 || !bVar3) * (int)fVar39);
        }
        else {
          fVar39 = fVar50 + fVar32 * fVar35;
          fVar35 = fVar44 + fVar41 * fVar35;
          fVar35 = fVar39 * fVar39 + fVar35 * fVar35;
        }
        uVar16 = func_0x0c113bbc(fVar35);
        uVar31 = func_0x0c113a5c(uVar16);
        fVar35 = (float)func_0x0c113e1c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar16 = func_0x0c113bbc(fVar33 / fVar35);
        uVar31 = func_0x0c113a5c(uVar16);
        fVar33 = (float)func_0x0c113e1c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        if ((char)psVar18[0x46] != '\0') {
          fVar33 = fVar33 * *(float *)(psVar18 + 2);
        }
        uVar16 = func_0x0c113bbc(fVar33);
        in_d0 = func_0x0c113b84(uVar16);
        iVar25 = func_0x0c113a34((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
        if (0xff < iVar25 - 1U) goto LAB_0c10a494;
      }
      else {
LAB_0c10a494:
        iVar25 = 0x100;
      }
      iVar27 = *(int *)(psVar18 + 0x18);
      uVar29 = FUN_0c108d84(fVar42,psVar18,1);
      if (uVar29 != 0) {
        return uVar29;
      }
      pfVar5 = *(float **)(psVar18 + 0x18);
      *pfVar5 = fVar38;
      pfVar5[1] = fVar34;
      *(undefined4 *)(iVar27 + 0x14) = 0;
      if (iVar25 != 1) {
        fVar35 = 1.0 / (float)(longlong)iVar25;
        fVar41 = fVar41 * fVar35 * fVar35;
        fVar32 = fVar32 * fVar35 * fVar35;
        fVar39 = fVar41 + (fVar44 + fVar44) * fVar35;
        fVar33 = fVar39 / fVar38;
        fVar44 = fVar32 + (fVar50 + fVar50) * fVar35;
        uVar29 = uVar30 & 0xfffffff;
        fVar34 = fVar44 / fVar34;
        if ((int)(uVar29 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar33) << 0x1d) < 0) {
          fVar33 = -fVar33;
        }
        uVar1 = uVar29 | (uint)(fVar33 < 1e-06) << 0x1f | (uint)(fVar33 == 1e-06) << 0x1e;
        uVar30 = uVar1 | (uint)NAN(fVar33) << 0x1c;
        if ((int)(uVar29 | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar34) << 0x1d) < 0) {
          fVar34 = -fVar34;
        }
        bVar28 = (byte)(uVar1 >> 0x18);
        if (((bool)(bVar28 >> 6 & 1) || bVar28 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) ||
           (uVar29 = uVar29 | (uint)(fVar34 < 1e-06) << 0x1f | (uint)(fVar34 == 1e-06) << 0x1e,
           uVar30 = uVar29 | (uint)NAN(fVar34) << 0x1c, bVar28 = (byte)(uVar29 >> 0x18),
           (bool)(bVar28 >> 6 & 1) || bVar28 >> 7 != ((byte)(uVar30 >> 0x1c) & 1))) {
          iVar27 = 1;
          do {
            fVar44 = (float)(longlong)iVar27 / (float)(longlong)iVar25;
            fVar34 = 1.0 - fVar44;
            uVar29 = FUN_0c108d84(fVar42 * (fVar44 + fVar44) * fVar34 + fVar38 * fVar34 * fVar34 +
                                  fVar43 * fVar44 * fVar44,psVar18,2);
            if (uVar29 != 0) {
              return uVar29;
            }
            iVar27 = iVar27 + 1;
          } while (iVar25 != iVar27);
        }
        else {
          iVar27 = 1;
          do {
            fVar38 = fVar38 + fVar39;
            uVar29 = FUN_0c108bc4(fVar38,(int)((ulonglong)in_d0 >> 0x20),fVar39,fVar44,psVar18,2);
            if (uVar29 != 0) {
              return uVar29;
            }
            fVar39 = fVar39 + fVar41 + fVar41;
            iVar27 = iVar27 + 1;
            fVar44 = fVar44 + fVar32 + fVar32;
          } while (iVar25 != iVar27);
        }
      }
      uVar29 = FUN_0c108d84(fVar43,psVar18,3);
      if (uVar29 != 0) {
        return uVar29;
      }
      pfVar5 = *(float **)(psVar18 + 0x18);
      *pfVar5 = fVar42;
      pfVar5[1] = fVar49;
      uVar29 = FUN_0c108d84(fVar43,psVar18,0);
      if (uVar29 != 0) {
        return uVar29;
      }
      *pfVar5 = fVar43;
      pfVar5[1] = fVar46;
      pfVar5[5] = 0.0;
    }
    pbVar9 = pbVar9 + iVar20 + iVar20;
    iVar13 = iVar13 + iVar20 * -5 + uVar15;
    fVar34 = fVar46;
    fVar38 = fVar43;
    bVar28 = bVar12;
    goto LAB_0c109d9a;
  case 8:
    bVar24 = false;
    goto LAB_0c109f2a;
  case 9:
    bVar24 = true;
LAB_0c109f2a:
    uVar15 = (uint)pbVar9 & uVar6;
    pbVar9 = pbVar9 + (iVar20 - uVar15);
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    fVar49 = fVar46;
    fVar42 = fVar46;
    if (bVar24) {
      fVar42 = fVar46 + fVar38;
      fVar49 = fVar46 + fVar34;
    }
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    (*pcVar26)(pbVar9);
    pbVar9 = pbVar9 + iVar20;
    fVar43 = fVar46;
    fVar44 = fVar46;
    if (bVar24) {
      fVar44 = fVar46 + fVar38;
      fVar43 = fVar46 + fVar34;
    }
    (*pcVar26)(pbVar9);
    (*pcVar26)(pbVar9 + iVar20);
    fVar50 = fVar46;
    if (bVar24) {
      fVar50 = fVar46 + fVar38;
      fVar46 = fVar46 + fVar34;
    }
    uVar29 = uVar30 & 0xfffffff;
    uVar30 = uVar29 | (uint)(fVar38 == fVar42) << 0x1e;
    if ((((((byte)(uVar30 >> 0x1e) == 0) ||
          (uVar30 = uVar29 | (uint)(fVar34 == fVar49) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) ||
         (uVar30 = uVar29 | (uint)(fVar38 == fVar44) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) ||
        ((uVar30 = uVar29 | (uint)(fVar34 == fVar43) << 0x1e, (byte)(uVar30 >> 0x1e) == 0 ||
         (uVar30 = uVar29 | (uint)(fVar38 == fVar50) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)))) ||
       (uVar30 = uVar29 | (uint)(fVar34 == fVar46) << 0x1e, (byte)(uVar30 >> 0x1e) == 0)) {
      fVar53 = ((fVar34 - fVar49) - fVar49) + fVar43;
      fVar53 = fVar53 + fVar53 * 2.0;
      fVar39 = (fVar46 + (fVar49 - fVar43) + (fVar49 - fVar43) * 2.0) - fVar34;
      fVar51 = ((fVar38 - fVar42) - fVar42) + fVar44;
      fVar51 = fVar51 + fVar51 * 2.0;
      fVar41 = (fVar50 + (fVar42 - fVar44) + (fVar42 - fVar44) * 2.0) - fVar38;
      fVar35 = fVar53 + fVar39 + fVar39 + fVar39;
      fVar33 = fVar51 + fVar41 + fVar41 + fVar41;
      fVar32 = fVar53 * fVar53 + fVar51 * fVar51;
      fVar33 = fVar35 * fVar35 + fVar33 * fVar33;
      uVar29 = uVar30 & 0xfffffff | (uint)(fVar32 < fVar33) << 0x1f |
               (uint)(fVar32 == fVar33) << 0x1e;
      uVar30 = uVar29 | (uint)(NAN(fVar32) || NAN(fVar33)) << 0x1c;
      bVar28 = (byte)(uVar29 >> 0x18);
      bVar24 = !(bool)(bVar28 >> 6 & 1);
      bVar3 = bVar28 >> 7 == ((byte)(uVar30 >> 0x1c) & 1);
      uVar16 = func_0x0c113bbc((uint)(bVar24 && bVar3) * (int)fVar32 +
                               (uint)(!bVar24 || !bVar3) * (int)fVar33);
      uVar31 = func_0x0c113a5c(uVar16);
      fVar32 = (float)func_0x0c113e1c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      uVar16 = func_0x0c113bbc(fVar32 + fVar32);
      uVar31 = func_0x0c113a5c(uVar16);
      fVar32 = (float)func_0x0c113e1c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      if ((char)psVar18[0x46] != '\0') {
        fVar32 = fVar32 * *(float *)(psVar18 + 2);
      }
      uVar16 = func_0x0c113bbc(fVar32);
      in_d0 = func_0x0c113b84(uVar16);
      uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20);
      fVar32 = (float)in_d0;
      iVar25 = func_0x0c113a34(fVar32,uVar16);
      uVar30 = uVar30 & 0xfffffff;
      uVar29 = uVar30 | (uint)(fVar38 == fVar42) << 0x1e;
      if (0xff < iVar25 - 1U) {
        iVar25 = 0x100;
      }
      iVar27 = *(int *)(psVar18 + 0x18);
      if ((((byte)(uVar29 >> 0x1e) != 0) &&
          (uVar29 = uVar30 | (uint)(fVar34 == fVar49) << 0x1e, (byte)(uVar29 >> 0x1e) != 0)) &&
         (uVar29 = uVar30 | (uint)(fVar38 == fVar44) << 0x1e, (byte)(uVar29 >> 0x1e) != 0)) {
        uVar29 = uVar30;
      }
      uVar30 = FUN_0c108d84(fVar32,psVar18,1);
      if (uVar30 != 0) {
        return uVar30;
      }
      pfVar5 = *(float **)(psVar18 + 0x18);
      *pfVar5 = fVar38;
      pfVar5[1] = fVar34;
      *(undefined4 *)(iVar27 + 0x14) = 0;
      if (iVar25 != 1) {
        fVar35 = 1.0 / (float)(longlong)iVar25;
        fVar36 = fVar35 * fVar35;
        fVar41 = fVar41 * fVar35 * fVar36;
        fVar52 = fVar41 + fVar51 * fVar36 + ((fVar42 - fVar38) + (fVar42 - fVar38) * 2.0) * fVar35;
        fVar39 = fVar39 * fVar35 * fVar36;
        fVar33 = fVar52 / fVar38;
        fVar54 = fVar39 + fVar53 * fVar36 + ((fVar49 - fVar34) + (fVar49 - fVar34) * 2.0) * fVar35;
        uVar30 = uVar29 & 0xfffffff;
        fVar35 = fVar54 / fVar34;
        if ((int)(uVar30 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar33) << 0x1d) < 0) {
          fVar33 = -fVar33;
        }
        uVar1 = uVar30 | (uint)(fVar33 < 1e-06) << 0x1f | (uint)(fVar33 == 1e-06) << 0x1e;
        uVar29 = uVar1 | (uint)NAN(fVar33) << 0x1c;
        if ((int)(uVar30 | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar35) << 0x1d) < 0) {
          fVar35 = -fVar35;
        }
        bVar28 = (byte)(uVar1 >> 0x18);
        if (((bool)(bVar28 >> 6 & 1) || bVar28 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) ||
           (uVar30 = uVar30 | (uint)(fVar35 < 1e-06) << 0x1f | (uint)(fVar35 == 1e-06) << 0x1e,
           uVar29 = uVar30 | (uint)NAN(fVar35) << 0x1c, bVar28 = (byte)(uVar30 >> 0x18),
           (bool)(bVar28 >> 6 & 1) || bVar28 >> 7 != ((byte)(uVar29 >> 0x1c) & 1))) {
          iVar27 = 1;
          do {
            fVar33 = (float)(longlong)iVar27 / (float)(longlong)iVar25;
            fVar32 = fVar33 * fVar33;
            fVar41 = fVar33 * fVar32;
            uVar30 = FUN_0c108d84(fVar42 * (-(fVar32 * 6.0) + fVar33 * 3.0 + fVar41 * 3.0) +
                                  fVar38 * ((-fVar33 * 3.0 + 1.0 + fVar32 * 3.0) - fVar41) +
                                  fVar44 * (-(fVar41 * 3.0) + fVar32 * 3.0) + fVar50 * fVar41,
                                  psVar18,2);
            if (uVar30 != 0) {
              return uVar30;
            }
            iVar27 = iVar27 + 1;
          } while (iVar25 != iVar27);
        }
        else {
          fVar33 = fVar51 * fVar36 * 2.0;
          fVar35 = fVar53 * fVar36 * 2.0;
          iVar27 = 1;
          do {
            fVar35 = fVar39 * 6.0 + fVar35;
            fVar33 = fVar41 * 6.0 + fVar33;
            uVar30 = FUN_0c108bc4(fVar32 + fVar52,uVar16,fVar52,fVar54,psVar18,2);
            if (uVar30 != 0) {
              return uVar30;
            }
            iVar27 = iVar27 + 1;
            fVar52 = fVar52 + fVar33;
            fVar54 = fVar54 + fVar35;
          } while (iVar25 != iVar27);
        }
      }
      uVar30 = FUN_0c108d84(fVar50,psVar18,3);
      if (uVar30 != 0) {
        return uVar30;
      }
      uVar29 = uVar29 & 0xfffffff;
      uVar30 = uVar29 | (uint)(fVar44 == fVar50) << 0x1e;
      pfVar5 = *(float **)(psVar18 + 0x18);
      if (((((byte)(uVar30 >> 0x1e) != 0) &&
           (uVar30 = uVar29 | (uint)(fVar43 == fVar46) << 0x1e, (byte)(uVar30 >> 0x1e) != 0)) &&
          (uVar30 = uVar29 | (uint)(fVar42 == fVar50) << 0x1e, fVar44 = fVar42, fVar43 = fVar49,
          (byte)(uVar30 >> 0x1e) != 0)) &&
         (uVar30 = uVar29 | (uint)(fVar49 == fVar46) << 0x1e, (byte)(uVar30 >> 0x1e) != 0)) {
        fVar44 = fVar38;
        fVar43 = fVar34;
      }
      *pfVar5 = fVar44;
      pfVar5[1] = fVar43;
      uVar29 = FUN_0c108d84(fVar50,psVar18,0);
      if (uVar29 != 0) {
        return uVar29;
      }
      *pfVar5 = fVar50;
      pfVar5[1] = fVar46;
      pfVar5[5] = 0.0;
    }
    pbVar9 = pbVar9 + iVar20 + iVar20;
    iVar13 = iVar13 + iVar20 * -7 + uVar15;
    fVar34 = fVar46;
    fVar38 = fVar50;
    bVar28 = bVar12;
    goto LAB_0c109d9a;
  default:
    goto LAB_0c109ec4;
  }
  uVar15 = (uint)pbVar9 & uVar6;
  pbVar9 = pbVar9 + (iVar20 - uVar15);
  (*pcVar26)(pbVar9);
  (*pcVar26)(pbVar9 + iVar20);
  fVar37 = fVar46;
  if (bVar24) {
    fVar37 = fVar46 + fVar38;
    fVar46 = fVar46 + fVar34;
  }
  if ((bVar28 & 0xfe) == 2) {
    **(float **)(psVar18 + 0x16) = fVar37;
    *(float *)(*(int *)(psVar18 + 0x16) + 4) = fVar46;
  }
  else {
    uVar29 = FUN_0c1099e4(fVar37,psVar18);
    if (uVar29 != 0) {
      return uVar29;
    }
  }
  pbVar9 = pbVar9 + iVar20 + iVar20;
  iVar13 = iVar13 + iVar20 * -3 + uVar15;
  fVar34 = fVar46;
  fVar38 = fVar37;
  fVar40 = fVar46;
  bVar28 = bVar12;
  goto LAB_0c109d9a;
LAB_0c109dc2:
  fVar37 = *(float *)(psVar18 + 0x10);
  uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = *(undefined4 **)(psVar18 + 0x26);
    if (puVar14 != (undefined4 *)0x0) {
      *(undefined4 *)(psVar18 + 0x18) = puVar14[1];
      *(undefined4 *)(psVar18 + 0x16) = *puVar14;
      *(undefined4 *)(psVar18 + 0x1a) = puVar14[2];
    }
    piVar23 = *(int **)(psVar18 + 0x2c);
    do {
      if (piVar23 == (int *)0x0) {
        if (*(int *)(param_1 + 0x3c) == 0) {
          puVar7 = (undefined1 *)func_0x0c113cdc(4);
          *(undefined1 **)(param_1 + 0x38) = puVar7;
          if (puVar7 == (undefined1 *)0x0) {
            return 2;
          }
          *puVar7 = 0;
          *(undefined4 *)(param_1 + 0x3c) = 4;
        }
        return 0;
      }
      pfVar8 = (float *)piVar23[2];
      fVar34 = (float)(piVar23[1] * 0xc + 4) + 0.0;
      pfVar5 = pfVar8;
      while (pfVar5 != (float *)0x0) {
        pbVar9 = (byte *)((int)pfVar5 + 9);
        pfVar5 = (float *)pfVar5[6];
        if (*pbVar9 - 3 < 2) {
          fVar34 = fVar34 + 80.0;
        }
      }
      iVar13 = *(int *)(param_1 + 0x38);
      iVar25 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x3c) = (int)fVar34 + iVar25;
      iVar20 = func_0x0c113cdc();
      *(int *)(param_1 + 0x38) = iVar20;
      if (iVar20 == 0) {
        if (iVar13 == 0) {
          return 5;
        }
        func_0x0c113aa4(iVar13);
        return 5;
      }
      FUN_0c0c0dc0(iVar20,0,*(undefined4 *)(param_1 + 0x3c));
      if (iVar13 != 0) {
        FUN_0c0c0c6c(*(undefined4 *)(param_1 + 0x38),iVar13,iVar25);
        func_0x0c113aa4(iVar13);
      }
      fVar34 = 12.0;
      iVar20 = *(int *)(param_1 + 0x38);
      *(undefined1 *)(iVar20 + iVar25) = 2;
      iVar20 = iVar20 + iVar25;
      *(float *)(iVar20 + 4) = *pfVar8;
      *(float *)(iVar20 + 8) = pfVar8[1];
      puVar7 = (undefined1 *)(iVar20 + 0xc);
      pfVar5 = (float *)pfVar8[6];
      while (pfVar22 = pfVar5, pfVar22 != (float *)0x0) {
        cVar11 = *(char *)((int)pfVar22 + 9);
        if (cVar11 == '\0') {
          if ((*pfVar22 == *pfVar8) && (pfVar22[1] == pfVar8[1])) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -0xc;
            puVar19 = puVar7;
          }
          else {
LAB_0c10b220:
            *puVar7 = 4;
            fVar34 = fVar34 + 12.0;
            *(float *)(puVar7 + 4) = *pfVar22;
            puVar19 = puVar7 + 0xc;
            *(float *)(puVar7 + 8) = pfVar22[1];
          }
        }
        else if (cVar11 == '\x01') {
          *puVar7 = 6;
          pfVar5 = (float *)pfVar22[6];
          *(float *)(puVar7 + 4) = *pfVar22;
          fVar34 = fVar34 + 20.0;
          *(float *)(puVar7 + 8) = pfVar22[1];
          *(float *)(puVar7 + 0xc) = *pfVar5;
          puVar19 = puVar7 + 0x14;
          *(float *)(puVar7 + 0x10) = pfVar5[1];
          pfVar22 = pfVar5;
        }
        else {
          uVar6 = FUN_0c109808(fVar37,uVar16,pfVar22[4],*pfVar8,pfVar8[1],*pfVar22,pfVar22[1],
                               cVar11 != '\x03',apuStack_6c);
          if (uVar6 != 0) {
            return uVar6;
          }
          puVar14 = apuStack_6c[0];
          if (apuStack_6c[0] == (undefined4 *)0x0) goto LAB_0c10b220;
          do {
            puVar19 = puVar7 + 0x14;
            *puVar7 = 6;
            puVar17 = (undefined4 *)puVar14[6];
            puVar10 = (undefined4 *)puVar17[6];
            *(undefined4 *)(puVar7 + 4) = *puVar14;
            *(undefined4 *)(puVar7 + 8) = puVar14[1];
            *(undefined4 *)(puVar7 + 0xc) = *puVar17;
            *(undefined4 *)(puVar7 + 0x10) = puVar17[1];
            func_0x0c113aa4();
            fVar34 = fVar34 + 20.0;
            func_0x0c113aa4(puVar17);
            puVar14 = puVar10;
            puVar7 = puVar19;
          } while (puVar10 != (undefined4 *)0x0);
        }
        puVar7 = puVar19;
        pfVar8 = pfVar22;
        pfVar5 = (float *)pfVar22[6];
      }
      iVar20 = *piVar23;
      if (iVar20 != 0) {
        iVar20 = 1;
      }
      *puVar7 = (char)iVar20;
      *(int *)(param_1 + 0x3c) = (int)(fVar34 + 4.0) + iVar25;
      piVar23 = (int *)*piVar23;
    } while( true );
  }
  uStack_70 = *(uint *)(psVar18 + 0xe);
  *(undefined4 *)(psVar18 + 0x18) = puVar14[1];
  pfVar5 = (float *)*puVar14;
  iVar20 = *(int *)(psVar18 + 8);
  *(float **)(psVar18 + 0x16) = pfVar5;
  iStack_78 = 0;
  *(undefined4 *)(psVar18 + 0x1a) = puVar14[2];
  cVar11 = *(char *)(puVar14 + 4);
  fStack_74 = *(float *)(psVar18 + 0xc);
  *(char *)((int)psVar18 + 0x8d) = cVar11;
  cVar4 = *(char *)((int)psVar18 + 0x55);
  if ((*psVar18 == 0x1700) || (cVar11 != '\0')) {
    fVar34 = 0.0;
    iStack_a0 = 0;
    for (pfVar8 = pfVar5; pfVar8 != (float *)0x0; pfVar8 = (float *)pfVar8[6]) {
      if (*(char *)(pfVar8 + 2) != '\0') {
        iStack_a0 = 1;
      }
      fVar34 = fVar34 + pfVar8[5];
    }
    *(float *)(psVar18 + 0x42) = fVar34;
    iStack_9c = iStack_a0;
    if (iStack_a0 != 0) {
      iStack_9c = 1;
    }
  }
  else {
    fVar34 = 0.0;
    iStack_a0 = 0;
    iStack_9c = 0;
  }
  *(char *)(psVar18 + 0x40) = (char)iStack_a0;
  puVar21 = (ulonglong *)pfVar5[6];
  if (puVar21 == (ulonglong *)0x0) {
    if (((iVar20 == 0) || (-1 < (int)(uStack_70 << 0x1f))) && (*psVar18 != 0x1700)) {
      uVar6 = FUN_0c108f00(psVar18,apuStack_6c);
      if (uVar6 != 0) {
        return uVar6;
      }
      if (*psVar18 == 0x1702) {
        uVar6 = uVar30 & 0xfffffff;
        uVar30 = uVar6 | (uint)(pfVar5[3] == 0.0) << 0x1e;
        if ((byte)(uVar30 >> 0x1e) == 0) {
          uVar30 = uVar6 | (uint)(pfVar5[4] == 0.0) << 0x1e;
          if ((byte)(uVar30 >> 0x1e) != 0) goto LAB_0c10a9dc;
          fVar34 = -(pfVar5[3] * fVar37);
          fVar37 = pfVar5[4] * fVar37;
        }
        else {
LAB_0c10a9dc:
          fVar34 = 0.0;
        }
        pfVar8 = (float *)func_0x0c113cdc(0x20);
        if (pfVar8 == (float *)0x0) {
          return 5;
        }
        FUN_0c0c0dc0(pfVar8,0,0x20);
        *pfVar8 = fVar37 + *pfVar5 + fVar34;
        pfVar8[1] = (pfVar5[1] - fVar37) + fVar34;
        *(float **)(psVar18 + 0x1e) = pfVar8;
        apuStack_6c[0][2] = pfVar8;
        apuStack_6c[0][1] = 1;
        uVar6 = FUN_0c108f2e((fVar37 + (float)*(undefined8 *)pfVar5) - fVar34,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        uVar6 = FUN_0c108f2e(((float)*(undefined8 *)pfVar5 - fVar37) - fVar34,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        in_d0 = CONCAT44(uVar16,(float)*(undefined8 *)pfVar5);
        uVar6 = FUN_0c108f2e(((float)*(undefined8 *)pfVar5 - fVar37) + fVar34,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
      }
      else {
        pfVar8 = (float *)func_0x0c113cdc(0x20);
        if (pfVar8 == (float *)0x0) {
          return 5;
        }
        FUN_0c0c0dc0(pfVar8,0,0x20);
        *pfVar8 = *pfVar5 + fVar37;
        pfVar8[1] = pfVar5[1];
        *(float **)(psVar18 + 0x1e) = pfVar8;
        apuStack_6c[0][2] = pfVar8;
        apuStack_6c[0][1] = 1;
        uVar6 = FUN_0c108f2e((float)*(undefined8 *)pfVar5 - fVar37,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        *(undefined1 *)(*(int *)(psVar18 + 0x1e) + 9) = 4;
        *(float *)(*(int *)(psVar18 + 0x1e) + 0xc) = *pfVar5;
        *(float *)(*(int *)(psVar18 + 0x1e) + 0x10) = pfVar5[1];
        uVar6 = FUN_0c108f2e(fVar37 + *pfVar5,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        *(undefined1 *)(*(int *)(psVar18 + 0x1e) + 9) = 4;
        *(float *)(*(int *)(psVar18 + 0x1e) + 0xc) = *pfVar5;
        *(float *)(*(int *)(psVar18 + 0x1e) + 0x10) = pfVar5[1];
      }
      iVar20 = *(int *)(psVar18 + 0x1e);
      apuStack_6c[0][3] = iVar20;
      *(undefined4 *)(iVar20 + 0x18) = 0;
    }
  }
  else {
    if (iVar20 == 0) {
      uVar6 = (uint)(cVar11 == '\0');
    }
    else {
      if ((cVar11 != '\0') && ((int)(uStack_70 << 0x1f) < 0)) {
        *(undefined1 *)((int)psVar18 + 0x8d) = 0;
      }
      uVar6 = 1;
    }
    fVar49 = pfVar5[3];
    fVar46 = pfVar5[5];
    fVar38 = pfVar5[4] * fVar37;
    fVar40 = -(fVar49 * fVar37);
    if (iStack_a0 != 0) {
      *(float *)(psVar18 + 0x3a) = fVar46;
    }
    uVar45 = *(ulonglong *)pfVar5;
    if (iVar20 == 0) {
      uVar6 = FUN_0c109a54((int)uVar45,uVar16,fVar38,fVar40,psVar18,uVar6,&iStack_78);
      if (uVar6 != 0) {
        return uVar6;
      }
      uVar15 = 1;
      uVar47 = (ulonglong)(uint)fVar46;
      fVar46 = 0.0;
      pfVar5 = (float *)0x0;
      pfVar8 = (float *)0x0;
      uVar6 = uVar15;
    }
    else {
      uVar15 = 0;
      uVar47 = (ulonglong)(uint)fVar46;
      pfVar5 = (float *)0x0;
      fVar46 = 0.0;
      pfVar8 = (float *)0x0;
      puStack_94 = (ulonglong *)0x0;
      while( true ) {
        uVar29 = uStack_70 & 1;
        if (uVar29 == 0) {
          uVar6 = FUN_0c109a54((float)uVar45,uVar16,fVar38,fVar40,psVar18,uVar6,&iStack_78);
          if (uVar6 != 0) {
            return uVar6;
          }
          if ((*(char *)((int)psVar18 + 0x8d) != '\0') && (puStack_94 == (ulonglong *)0x0)) {
            pfVar5 = *(float **)(psVar18 + 0x1c);
            pfVar8 = *(float **)(psVar18 + 0x1e);
            uVar47 = CONCAT44(fVar40,(int)uVar47);
            puStack_94 = *(ulonglong **)(psVar18 + 0x2e);
            fVar46 = fVar38;
          }
          uVar15 = 1;
          uVar6 = 1;
        }
        fVar42 = (float)uVar47 - fStack_74;
        uVar1 = uVar30 & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar42 < 0.001) << 0x1f;
        uVar30 = uVar2 | (uint)NAN(fVar42) << 0x1c;
        uVar48 = (uint)(uVar47 >> 0x20);
        if ((byte)(uVar2 >> 0x1f) != ((byte)(uVar30 >> 0x1c) & 1)) break;
        fVar43 = (float)uVar45 + fVar49 * fStack_74;
        uVar45 = (ulonglong)(uint)fVar43;
        if ((uVar29 == 0) &&
           (uVar15 = FUN_0c109758(fVar43,uVar16,fVar38,fVar40,psVar18), uVar15 != 0)) {
          return uVar15;
        }
        uVar29 = FUN_0c108b9e(psVar18,&uStack_70,&fStack_74);
        if (uVar29 != 0) {
          return uVar29;
        }
        uVar47 = CONCAT44(uVar48,fVar42);
      }
      uVar30 = uVar1 | (uint)(fVar42 == -0.001) << 0x1e | (uint)(-0.001 <= fVar42) << 0x1d;
      bVar28 = (byte)(uVar30 >> 0x18);
      if ((bool)(bVar28 >> 5 & 1) && !(bool)(bVar28 >> 6)) {
        if (uVar29 == 0) {
          in_d0 = CONCAT44(uVar16,(int)*puVar21);
          uVar15 = FUN_0c109758((int)*puVar21,uVar16,fVar38,fVar40,psVar18);
          if (uVar15 != 0) {
            return uVar15;
          }
        }
        uVar29 = FUN_0c108b9e(psVar18,&uStack_70,&fStack_74);
        if (uVar29 != 0) {
          return uVar29;
        }
        uVar47 = (ulonglong)uVar48 << 0x20;
      }
      else {
        fStack_74 = -fVar42;
      }
    }
    fVar49 = 0.0;
    for (puStack_94 = *(ulonglong **)(puVar21 + 3); uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20),
        puStack_94 != (ulonglong *)0x0; puStack_94 = *(ulonglong **)(puStack_94 + 3)) {
      if ((iVar20 == 0) || ((-1 < (int)(uStack_70 << 0x1f) && (uVar15 != 0)))) {
        uVar29 = FUN_0c108f2e(fVar38 + (float)*puVar21,psVar18);
        if (uVar29 != 0) {
          return uVar29;
        }
        in_d0 = CONCAT44(uVar16,(float)*puVar21);
        uVar29 = FUN_0c108f82((float)*puVar21 - fVar38,psVar18);
        if (uVar29 != 0) {
          return uVar29;
        }
      }
      fVar43 = *(float *)((int)puVar21 + 0xc);
      fVar42 = *(float *)((int)puVar21 + 0x14);
      fVar38 = *(float *)(puVar21 + 2) * fVar37;
      fVar40 = -(fVar43 * fVar37);
      if (iStack_a0 != 0) {
        iStack_9c = *(int *)((int)puVar21 + 0x1c);
        fVar49 = fVar49 + *(float *)(iStack_9c + 0x14);
        uVar29 = uVar30 & 0xfffffff;
        uVar30 = uVar29 | (uint)(fVar49 < fVar37) << 0x1f | (uint)(fVar49 == fVar37) << 0x1e |
                 (uint)(fVar37 <= fVar49) << 0x1d;
        *(float *)(psVar18 + 0x3a) = fVar49;
        if ((int)uVar30 < 0) {
          iStack_9c = 1;
        }
        else {
          fVar44 = fVar34 - fVar49;
          uVar30 = uVar29 | (uint)(fVar44 < fVar37) << 0x1f | (uint)(fVar44 == fVar37) << 0x1e |
                   (uint)(fVar37 <= fVar44) << 0x1d;
          if ((int)uVar30 < 0) {
            iStack_9c = 1;
          }
          if (-1 < (int)uVar30) {
            iStack_9c = 0;
          }
          iStack_9c = iStack_9c << 1;
        }
      }
      uVar45 = *puVar21;
      fVar44 = (float)uVar45;
      fVar50 = (float)(uVar45 >> 0x20);
      uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20);
      if (iVar20 == 0) {
        uVar29 = FUN_0c10912c(fVar42,uVar16,fVar38 + fVar44,fVar40 + fVar50,fVar44 - fVar38,
                              fVar50 - fVar40,psVar18,puVar21,iStack_9c);
joined_r0x0c10afa6:
        if (uVar29 != 0) {
          return uVar29;
        }
      }
      else {
        if (-1 < (int)(uStack_70 << 0x1f)) {
          if (uVar15 == 0) {
            uVar6 = FUN_0c109a54(fVar44,uVar16,fVar38,fVar40,psVar18,uVar6,&iStack_78);
            if (uVar6 != 0) {
              return uVar6;
            }
            uVar15 = 1;
            uVar6 = 1;
          }
          else {
            uVar29 = FUN_0c10912c(fStack_74,uVar16,fVar38 + fVar44,fVar40 + fVar50,fVar44 - fVar38,
                                  fVar50 - fVar40,psVar18,puVar21,iStack_9c);
            if (uVar29 != 0) {
              return uVar29;
            }
          }
        }
        while( true ) {
          fVar42 = fVar42 - fStack_74;
          uVar29 = uVar30 & 0xfffffff;
          uVar1 = uVar29 | (uint)(fVar42 < 0.001) << 0x1f;
          uVar30 = uVar1 | (uint)NAN(fVar42) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar30 >> 0x1c) & 1)) break;
          fVar44 = (float)uVar45 + fVar43 * fStack_74;
          uVar45 = (ulonglong)(uint)fVar44;
          if ((-1 < (int)(uStack_70 << 0x1f)) &&
             (uVar15 = FUN_0c109758(fVar44,uVar16,fVar38,fVar40,psVar18), uVar15 != 0)) {
            return uVar15;
          }
          uVar29 = FUN_0c108b9e(psVar18,&uStack_70,&fStack_74);
          if (uVar29 != 0) {
            return uVar29;
          }
          if ((uStack_70 & 1) == 0) {
            uVar6 = FUN_0c109a54(fVar44,uVar16,fVar38,fVar40,psVar18,uVar6,&iStack_78);
            if (uVar6 != 0) {
              return uVar6;
            }
            uVar15 = 1;
            uVar6 = 1;
          }
        }
        uVar30 = uVar29 | (uint)(fVar42 == -0.001) << 0x1e | (uint)(-0.001 <= fVar42) << 0x1d;
        bVar28 = (byte)(uVar30 >> 0x18);
        if ((bool)(bVar28 >> 5 & 1) && !(bool)(bVar28 >> 6)) {
          if (-1 < (int)(uStack_70 << 0x1f)) {
            in_d0 = CONCAT44(uVar16,(int)*puStack_94);
            uVar15 = FUN_0c109758((int)*puStack_94,uVar16,fVar38,fVar40,psVar18);
            if (uVar15 != 0) {
              return uVar15;
            }
          }
          uVar29 = FUN_0c108b9e(psVar18,&uStack_70,&fStack_74);
          goto joined_r0x0c10afa6;
        }
        fStack_74 = -fVar42;
      }
      puVar21 = puStack_94;
    }
    if (iStack_a0 != 0) {
      iStack_9c = *(int *)((int)puVar21 + 0x1c);
      fVar49 = fVar49 + *(float *)(iStack_9c + 0x14);
      uVar6 = uVar30 & 0xfffffff;
      uVar30 = uVar6 | (uint)(fVar49 < fVar37) << 0x1f | (uint)(fVar49 == fVar37) << 0x1e |
               (uint)(fVar37 <= fVar49) << 0x1d;
      *(float *)(psVar18 + 0x3a) = fVar49;
      if ((int)uVar30 < 0) {
        iStack_9c = 1;
      }
      else {
        fVar34 = fVar34 - fVar49;
        uVar30 = uVar6 | (uint)(fVar34 < fVar37) << 0x1f | (uint)(fVar34 == fVar37) << 0x1e |
                 (uint)(fVar37 <= fVar34) << 0x1d;
        if ((int)uVar30 < 0) {
          iStack_9c = 1;
        }
        if (-1 < (int)uVar30) {
          iStack_9c = 0;
        }
        iStack_9c = iStack_9c << 1;
      }
    }
    if ((*(int *)(psVar18 + 0x30) != 0) &&
       (uVar6 = FUN_0c108fd6(psVar18,*(undefined4 *)(psVar18 + 0x18),0), uVar6 != 0)) {
      return uVar6;
    }
    if (*(char *)((int)psVar18 + 0x8d) == '\0') {
      if (iVar20 != 0) {
        if (-1 < (int)(uStack_70 << 0x1f)) {
          fVar37 = *(float *)(*(int *)(psVar18 + 6) + uStack_70 * 4);
          uVar6 = uVar30 & 0xfffffff | (uint)(fVar37 < fStack_74) << 0x1f |
                  (uint)(fVar37 == fStack_74) << 0x1e;
          uVar30 = uVar6 | (uint)(NAN(fVar37) || NAN(fStack_74)) << 0x1c;
          bVar28 = (byte)(uVar6 >> 0x18);
          if (!(bool)(bVar28 >> 6 & 1) && bVar28 >> 7 == ((byte)(uVar30 >> 0x1c) & 1))
          goto LAB_0c10acbc;
        }
        goto LAB_0c10b07a;
      }
LAB_0c10acbc:
      in_d0 = CONCAT44(uVar16,(int)*puVar21);
      uVar6 = FUN_0c109758((int)*puVar21,uVar16,fVar38,fVar40,psVar18);
      if (uVar6 != 0) {
        return uVar6;
      }
      if ((cVar4 != '\0') || (iVar20 == 0)) goto LAB_0c10aa90;
    }
    else {
      if ((iVar20 == 0) || (uVar15 != 0)) {
        uVar6 = FUN_0c108f2e(fVar38 + (float)*puVar21,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        in_d0 = CONCAT44(uVar16,(float)*puVar21);
        uVar6 = FUN_0c108f82((float)*puVar21 - fVar38,psVar18);
        if (uVar6 != 0) {
          return uVar6;
        }
        if (iVar20 == 0) {
          if ((iStack_78 != 0) &&
             (uVar6 = FUN_0c1096f0((int)uVar47,psVar18,puVar21,iStack_9c,
                                   *(undefined4 *)(iStack_78 + 8),*(undefined4 *)(iStack_78 + 0xc)),
             uVar6 != 0)) {
            return uVar6;
          }
          goto LAB_0c10aa90;
        }
        if (pfVar8 == (float *)0x0) {
          return 1;
        }
        if (pfVar5 == (float *)0x0) {
          return 1;
        }
        uVar6 = FUN_0c1096f0((int)uVar47,psVar18,puVar21,iStack_9c,pfVar8,pfVar5);
        if (uVar6 != 0) {
          return uVar6;
        }
      }
      else if (*psVar18 != 0x1700) {
        if (*psVar18 == 0x1702) {
          if (pfVar8 == (float *)0x0) {
            return 1;
          }
          if (pfVar5 == (float *)0x0) {
            return 1;
          }
          fVar37 = (float)(uVar47 >> 0x20);
          *pfVar8 = *pfVar8 + fVar37;
          pfVar8[1] = pfVar8[1] - fVar46;
          *pfVar5 = *pfVar5 + fVar37;
          pfVar5[1] = pfVar5[1] - fVar46;
        }
        else {
          iVar13 = *(int *)(psVar18 + 0x2e);
          iVar20 = *(int *)(iVar13 + 8);
          puVar10 = (undefined4 *)func_0x0c113cdc(0x20);
          if (puVar10 == (undefined4 *)0x0) {
            return 5;
          }
          FUN_0c0c0dc0(puVar10,0,0x20);
          *puVar10 = **(undefined4 **)(iVar13 + 0xc);
          uVar16 = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 4);
          puVar10[6] = iVar20;
          puVar10[1] = uVar16;
          *(undefined4 **)(iVar20 + 0x1c) = puVar10;
          *(undefined1 *)(iVar20 + 9) = 3;
          *(undefined4 *)(iVar20 + 0xc) = **(undefined4 **)(psVar18 + 0x16);
          *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(*(int *)(psVar18 + 0x16) + 4);
          *(undefined4 **)(iVar13 + 8) = puVar10;
        }
      }
LAB_0c10b07a:
      if (cVar4 != '\0') goto LAB_0c10aa90;
    }
    if ((int)(uStack_70 << 0x1f) < 0) {
      fVar37 = *(float *)(*(int *)(psVar18 + 6) + uStack_70 * 4) - fStack_74;
      uVar30 = uVar30 & 0xfffffff | (uint)(fVar37 < 0.001) << 0x1f | (uint)(fVar37 == 0.001) << 0x1e
               | (uint)(0.001 <= fVar37) << 0x1d;
      if ((int)uVar30 < 0) {
        *(uint *)(psVar18 + 0xe) = uStack_70 - 1;
        psVar18[0xc] = 0;
        psVar18[0xd] = 0;
        goto LAB_0c10aa90;
      }
    }
    *(float *)(psVar18 + 0xc) = fStack_74;
    *(uint *)(psVar18 + 0xe) = uStack_70;
  }
LAB_0c10aa90:
  puVar14 = (undefined4 *)puVar14[3];
  goto LAB_0c109dc2;
}


