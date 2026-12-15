// FUN_0cb01cb0 @ 0xcb01cb0  (thumb)

undefined4 FUN_0cb01cb0(undefined4 param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  char cVar8;
  char cVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 auStack_bc [36];
  
  puVar7 = puRam201406f8;
  func_0x0cbbb490(puRam201406f8 + 1000,puRam201406f8 + 0x3e9,0x18);
  puVar7[0x3ee] = param_1;
  if (param_2 < 0x9d) {
    return 0;
  }
  iVar5 = FUN_0cb02d6c();
  func_0x0cbbb510(auStack_bc,0,0x8c);
  if (((param_2 - 0x96) % 0x15e == 0) && (iVar5 == 0)) {
    uVar3 = *(ushort *)((int)puRam201406f8 + 0xf9a);
    uVar16 = 0;
    puVar7 = auStack_bc;
    puVar10 = puRam201406f8 + 0x8f;
    while( true ) {
      uVar11 = uVar16 & 0xffff;
      uVar19 = uVar16 & 0xff;
      if (uVar3 <= uVar11) break;
      if (uVar16 == 0x23) {
        uVar11 = 0x23;
        uVar19 = 0x23;
        break;
      }
      uVar16 = uVar16 + 1;
      if ((uint)puVar10[1] <= param_2 - 0x15e) break;
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + -2;
    }
    fVar29 = (float)FUN_0cb026b8(auStack_bc,uVar11);
    func_0x0cbbb510(auStack_bc,0,0x8c);
    uVar3 = *(ushort *)(puRam201406f8 + 999);
    uVar16 = 0;
    puVar7 = puRam201406f8 + 0xd7;
    puVar10 = auStack_bc;
    while( true ) {
      uVar11 = uVar16 & 0xffff;
      uVar17 = uVar16 & 0xff;
      if (uVar3 <= uVar11) break;
      if (uVar16 == 0x23) {
        uVar11 = 0x23;
        uVar17 = 0x23;
        break;
      }
      uVar16 = uVar16 + 1;
      if ((uint)puVar7[1] <= param_2 - 0x15e) break;
      *puVar10 = *puVar7;
      puVar7 = puVar7 + -2;
      puVar10 = puVar10 + 1;
    }
    fVar27 = (float)FUN_0cb026b8(auStack_bc,uVar11);
    puVar7 = puRam201406f8;
    cVar22 = '\0';
    cVar8 = (char)uVar19;
    puVar10 = puRam201406f8 + uVar19 * -2;
    while (uVar19 != 0) {
      iVar5 = uVar19 + 1;
      uVar19 = uVar19 - 1;
      if (iVar5 < (int)(uint)*(ushort *)((int)puVar7 + 0xf9a)) {
        fVar26 = (float)puVar10[0x8f];
        fVar25 = fVar29 + fVar29;
        if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) ||
           (fVar26 = fVar26 + fVar26,
           fVar29 != fVar26 && fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26)))) {
          uVar16 = (uint)(char)uVar19;
          bVar2 = *(byte *)(puVar7 + 0xfc);
          uVar11 = (uint)bVar2;
LAB_0cb02090:
          if (((int)uVar11 <= (int)uVar16) ||
             ((uint)*(ushort *)((int)puVar7 + ((uVar11 - 1) - uVar16) * 2 + 0x364) !=
              ((uint)((puVar10[0x90] - puVar10[0x8e]) * 1000) / 0x32 & 0xffff))) goto LAB_0cb020d4;
          cVar22 = cVar22 + '\x01';
          puVar13 = (undefined2 *)((int)puVar7 + ((uVar11 + 0x1b1) - uVar16) * 2);
          for (; (uVar16 & 0xff) != 0; uVar16 = (uVar16 & 0xff) - 1) {
            *puVar13 = puVar13[1];
            puVar13 = puVar13 + 1;
          }
          *(byte *)(puVar7 + 0xfc) = bVar2 - 1;
        }
      }
