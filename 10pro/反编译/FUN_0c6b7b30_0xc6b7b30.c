// FUN_0c6b7b30 @ 0xc6b7b30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6b7b30(uint param_1,short param_2)

{
  short *psVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  float *pfVar13;
  short *psVar14;
  char *pcVar15;
  char cVar16;
  undefined1 uVar17;
  uint uVar18;
  ushort *puVar19;
  char *pcVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  uint *puVar26;
  uint *puVar27;
  float *pfVar28;
  bool bVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  char cStack_60;
  
  puVar26 = puRam2012caf8;
  uVar8 = (ushort)puRam2012caf8[0x837];
  bVar29 = uVar8 < 1000;
  if (bVar29) {
    param_2 = uVar8 + 1;
    puVar12 = puRam2012caf8 + uVar8;
  }
  else {
    puVar12 = (uint *)0x1;
  }
  if (bVar29) {
    *(short *)(puRam2012caf8 + 0x837) = param_2;
  }
  if (bVar29) {
    puVar12[1] = param_1;
  }
  if (!bVar29) {
    *(short *)(puVar26 + 0x837) = (short)puVar12;
  }
  if (!bVar29) {
    puVar26[1] = param_1;
  }
  *puVar26 = *puVar26 + 1;
  FUN_0c6b78b8();
  if (*puRam2012caf8 < 1000) {
    return 1;
  }
  if ((*puRam2012caf8 - 1000) % 700 != 0) {
    return 1;
  }
  FUN_0c6b7826(puRam2012caf8 + 1,(short)puRam2012caf8[0x837]);
  FUN_0c6b7826(puRam2012caf8 + 0x3e9,(short)puRam2012caf8[0x837]);
  puVar26 = puRam2012caf8;
  func_0x0c4c8980(puRam2012caf8 + 0x7d1,0,0x5a);
  func_0x0c4c8980((int)puVar26 + 0x1f9e,0,0x5a);
  func_0x0c4c8980(puVar26 + 0x7fe,0,0x5a);
  func_0x0c4c8980((int)puVar26 + 0x2052,0,0x5a);
  func_0x0c4c8980(puVar26 + 0x82b,0);
  puVar26[0x836] = 0;
  *(undefined2 *)(puVar26 + 0x837) = 0;
  pfVar13 = (float *)(puVar26 + 0x3ea);
  uVar9 = 0;
  do {
    pfVar25 = pfVar13 + -2;
    uVar18 = 1;
    sVar7 = 0;
    pfVar23 = pfVar25;
    pfVar28 = pfVar13;
    do {
      if (((uVar18 & 0xffff) <= (uVar9 & 0xffff)) && (uVar18 + uVar9 < 1000)) {
        if ((pfVar13[-1] <= *pfVar23) || ((int)((uint)(pfVar13[-1] < *pfVar28) << 0x1f) < 0))
        goto LAB_0c6b7c88;
        sVar7 = sVar7 + 1;
      }
      uVar18 = uVar18 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar23 = pfVar23 + -1;
    } while (uVar18 != 0x1a);
    bVar2 = (byte)puVar26[0x836];
    if ((bVar2 < 0x2d) && (sVar7 == 0x19)) {
      *(byte *)(puVar26 + 0x836) = bVar2 + 1;
      *(short *)((int)puVar26 + (bVar2 + 4000) * 2 + 4) = (short)uVar9;
    }
LAB_0c6b7c88:
    uVar18 = 1;
    sVar7 = 0;
    pfVar23 = pfVar13;
    do {
      if (((uVar18 & 0xffff) <= (uVar9 & 0xffff)) && (uVar18 + uVar9 < 1000)) {
        fVar37 = pfVar13[-1];
        if ((fVar37 < *pfVar25 == (NAN(fVar37) || NAN(*pfVar25))) ||
           (fVar36 = *pfVar23, fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))))
        goto LAB_0c6b7cee;
        sVar7 = sVar7 + 1;
      }
      uVar18 = uVar18 + 1;
      pfVar23 = pfVar23 + 1;
      pfVar25 = pfVar25 + -1;
    } while (uVar18 != 0x1a);
    bVar2 = *(byte *)((int)puVar26 + 0x20d9);
    if ((bVar2 < 0x2d) && (sVar7 == 0x19)) {
      *(byte *)((int)puVar26 + 0x20d9) = bVar2 + 1;
      *(short *)((int)puVar26 + (bVar2 + 0xfcc) * 2 + 6) = (short)uVar9;
    }
