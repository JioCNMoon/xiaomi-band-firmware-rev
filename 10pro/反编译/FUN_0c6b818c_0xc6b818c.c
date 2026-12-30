// FUN_0c6b818c @ 0xc6b818c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c6b818c(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  ushort uVar13;
  char *pcVar14;
  char cVar15;
  undefined1 uVar16;
  float *pfVar17;
  char *pcVar18;
  ushort *puVar19;
  ushort *unaff_r4;
  int unaff_r5;
  uint uVar20;
  int *unaff_r6;
  uint uVar21;
  uint unaff_r7;
  uint uVar22;
  uint unaff_r8;
  int iVar23;
  int unaff_r9;
  float *unaff_r10;
  float *pfVar24;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  char cStack00000008;
  uint in_stack_0000000c;
  uint in_stack_00000018;
  
  do {
    fVar32 = (float)unaff_d8;
    if (!(bool)in_ZR && in_NG == in_OV) {
      fVar25 = *(float *)(unaff_r5 + unaff_r7 * 4);
      fVar30 = *(float *)(unaff_r5 + unaff_r9 * 4);
      fVar27 = *unaff_r10;
      uVar3 = (undefined2)unaff_r8;
      if (((int)in_stack_0000000c < (int)(unaff_r8 - unaff_r7)) ||
         ((int)(unaff_r8 - unaff_r7) < 0x19)) {
LAB_0c6b8262:
        if ((int)((uint)(fVar25 < fVar27) << 0x1f) < 0) {
          *(undefined2 *)(*_FUN_0c6b82f4 + (*(byte *)(*_FUN_0c6b82f4 + 0x20da) + 0xffb) * 2) = uVar3
          ;
        }
      }
      else {
        fVar29 = fVar25 - fVar30;
        fVar30 = fVar27 - fVar30;
        if (((int)((uint)(fVar32 < fVar29) << 0x1f) < 0) &&
           ((int)((uint)(fVar32 < fVar30) << 0x1f) < 0)) {
          iVar10 = *unaff_r6;
          bVar2 = *(byte *)(iVar10 + 0x20da);
          *(byte *)(iVar10 + 0x20da) = bVar2 + 1;
          *(undefined2 *)(iVar10 + (bVar2 + 0xffc) * 2) = uVar3;
          bVar2 = *(byte *)(iVar10 + 0x20db);
          *(byte *)(iVar10 + 0x20db) = bVar2 + 1;
          iVar10 = iVar10 + (bVar2 + 0x1028) * 2;
        }
        else {
          if (((-1 < (int)((uint)(fVar32 < fVar29 + fVar29) << 0x1f)) ||
              (-1 < (int)((uint)(fVar32 < fVar30 + fVar30) << 0x1f))) ||
             (-1 < (int)((uint)(fVar32 < fVar27 - *(float *)(unaff_r5 + param_1 * 4)) << 0x1f)))
          goto LAB_0c6b8262;
          iVar10 = *unaff_r6;
          bVar2 = *(byte *)(iVar10 + 0x20da);
          *(byte *)(iVar10 + 0x20da) = bVar2 + 1;
          *(undefined2 *)(iVar10 + (bVar2 + 0xffc) * 2) = uVar3;
          bVar2 = *(byte *)(iVar10 + 0x20db);
          *(byte *)(iVar10 + 0x20db) = bVar2 + 1;
          iVar10 = iVar10 + (bVar2 + 0x1028) * 2;
        }
        *(short *)(iVar10 + 2) = (short)unaff_r9;
      }
    }
    do {
      while (unaff_r8 = unaff_r8 + 1 & 0xffff, *unaff_r4 <= unaff_r8) {
        FUN_0c6b7680();
        while( true ) {
          puVar19 = unaff_r4;
          puVar4 = puRam2012caf8;
          unaff_r4 = puVar19 + 1;
          bVar2 = *(byte *)((int)puRam2012caf8 + 0x20da);
          iVar10 = bVar2 - 1;
          if (*(byte *)(puRam2012caf8 + 0x836) <= in_stack_00000018) {
            iVar23 = 1;
            puVar19 = (ushort *)(puRam2012caf8 + 0x7fe);
            fVar32 = 0.0;
            goto LAB_0c6b7f00;
          }
          unaff_r7 = (uint)*(ushort *)((int)puRam2012caf8 + (bVar2 + 0xffb) * 2);
          in_stack_00000018 = in_stack_00000018 + 1 & 0xffff;
          unaff_r8 = unaff_r7;
          if (in_stack_0000000c < (*unaff_r4 - unaff_r7 & 0xffff)) break;
          iVar10 = FUN_0c6b7680();
          if (iVar10 == 0) {
            iVar10 = FUN_0c6b7194();
            fVar25 = *(float *)(unaff_r5 + unaff_r7 * 4);
            fVar30 = *(float *)(unaff_r5 + iVar10 * 4);
            fVar27 = *(float *)(unaff_r5 + (uint)*unaff_r4 * 4);
            iVar23 = *_FUN_0c6b82f4;
            if (in_stack_00000018 < *(byte *)(iVar23 + 0x20d8)) {
              bVar2 = *(byte *)(iVar23 + 0x20da);
              uVar33 = FUN_0c67ddd8(puVar19[2] - unaff_r7);
              uVar34 = FUN_0c67ddd8(in_stack_0000000c);
              uVar34 = _fusion_async_cb((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x33333333,
                                        0x3ff33333);
              iVar5 = FUN_0c67e3cc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                                   (int)((ulonglong)uVar34 >> 0x20));
              if (((iVar5 != 0) &&
                  (fVar25 = fVar25 - fVar30, (int)((uint)(fVar32 < fVar25 + fVar25) << 0x1f) < 0))
                 && (fVar27 = fVar27 - fVar30, (int)((uint)(fVar32 < fVar27 + fVar27) << 0x1f) < 0))
              {
                *(byte *)(iVar23 + 0x20da) = bVar2 + 1;
                *(ushort *)(iVar23 + (bVar2 + 0xffc) * 2) = *unaff_r4;
                bVar2 = *(byte *)(iVar23 + 0x20db);
                *(byte *)(iVar23 + 0x20db) = bVar2 + 1;
                *(short *)(iVar23 + (bVar2 + 0x1028) * 2 + 2) = (short)iVar10;
              }
            }
          }
        }
      }
      unaff_r10 = (float *)(unaff_r5 + unaff_r8 * 4);
      fVar27 = *unaff_r10;
      fVar25 = unaff_r10[-1];
    } while ((fVar27 == fVar25 || fVar27 < fVar25 != (NAN(fVar27) || NAN(fVar25))) ||
            (fVar25 = unaff_r10[1],
            fVar27 == fVar25 || fVar27 < fVar25 != (NAN(fVar27) || NAN(fVar25))));
    unaff_r9 = FUN_0c6b7194();
    param_1 = FUN_0c6b7194();
    iVar10 = *unaff_r4 - unaff_r8;
    in_OV = SBORROW4(iVar10,0x18);
    in_NG = iVar10 + -0x18 < 0;
    in_ZR = iVar10 == 0x18;
  } while( true );