LAB_0cb020c2:
      puVar10 = puVar10 + 2;
    }
    puVar10 = puVar7 + uVar17 * -2;
    cVar9 = '\0';
    for (; uVar17 != 0; uVar17 = uVar17 - 1) {
      fVar29 = (float)puVar10[0xd9];
      if (((int)((uint)(fVar29 < fVar27 + fVar27) << 0x1f) < 0) ||
         ((int)((uint)(fVar27 < fVar29 + fVar29) << 0x1f) < 0)) {
        iVar20 = (int)(char)(((cVar8 + -1) - cVar22) - cVar9);
        iVar5 = iVar20;
        if ((uint)puVar7[0xd8] < (uint)puVar7[0x90]) {
          if ((int)(uint)*(byte *)(puVar7 + 0xfc) <= (int)(uVar17 + 1)) {
LAB_0cb0214a:
            uVar16 = 0;
            goto LAB_0cb0210a;
          }
          iVar12 = puVar10[0x92];
          iVar21 = puVar10[0x90];
        }
        else {
          if ((uVar17 == 1) || ((uint)*(ushort *)((int)puVar7 + 0xf9a) <= (uVar17 & 0xffff)))
          goto LAB_0cb0214a;
          iVar12 = puVar10[0x94];
          iVar21 = puVar10[0x92];
        }
        uVar16 = (uint)((iVar12 - iVar21) * 1000) / 0x32 & 0xffff;
LAB_0cb0210a:
        if (-1 < iVar20) {
          uVar11 = (uint)*(byte *)(puVar7 + 0xfc);
          if (((int)uVar11 <= iVar5) ||
             (iVar12 = uVar11 - 1, *(ushort *)((int)puVar7 + (iVar12 - iVar5) * 2 + 0x364) != uVar16
             )) goto LAB_0cb02102;
          cVar9 = cVar9 + '\x01';
          for (puVar13 = (undefined2 *)((int)puVar7 + ((uVar11 + 0x1b1) - iVar20) * 2);
              puVar13 != (undefined2 *)((int)puVar7 + iVar12 * 2 + 0x364); puVar13 = puVar13 + 1) {
            *puVar13 = puVar13[1];
          }
          *(char *)(puVar7 + 0xfc) = (char)iVar12;
        }
      }
      puVar10 = puVar10 + 2;
    }
  }
  puVar7 = puRam201406f8;
  cVar8 = '\0';
  cVar22 = '\0';
  pfVar6 = (float *)(puRam201406f8 + 0x3eb);
  pfVar14 = (float *)(puRam201406f8 + 0x3ec);
  fVar29 = *pfVar6;
  pfVar15 = pfVar14;
  do {
    pfVar6 = pfVar6 + -1;
    fVar27 = *pfVar6;
    if ((fVar29 < fVar27 == (NAN(fVar29) || NAN(fVar27))) &&
       (fVar25 = *pfVar15, fVar29 != fVar25 && fVar29 < fVar25 == (NAN(fVar29) || NAN(fVar25)))) {
      cVar22 = cVar22 + '\x01';
    }
    else if ((fVar27 < fVar29) || (-1 < (int)((uint)(fVar29 < *pfVar15) << 0x1f))) {
      cVar8 = '\0';
      cVar22 = cVar8;
    }
    else {
      cVar8 = cVar8 + '\x01';
    }
    pfVar15 = pfVar15 + 1;
  } while (pfVar6 != (float *)(puRam201406f8 + 1000));
  if (cVar22 == '\x03') {
    iVar5 = 1;
  }
  else {
    iVar5 = -1;
    if (cVar8 != '\x03') {
      iVar5 = 0;
    }
  }
  pfVar6 = (float *)(puRam201406f8 + 0x3ef);
  pfVar15 = (float *)(puRam201406f8 + 0x3f0);
  fVar25 = *pfVar6;
  fVar27 = *pfVar15;
  uVar3 = *(ushort *)((int)puRam201406f8 + 0xf9a);
  fVar26 = fVar25 - fVar27;
  if ((uVar3 == 0) || (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25))) {
    fVar28 = 1000.0;
  }
  else {
    fVar28 = fVar26 * 0.25;
    if (fVar25 == 20000.0 || fVar25 < 20000.0 != NAN(fVar25)) {
      if (fVar28 >= 2000.0) {
        fVar28 = 2000.0;
      }
    }
    else {
      bVar1 = fVar28 < 2000.0 == NAN(fVar28);
      fVar28 = (float)((uint)(fVar28 != 2000.0 && bVar1) * (int)fVar28 +
                      (uint)(fVar28 == 2000.0 || !bVar1) * 0x44fa0000);
    }
  }
  if ((int)((uint)(fVar28 + fVar28 < 2000.0) << 0x1f) < 0) {
    fVar28 = 1000.0;
  }
  param_2 = param_2 - 3;
  fVar24 = (fVar25 + fVar27) * 0.5;
  fVar23 = (float)puRam201406f8[0xd7];
  uVar16 = param_2 & 0xffff;
  if (iVar5 == 1) {
    if ((int)((uint)(fVar27 < fVar29) << 0x1f) < 0) {
      if (*(char *)(puRam201406f8 + 0x3f1) == -1) {
        fVar23 = fVar29 - fVar23;
        if ((fVar23 != fVar28 && fVar23 < fVar28 == (NAN(fVar23) || NAN(fVar28))) &&
           (fVar25 = (float)(longlong)(int)((uVar16 - puRam201406f8[0xd8] & 0xffff) * 3),
           fVar25 != 15.000001 && fVar25 < 15.000001 == NAN(fVar25))) {
          if (-1 < (int)((uint)(fVar24 < fVar29) << 0x1f)) {
            fVar25 = fVar29 + fVar29;
            fVar27 = fVar24 + fVar27;
            if (fVar25 == fVar27 || fVar25 < fVar27 != (NAN(fVar25) || NAN(fVar27)))
            goto LAB_0cb01e60;
          }
          goto LAB_0cb02216;
        }
      }
      else {
        if (*(char *)(puRam201406f8 + 0x3f1) != '\x01') goto LAB_0cb02216;
        if ((int)((uint)((float)puRam201406f8[0x8f] < fVar29) << 0x1f) < 0) {
          uVar11 = uVar16 - puRam201406f8[0x90] & 0xffff;
          if (uVar11 < 100) {
            puRam201406f8[0x8f] = fVar29;
          }
          if (uVar11 < 100) {
            puVar7[0x90] = uVar16;
          }
        }
      }
    }
LAB_0cb01e60:
    bVar1 = false;
  }
  else {
    if ((iVar5 != -1) || (fVar25 == fVar29 || fVar25 < fVar29 != (NAN(fVar25) || NAN(fVar29))))
    goto LAB_0cb01e60;
    if (*(char *)(puRam201406f8 + 0x3f1) != '\x01') {
      if (*(char *)(puRam201406f8 + 0x3f1) != -1) goto LAB_0cb02216;
      if ((fVar23 != fVar29 && fVar23 < fVar29 == (NAN(fVar23) || NAN(fVar29))) &&
         ((uVar16 - puRam201406f8[0xd8] & 0xffff) < 100)) {
        puRam201406f8[0xd7] = fVar29;
        puVar7[0xd8] = uVar16;
      }
      goto LAB_0cb01e60;
    }
    fVar27 = (float)puRam201406f8[0x8f] - fVar29;
    if (((fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) ||
        (fVar27 = (float)(longlong)(int)((uVar16 - puRam201406f8[0x90] & 0xffff) * 3),
        fVar27 == 15.000001 || fVar27 < 15.000001 != NAN(fVar27))) ||
       ((fVar24 == fVar29 || fVar24 < fVar29 != (NAN(fVar24) || NAN(fVar29)) &&
        (-1 < (int)((uint)(fVar29 + fVar29 < fVar24 + fVar25) << 0x1f))))) goto LAB_0cb01e60;
LAB_0cb02216:
    bVar1 = true;
    *(char *)(puRam201406f8 + 0x3f1) = (char)iVar5;
  }
  fVar27 = (float)puVar7[0x8f];
  fVar25 = (float)puVar7[0xd7];
  if ((uVar3 < 2) || (*(ushort *)(puVar7 + 999) < 2)) {
    if (bVar1) goto LAB_0cb022ca;
  }
  else if (bVar1) {
    if (*(char *)(puVar7 + 0x3f1) == '\x01') {
      fVar28 = fVar29 - fVar25;
      if (-1 < (int)((uint)(fVar27 - fVar25 < fVar29 - fVar25) << 0x1f)) {
        fVar28 = fVar27 - fVar25;
      }
      if ((((int)((uint)(fVar28 * 5.0 < fVar26 + fVar26) << 0x1f) < 0) &&
          ((uVar16 - puVar7[0x8e] & 0xffff) < 100)) && ((int)((uint)(fVar24 < fVar25) << 0x1f) < 0))
      {
        puVar7[0xd8] = 0;
        puVar7[0xd7] = 0;
        *(ushort *)(puVar7 + 999) = *(ushort *)(puVar7 + 999) - 1;
        if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
          return 0;
        }
        puVar7[0x8f] = fVar29;
        puVar7[0x90] = uVar16;
        return 0;
      }
    }
    else if (*(char *)(puVar7 + 0x3f1) == -1) {
      fVar28 = fVar27 - fVar29;
      if (-1 < (int)((uint)(fVar27 - fVar25 < fVar27 - fVar29) << 0x1f)) {
        fVar28 = fVar27 - fVar25;
      }
      if ((((int)((uint)(fVar28 * 5.0 < fVar26 + fVar26) << 0x1f) < 0) &&
          ((uVar16 - puVar7[0xd6] & 0xffff) < 100)) &&
         (fVar24 != fVar27 && fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27)))) {
        puVar7[0x90] = 0;
        puVar7[0x8f] = 0;
        *(ushort *)((int)puVar7 + 0xf9a) = uVar3 - 1;
        if (*(char *)(puVar7 + 0xfc) != '\0') {
          *(char *)(puVar7 + 0xfc) = *(char *)(puVar7 + 0xfc) + -1;
        }
        if (-1 < (int)((uint)(fVar29 < fVar25) << 0x1f)) {
          return 0;
        }
        puVar7[0xd7] = fVar29;
        puVar7[0xd8] = uVar16;
        return 0;
      }
    }