LAB_0c6b7cee:
    uVar9 = uVar9 + 1;
    pfVar13 = pfVar13 + 1;
  } while (uVar9 != 1000);
  uVar30 = FUN_0c6b73c8(puVar26 + 1,1000,0);
  fVar31 = (float)FUN_0c6b7490(puRam2012caf8 + 0x3e9,puRam2012caf8 + 0x7d1,
                               (char)puRam2012caf8[0x836]);
  fVar32 = (float)FUN_0c6b7490(puRam2012caf8 + 0x3e9,(int)puRam2012caf8 + 0x1f9e,
                               *(undefined1 *)((int)puRam2012caf8 + 0x20d9));
  uVar40 = FUN_0c67ddfc(uVar30);
  uVar30 = _fusion_center_update_image
                     (0x47ae147b,0xbf947ae1,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
  uVar40 = draw_view_type_wf_rect(uVar30);
  uVar40 = fusion_center_subscribe_all((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0,0x3ff00000);
  _fusion_center_update_image(0,0x3ff00000,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
  fVar37 = (float)FUN_0c67e49c();
  uVar40 = FUN_0c67ddfc(fVar31 * fVar32);
  uVar30 = _fusion_center_update_image
                     (0xa3d70a4,0xbfd0a3d7,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
  uVar40 = draw_view_type_wf_rect(uVar30);
  uVar40 = fusion_center_subscribe_all((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0,0x3ff00000);
  _fusion_center_update_image(0,0x3ff00000,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
  fVar36 = (float)FUN_0c67e49c();
  uVar40 = FUN_0c67ddfc(fVar31);
  iVar4 = FUN_0c67e3cc((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0xcccccccd,0x3feccccc);
  if (iVar4 == 0) {
    uVar40 = FUN_0c67ddfc(fVar32);
    iVar4 = FUN_0c67e3cc((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0xcccccccd,0x3feccccc);
    if (iVar4 != 0) goto LAB_0c6b7de4;
  }
  else {
LAB_0c6b7de4:
    fVar36 = fVar36 * 0.5;
  }
  puVar12 = puRam2012caf8;
  puVar11 = puRam2012caf8 + 0x7d1;
  uVar9 = puRam2012caf8[0x836];
  puVar6 = puRam2012caf8 + 0x3e9;
  puVar19 = (ushort *)((int)puRam2012caf8 + 0x1f42);
  puVar26 = puRam2012caf8;
  for (uVar8 = 0; puVar26 = puVar26 + 1, uVar8 < (byte)uVar9; uVar8 = uVar8 + 1) {
    puVar19 = puVar19 + 1;
    *puVar26 = puVar6[*puVar19];
  }
  fVar31 = (float)FUN_0c6b70c0();
  bVar2 = *(byte *)((int)puRam2012caf8 + 0x20d9);
  puVar26 = puVar12 + 0x7e7;
  puVar27 = puRam2012caf8;
  for (uVar8 = 0; puVar27 = puVar27 + 1, uVar8 < bVar2; uVar8 = uVar8 + 1) {
    puVar26 = (uint *)((int)puVar26 + 2);
    *puVar27 = puVar6[*(ushort *)puVar26];
  }
  fVar32 = (float)FUN_0c6b70c0();
  puVar26 = puRam2012caf8;
  iVar4 = 0;
  fVar31 = (fVar31 - fVar32) * 0.25;
  bVar2 = (byte)puRam2012caf8[0x836];
  psVar14 = (short *)((int)puRam2012caf8 + 0x1ff6);
  puVar27 = puVar11;
  while (iVar4 = iVar4 + 1, iVar4 < (int)(uint)bVar2) {
    psVar1 = (short *)((int)puVar27 + 2);
    uVar9 = *puVar27;
    puVar27 = (uint *)((int)puVar27 + 2);
    psVar14 = psVar14 + 1;
    *psVar14 = *psVar1 - (short)uVar9;
  }
  sVar7 = bVar2 - 1;
  if (bVar2 == 0) {
    sVar7 = 0;
  }
  fVar32 = (float)after_work_cb(puVar26 + 0x7fe,sVar7,0x4b);
  puVar26 = puRam2012caf8;
  uVar9 = (uint)(0.0 < fVar32 + 0.5) * (int)(fVar32 + 0.5) & 0xffff;
  if (199 < uVar9) {
    uVar9 = 200;
  }
  bVar2 = *(byte *)((int)puRam2012caf8 + 0x20da);
  *(byte *)((int)puRam2012caf8 + 0x20da) = bVar2 + 1;
  *(short *)((int)puVar26 + (bVar2 + 0xffc) * 2) = (short)puVar12[0x7d1];
  puVar19 = (ushort *)((int)puVar12 + 0x1f46);
  uVar8 = 1;
  while( true ) {
    puVar26 = puRam2012caf8;
    bVar2 = *(byte *)((int)puRam2012caf8 + 0x20da);
    iVar4 = bVar2 - 1;
    if ((byte)puRam2012caf8[0x836] <= uVar8) break;
    uVar10 = (uint)*(ushort *)((int)puRam2012caf8 + (bVar2 + 0xffb) * 2);
    uVar18 = uVar10;
    if (uVar9 < (*puVar19 - uVar10 & 0xffff)) {
      while( true ) {
        uVar21 = uVar18 + 1;
        uVar18 = uVar21 & 0xffff;
        if (*puVar19 <= uVar18) break;
        pfVar13 = (float *)(puVar6 + uVar18);
        fVar33 = *pfVar13;
        fVar32 = pfVar13[-1];
        if ((fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) &&
           (fVar32 = pfVar13[1], fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))
           )) {
          iVar4 = FUN_0c6b7194(puVar6,uVar10,uVar18);
          iVar24 = FUN_0c6b7194(puVar6,uVar18,*puVar19);
          puVar26 = puRam2012caf8;
          if (0x18 < (int)(*puVar19 - uVar18)) {
            fVar32 = *pfVar13;
            uVar3 = (undefined2)uVar21;
            if (((int)uVar9 < (int)(uVar18 - uVar10)) || ((int)(uVar18 - uVar10) < 0x19)) {
LAB_0c6b8262:
              if ((int)((uint)((float)puVar6[uVar10] < fVar32) << 0x1f) < 0) {
                *(undefined2 *)(*_FUN_0c6b82f4 + (*(byte *)(*_FUN_0c6b82f4 + 0x20da) + 0xffb) * 2) =
                     uVar3;
              }
            }
            else {
              fVar33 = (float)puVar6[uVar10] - (float)puVar6[iVar4];
              fVar38 = fVar32 - (float)puVar6[iVar4];
              if (((int)((uint)(fVar31 < fVar33) << 0x1f) < 0) &&
                 ((int)((uint)(fVar31 < fVar38) << 0x1f) < 0)) {
                bVar2 = *(byte *)((int)puRam2012caf8 + 0x20da);
                *(byte *)((int)puRam2012caf8 + 0x20da) = bVar2 + 1;
                *(undefined2 *)((int)puVar26 + (bVar2 + 0xffc) * 2) = uVar3;
                bVar2 = *(byte *)((int)puVar26 + 0x20db);
                *(byte *)((int)puVar26 + 0x20db) = bVar2 + 1;
              }
              else {
                if (((-1 < (int)((uint)(fVar31 < fVar33 + fVar33) << 0x1f)) ||
                    (-1 < (int)((uint)(fVar31 < fVar38 + fVar38) << 0x1f))) ||
                   (-1 < (int)((uint)(fVar31 < fVar32 - (float)puVar6[iVar24]) << 0x1f)))
                goto LAB_0c6b8262;
                bVar2 = *(byte *)((int)puRam2012caf8 + 0x20da);
                *(byte *)((int)puRam2012caf8 + 0x20da) = bVar2 + 1;
                *(undefined2 *)((int)puVar26 + (bVar2 + 0xffc) * 2) = uVar3;
                bVar2 = *(byte *)((int)puVar26 + 0x20db);
                *(byte *)((int)puVar26 + 0x20db) = bVar2 + 1;
              }
              *(short *)((int)puVar26 + (bVar2 + 0x1028) * 2 + 2) = (short)iVar4;
            }
          }
        }
      }
      FUN_0c6b7680(fVar31,puVar6,puVar11,uVar8 & 0xff,uVar9);
    }
    else {
      iVar4 = FUN_0c6b7680(fVar31,puVar6,puVar11,uVar8 & 0xff,uVar9);
      if (iVar4 == 0) {
        iVar4 = FUN_0c6b7194(puVar6,uVar10,*puVar19);
        fVar32 = (float)puVar6[uVar10];
        fVar38 = (float)puVar6[iVar4];
        fVar33 = (float)puVar6[*puVar19];
        iVar24 = *_FUN_0c6b82f4;
        if ((ushort)(uVar8 + 1) < (ushort)*(byte *)(iVar24 + 0x20d8)) {
          bVar2 = *(byte *)(iVar24 + 0x20da);
          uVar40 = FUN_0c67ddd8(puVar19[1] - uVar10);
          uVar41 = FUN_0c67ddd8(uVar9);
          uVar41 = _fusion_async_cb((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),0x33333333,
                                    0x3ff33333);
          iVar5 = FUN_0c67e3cc((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
          if (((iVar5 != 0) &&
              (fVar32 = fVar32 - fVar38, (int)((uint)(fVar31 < fVar32 + fVar32) << 0x1f) < 0)) &&
             (fVar33 = fVar33 - fVar38, (int)((uint)(fVar31 < fVar33 + fVar33) << 0x1f) < 0)) {
            *(byte *)(iVar24 + 0x20da) = bVar2 + 1;
            *(ushort *)(iVar24 + (bVar2 + 0xffc) * 2) = *puVar19;
            bVar2 = *(byte *)(iVar24 + 0x20db);
            *(byte *)(iVar24 + 0x20db) = bVar2 + 1;
            *(short *)(iVar24 + (bVar2 + 0x1028) * 2 + 2) = (short)iVar4;
          }
        }
      }
    }
    puVar19 = puVar19 + 1;
    uVar8 = uVar8 + 1;
  }
  puVar12 = puRam2012caf8 + 0x7fe;
  fVar31 = 0.0;
  for (iVar24 = 1; puVar11 = puRam2012caf8, iVar24 < iVar4; iVar24 = iVar24 + 1) {
    uVar10 = (uint)*(ushort *)((int)puVar12 + 2);
    uVar18 = (uint)(ushort)*puVar12;
    uVar22 = uVar10 - uVar18 & 0xffff;
    uVar21 = (ushort)puVar12[1] - uVar10 & 0xffff;
    uVar9 = uVar22;
    if (uVar21 <= uVar22 && uVar22 != uVar21) {
      pfVar13 = (float *)(puRam2012caf8 + 0xc9);
      if (199 < uVar22) {
        uVar9 = 200;
      }
      pfVar23 = pfVar13;
      for (uVar8 = 0; uVar8 < uVar21; uVar8 = uVar8 + 1) {
        *pfVar23 = (float)(uint)uVar8 / (float)(longlong)(int)(uVar21 - 1);
        pfVar23 = pfVar23 + 1;
      }
      FUN_0c6b733c(pfVar13,puVar26 + *(ushort *)((int)puVar12 + 2) + 0x3e9,puVar11 + 1,uVar21,uVar9)
      ;
      uVar18 = (uint)(ushort)*puVar12;
      puVar11 = puRam2012caf8 + 1;
LAB_0c6b82d2:
      puVar6 = puVar26 + uVar18 + 0x3e9;
    }
    else {
      if (uVar21 <= uVar22) {
        puVar11 = puVar26 + uVar10 + 0x3e9;
        goto LAB_0c6b82d2;
      }
      pfVar13 = (float *)(puRam2012caf8 + 0xc9);
      uVar9 = uVar21;
      if (199 < uVar21) {
        uVar9 = 200;
      }
      pfVar23 = pfVar13;
      for (uVar8 = 0; uVar8 < uVar22; uVar8 = uVar8 + 1) {
        *pfVar23 = (float)(uint)uVar8 / (float)(longlong)(int)(uVar22 - 1);
        pfVar23 = pfVar23 + 1;
      }
      FUN_0c6b733c(pfVar13,puVar26 + (ushort)*puVar12 + 0x3e9,puVar11 + 1,uVar22,uVar9);
      puVar11 = puVar26 + *(ushort *)((int)puVar12 + 2) + 0x3e9;
      puVar6 = puRam2012caf8 + 1;
    }
    fVar33 = (float)FUN_0c6b71d0(puVar6,puVar11,uVar9);
    uVar9 = *puVar12;
    puVar12 = (uint *)((int)puVar12 + 2);
    fVar38 = (float)puVar26[(ushort)uVar9 + 0x3e9];
    uVar8 = 0;
    pfVar13 = (float *)(puVar26 + (ushort)uVar9 + 0x3e9);
    fVar32 = fVar38;
    while (uVar8 < uVar22) {
      fVar35 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      bVar29 = fVar35 < fVar38 == (NAN(fVar35) || NAN(fVar38));
      fVar38 = (float)((uint)(fVar35 != fVar38 && bVar29) * (int)fVar35 +
                      (uint)(fVar35 == fVar38 || !bVar29) * (int)fVar38);
      uVar8 = uVar8 + 1;
      if ((int)((uint)(fVar35 < fVar32) << 0x1f) < 0) {
        fVar32 = fVar35;
      }
    }
    fVar39 = (float)puVar26[*(ushort *)puVar12 + 0x3e9];
    uVar9 = 0;
    pfVar13 = (float *)(puVar26 + *(ushort *)puVar12 + 0x3e9);
    fVar35 = fVar39;
    while ((uVar9 & 0xffff) < uVar21) {
      fVar34 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      bVar29 = fVar34 < fVar39 == (NAN(fVar34) || NAN(fVar39));
      fVar39 = (float)((uint)(fVar34 != fVar39 && bVar29) * (int)fVar34 +
                      (uint)(fVar34 == fVar39 || !bVar29) * (int)fVar39);
      uVar9 = uVar9 + 1;
      if ((int)((uint)(fVar34 < fVar35) << 0x1f) < 0) {
        fVar35 = fVar34;
      }
    }
    uVar40 = FUN_0c67ddfc((fVar38 - fVar32) / (fVar39 - fVar35));
    uVar40 = FUN_0c67db3c(0,0x400c0000,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
    uVar30 = (undefined4)((ulonglong)uVar40 >> 0x20);
    uVar30 = fusion_center_subscribe_all((int)uVar40,uVar30,(int)uVar40,uVar30);
    uVar40 = draw_view_type_wf_rect(uVar30);
    uVar40 = fusion_center_subscribe_all((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0,0x3ff00000);
    _fusion_center_update_image(0,0x3ff00000,(int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
    fVar38 = (float)FUN_0c67e49c();
    puVar11 = puRam2012caf8;
    fVar38 = fVar38 * fVar33;
    fVar32 = fVar38;
    if (iVar24 != 1) {
      fVar32 = (fVar38 + fVar31) * 0.5;
    }
    cStack_60 = (char)(int)(fVar32 * 100.0 + 0.5);
    *(char *)((int)puRam2012caf8 + iVar24 + 0x20ab) = cStack_60;
    if ((iVar24 != 1) && (*(char *)((int)puVar11 + iVar24 + 0x20aa) < '<')) {
      *(char *)((int)puVar11 + iVar24 + 0x20ab) = (char)(((short)cStack_60 * 0x5a) / 100);
    }
    fVar31 = fVar38;
  }
  cVar16 = bVar2 - 1;
  if (iVar4 < 1) {
    cVar16 = '\x01';
    iVar4 = 1;
  }
  cStack_60 = (char)(int)(fVar31 * 100.0 + 0.5);
  *(char *)((int)puRam2012caf8 + iVar4 + 0x20ab) = cStack_60;
  if ((cVar16 != '\x01') && (*(char *)((int)puVar11 + iVar4 + 0x20aa) < '<')) {
    *(char *)((int)puVar11 + iVar4 + 0x20ab) = (char)(((short)cStack_60 * 0x5a) / 100);
  }
  uVar40 = FUN_0c67ddfc(fVar37 * fVar36);
  iVar4 = FUN_0c67e390((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0xcccccccd,0x3fe4cccc);
  if (iVar4 == 0) {
    fVar37 = 0.0;
    uVar18 = (uint)*(byte *)((int)puVar11 + 0x20da);
    uVar9 = 0;
    pcVar15 = (char *)((int)puVar11 + 0x20ab);
    while ((int)(pcVar15 + (-0x20aa - (int)puVar11)) < (int)uVar18) {
      pcVar15 = pcVar15 + 1;
      iVar4 = (int)*pcVar15;
      if (iVar4 < 0x32) {
        uVar9 = uVar9 + 1;
      }
      fVar37 = fVar37 + (float)(longlong)iVar4;
      if (iVar4 < 0x32) {
        uVar9 = uVar9 & 0xff;
      }
    }
    uVar40 = FUN_0c67ddd8(uVar9);
    uVar41 = FUN_0c67ddd8(uVar18 - 1);
    uVar41 = _fusion_async_cb((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),0x33333333,0x3fe33333);
    iVar4 = FUN_0c67e3cc((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                         (int)((ulonglong)uVar41 >> 0x20));
    if ((iVar4 == 0) && (1 < uVar18)) {
      fVar36 = (float)(longlong)(int)(uVar18 - 1);
      fVar37 = fVar37 / fVar36;
      if (-1 < (int)((uint)(fVar37 < 60.0) << 0x1f)) {
        fVar31 = 0.0;
        pcVar15 = (char *)((int)puVar11 + 0x20ab);
        do {
          fVar32 = (float)(longlong)(int)pcVar15[1] - fVar37;
          pcVar20 = pcVar15 + (-0x20a9 - (int)puVar11);
          fVar31 = fVar31 + fVar32 * fVar32;
          pcVar15 = pcVar15 + 1;
        } while ((int)pcVar20 < (int)uVar18);
        uVar30 = FUN_0c67ddfc(fVar31 / fVar36);
        uVar40 = FUN_0c681464(uVar30);
        fVar36 = (float)FUN_0c67e49c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
        fVar36 = fVar36 / fVar37;
        if (fVar36 == 0.5 || fVar36 < 0.5 != NAN(fVar36)) {
          uVar17 = 1;
          goto LAB_0c6b7f90;
        }
      }
    }
  }
  *(char *)((int)puVar11 + 0x20df) = *(char *)((int)puVar11 + 0x20df) + '\x01';
  uVar17 = 0;
LAB_0c6b7f90:
  *(undefined1 *)(puVar11 + 0x838) = uVar17;
  FUN_0c6b78e8();
  puVar26 = puRam2012caf8;
  *(char *)((int)puRam2012caf8 + 0x20de) = *(char *)((int)puRam2012caf8 + 0x20de) + '\x01';
  bVar2 = *(byte *)((int)puVar26 + 0x20df);
  if (bVar2 < 3) {
    return 1;
  }
  FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1a86,*puVar26,bVar2);
  return 0;
}