LAB_0c6b7f00:
  puVar12 = puRam2012caf8;
  fVar25 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar10 <= iVar23) goto code_r0x0c6b7f08;
  uVar11 = (uint)puVar19[1];
  uVar22 = (uint)*puVar19;
  uVar21 = uVar11 - uVar22 & 0xffff;
  uVar20 = puVar19[2] - uVar11 & 0xffff;
  uVar8 = uVar21;
  if (uVar20 <= uVar21 && uVar21 != uVar20) {
    pfVar17 = (float *)(puRam2012caf8 + 0xc9);
    if (199 < uVar21) {
      uVar8 = 200;
    }
    pfVar24 = pfVar17;
    for (uVar9 = 0; uVar9 < uVar20; uVar9 = uVar9 + 1) {
      *pfVar24 = (float)(uint)uVar9 / (float)(longlong)(int)(uVar20 - 1);
      pfVar24 = pfVar24 + 1;
    }
    FUN_0c6b733c(pfVar17,puVar4 + puVar19[1] + 0x3e9,puVar12 + 1,uVar20);
    uVar22 = (uint)*puVar19;
    puVar12 = puRam2012caf8 + 1;
LAB_0c6b82d2:
    puVar6 = puVar4 + uVar22 + 0x3e9;
  }
  else {
    if (uVar20 <= uVar21) {
      puVar12 = puVar4 + uVar11 + 0x3e9;
      goto LAB_0c6b82d2;
    }
    pfVar17 = (float *)(puRam2012caf8 + 0xc9);
    uVar8 = uVar20;
    if (199 < uVar20) {
      uVar8 = 200;
    }
    pfVar24 = pfVar17;
    for (uVar9 = 0; uVar9 < uVar21; uVar9 = uVar9 + 1) {
      *pfVar24 = (float)(uint)uVar9 / (float)(longlong)(int)(uVar21 - 1);
      pfVar24 = pfVar24 + 1;
    }
    FUN_0c6b733c(pfVar17,puVar4 + *puVar19 + 0x3e9,puVar12 + 1,uVar21);
    puVar12 = puVar4 + puVar19[1] + 0x3e9;
    puVar6 = puRam2012caf8 + 1;
  }
  fVar30 = (float)FUN_0c6b71d0(puVar6,puVar12,uVar8);
  unaff_d8 = CONCAT44(fVar25,fVar30);
  uVar9 = *puVar19;
  puVar19 = puVar19 + 1;
  fVar29 = (float)puVar4[uVar9 + 0x3e9];
  uVar13 = 0;
  pfVar17 = (float *)(puVar4 + uVar9 + 0x3e9);
  fVar27 = fVar29;
  while (uVar13 < uVar21) {
    fVar28 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    bVar1 = fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29));
    fVar29 = (float)((uint)(fVar28 != fVar29 && bVar1) * (int)fVar28 +
                    (uint)(fVar28 == fVar29 || !bVar1) * (int)fVar29);
    uVar13 = uVar13 + 1;
    if ((int)((uint)(fVar28 < fVar27) << 0x1f) < 0) {
      fVar27 = fVar28;
    }
  }
  fVar31 = (float)puVar4[*puVar19 + 0x3e9];
  uVar8 = 0;
  pfVar17 = (float *)(puVar4 + *puVar19 + 0x3e9);
  fVar28 = fVar31;
  while ((uVar8 & 0xffff) < uVar20) {
    fVar26 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    bVar1 = fVar26 < fVar31 == (NAN(fVar26) || NAN(fVar31));
    fVar31 = (float)((uint)(fVar26 != fVar31 && bVar1) * (int)fVar26 +
                    (uint)(fVar26 == fVar31 || !bVar1) * (int)fVar31);
    uVar8 = uVar8 + 1;
    if ((int)((uint)(fVar26 < fVar28) << 0x1f) < 0) {
      fVar28 = fVar26;
    }
  }
  uVar33 = FUN_0c67ddfc((fVar29 - fVar27) / (fVar31 - fVar28));
  uVar33 = FUN_0c67db3c(0,0x400c0000,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar7 = fusion_center_subscribe_all((int)uVar33,uVar7,(int)uVar33,uVar7);
  uVar33 = draw_view_type_wf_rect(uVar7);
  uVar33 = fusion_center_subscribe_all((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3ff00000);
  _fusion_center_update_image(0,0x3ff00000,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  fVar29 = (float)FUN_0c67e49c();
  puVar12 = puRam2012caf8;
  fVar29 = fVar29 * fVar30;
  fVar27 = fVar29;
  if (iVar23 != 1) {
    fVar27 = (fVar29 + fVar32) * fVar25;
  }
  cStack00000008 = (char)(int)(fVar25 + fVar27 * 100.0);
  *(char *)((int)puRam2012caf8 + iVar23 + 0x20ab) = cStack00000008;
  if ((iVar23 != 1) && (*(char *)((int)puVar12 + iVar23 + 0x20aa) < '<')) {
    *(char *)((int)puVar12 + iVar23 + 0x20ab) = (char)(((short)cStack00000008 * 0x5a) / 100);
  }
  iVar23 = iVar23 + 1;
  fVar32 = fVar29;
  goto LAB_0c6b7f00;
code_r0x0c6b7f08:
  cVar15 = bVar2 - 1;
  if (iVar10 < 1) {
    cVar15 = '\x01';
    iVar10 = 1;
  }
  cStack00000008 = (char)(int)(fVar25 + fVar32 * 100.0);
  *(char *)((int)puRam2012caf8 + iVar10 + 0x20ab) = cStack00000008;
  if ((cVar15 != '\x01') && (*(char *)((int)puVar12 + iVar10 + 0x20aa) < '<')) {
    *(char *)((int)puVar12 + iVar10 + 0x20ab) = (char)(((short)cStack00000008 * 0x5a) / 100);
  }
  uVar33 = FUN_0c67ddfc(unaff_s18);
  iVar10 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xcccccccd,0x3fe4cccc);
  if (iVar10 == 0) {
    fVar32 = 0.0;
    uVar22 = (uint)*(byte *)((int)puVar12 + 0x20da);
    uVar8 = 0;
    pcVar14 = (char *)((int)puVar12 + 0x20ab);
    while ((int)(pcVar14 + (-0x20aa - (int)puVar12)) < (int)uVar22) {
      pcVar14 = pcVar14 + 1;
      iVar10 = (int)*pcVar14;
      if (iVar10 < 0x32) {
        uVar8 = uVar8 + 1;
      }
      fVar32 = fVar32 + (float)(longlong)iVar10;
      if (iVar10 < 0x32) {
        uVar8 = uVar8 & 0xff;
      }
    }
    uVar33 = FUN_0c67ddd8(uVar8);
    uVar34 = FUN_0c67ddd8(uVar22 - 1);
    uVar34 = _fusion_async_cb((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x33333333,0x3fe33333);
    iVar10 = FUN_0c67e3cc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                          (int)((ulonglong)uVar34 >> 0x20));
    if ((iVar10 == 0) && (1 < uVar22)) {
      fVar27 = (float)(longlong)(int)(uVar22 - 1);
      fVar32 = fVar32 / fVar27;
      if (-1 < (int)((uint)(fVar32 < 60.0) << 0x1f)) {
        fVar30 = 0.0;
        pcVar14 = (char *)((int)puVar12 + 0x20ab);
        do {
          fVar29 = (float)(longlong)(int)pcVar14[1] - fVar32;
          pcVar18 = pcVar14 + (-0x20a9 - (int)puVar12);
          fVar30 = fVar30 + fVar29 * fVar29;
          pcVar14 = pcVar14 + 1;
        } while ((int)pcVar18 < (int)uVar22);
        uVar7 = FUN_0c67ddfc(fVar30 / fVar27);
        uVar33 = FUN_0c681464(uVar7);
        fVar27 = (float)FUN_0c67e49c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
        fVar27 = fVar27 / fVar32;
        if (fVar27 == fVar25 || fVar27 < fVar25 != (NAN(fVar27) || NAN(fVar25))) {
          uVar16 = 1;
          goto LAB_0c6b7f90;
        }
      }
    }
  }
  *(char *)((int)puVar12 + 0x20df) = *(char *)((int)puVar12 + 0x20df) + '\x01';
  uVar16 = 0;
LAB_0c6b7f90:
  *(undefined1 *)(puVar12 + 0x838) = uVar16;
  FUN_0c6b78e8();
  puVar4 = puRam2012caf8;
  *(char *)((int)puRam2012caf8 + 0x20de) = *(char *)((int)puRam2012caf8 + 0x20de) + '\x01';
  bVar1 = *(byte *)((int)puVar4 + 0x20df) < 3;
  if (!bVar1) {
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1a86,*puVar4);
  }
  return bVar1;
}