LAB_0cb022ca:
    cVar8 = *(char *)(puVar7 + 0x3f1);
    fVar29 = *pfVar14;
    if (cVar8 == '\x01') {
      *(ushort *)((int)puVar7 + 0xf9a) = uVar3 + 1;
      puVar10 = puVar7;
      if (puVar7[0x90] != 0) {
        do {
          puVar18 = puVar10 + 2;
          *puVar18 = puVar10[4];
          puVar10[1] = puVar10[3];
          puVar10 = puVar18;
        } while (puVar18 != puVar7 + 0x8e);
      }
      puVar7[0x90] = param_2;
      puVar7[0x8f] = fVar29;
      if (0x48 < (ushort)(uVar3 + 1)) {
        *(undefined2 *)((int)puVar7 + 0xf9a) = 0x48;
      }
    }
    else if (cVar8 == -1) {
      sVar4 = *(short *)(puVar7 + 999);
      *(ushort *)(puVar7 + 999) = sVar4 + 1U;
      puVar10 = puVar7;
      if (puVar7[0xd8] != 0) {
        do {
          puVar18 = puVar10 + 2;
          puVar10[0x92] = puVar10[0x94];
          puVar10[0x91] = puVar10[0x93];
          puVar10 = puVar18;
        } while (puVar18 != puVar7 + 0x46);
      }
      puVar7[0xd8] = param_2;
      puVar7[0xd7] = fVar29;
      if (0x24 < (ushort)(sVar4 + 1U)) {
        *(undefined2 *)(puVar7 + 999) = 0x24;
      }
    }
    uVar16 = (uint)*(ushort *)((int)puVar7 + 0xf9a);
    if ((uVar16 != 0) && (uVar3 = *(ushort *)(puVar7 + 999), uVar3 != 0)) {
      uVar11 = 1;
      fVar29 = 0.0;
      puVar10 = puVar7;
      while ((((uVar11 & 0xffff) < uVar16 && (cVar8 == '\x01')) &&
             ((puVar7[0x90] - puVar10[0x90] & 0xffff) < 1000))) {
        if (uVar11 == 0x24) goto LAB_0cb023b8;
        if ((int)((uint)(ABS((float)puVar10[0x8f]) < 120000.0) << 0x1f) < 0) {
          fVar29 = fVar29 + (float)puVar10[0x8f];
        }
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + -2;
      }
      if ((uVar11 & 0xff) != 1) {
LAB_0cb023b8:
        *pfVar6 = fVar29 / (float)(longlong)(int)(uVar11 - 1);
      }
      uVar11 = 1;
      fVar29 = 0.0;
      puVar10 = puVar7;
      while ((((uVar11 & 0xffff) < (uint)uVar3 && (cVar8 == -1)) &&
             ((puVar7[0xd8] - puVar10[0xd8] & 0xffff) < 1000))) {
        if (uVar11 == 0x24) goto LAB_0cb023e4;
        uVar11 = uVar11 + 1;
        if ((int)((uint)(ABS((float)puVar10[0xd7]) < 50000.0) << 0x1f) < 0) {
          fVar29 = fVar29 + (float)puVar10[0xd7];
        }
        puVar10 = puVar10 + -2;
      }
      if ((uVar11 & 0xff) != 1) {
LAB_0cb023e4:
        *pfVar15 = fVar29 / (float)(longlong)(int)(uVar11 - 1);
      }
    }
    if ((cVar8 == '\x01') && (2 < uVar16)) {
      bVar2 = *(byte *)(puVar7 + 0xfc);
      if (bVar2 < 0x46) {
        uVar16 = puVar7[0x8e] - puVar7[0x8c] & 0xffff;
        if (uVar16 < 0x65) {
          *(short *)((int)puVar7 + (uint)bVar2 * 2 + 0x364) =
               ((short)(puVar7[0x8e] - puVar7[0x8c]) + (short)(uVar16 << 2)) * 4;
          *(byte *)(puVar7 + 0xfc) = bVar2 + 1;
        }
      }
    }
    return 1;
  }
  return 0;
LAB_0cb020d4:
  uVar16 = (uint)(char)((char)uVar16 + -1);
  if (uVar16 == 0xffffffff) goto LAB_0cb020c2;
  goto LAB_0cb02090;
LAB_0cb02102:
  iVar20 = (int)(char)((char)iVar20 + -1);
  iVar5 = iVar5 + -1;
  goto LAB_0cb0210a;
}


