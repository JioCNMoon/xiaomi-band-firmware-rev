// FUN_0c0d0b92 @ 0xc0d0b92  (thumb)

undefined4 FUN_0c0d0b92(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  ushort uVar5;
  uint uVar6;
  int unaff_r4;
  float *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  undefined1 unaff_r11;
  bool bVar7;
  float fVar8;
  float fVar9;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float fVar10;
  float extraout_s13_02;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  longlong unaff_d8;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack00000088;
  undefined4 uStack0000008c;
  
  fVar12 = (float)unaff_d8;
  if ((fVar12 != 1000.0 && 1000.0 < fVar12 == NAN(fVar12)) &&
     (fVar11 = *(float *)(unaff_r4 + 0x1e8), fVar11 != 1e-05 && fVar11 < 1e-05 == NAN(fVar11))) {
    fVar9 = fVar11 + fVar12;
    uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (unaff_r8 < 0x10) {
      if (unaff_r8 == 0) {
        fVar10 = 1000.0;
        goto LAB_0c0d0bc4;
      }
      uVar6 = 0x8036U >> (unaff_r8 & 0xff) & 1;
      if (-1 < (int)((uint)((float)((uint)(uVar6 == 0) * 0x447a0000 +
                                   (uint)(uVar6 != 0) * 0x41cc0000) < fVar9) << 0x1f))
      goto LAB_0c0d0d9a;
      fVar9 = (float)((uint)(uVar6 == 0) * 0x447a0000 + (uint)(uVar6 != 0) * 0x41cc0000);
    }
    else {
      fVar10 = (float)((uint)(unaff_r8 == 0xd0) * 0x41cc0000 + (uint)(unaff_r8 != 0xd0) * 0x447a0000
                      );
LAB_0c0d0bc4:
      if (fVar9 == fVar10 || fVar9 < fVar10 != (NAN(fVar9) || NAN(fVar10))) {
LAB_0c0d0d9a:
        unaff_d8 = CONCAT44(uVar13,fVar9);
        *(undefined4 *)(unaff_r4 + 0x1e8) = 0;
        goto LAB_0c0d0c10;
      }
      if (unaff_r8 < 0x10) {
        fVar9 = 1000.0;
      }
      else {
        fVar9 = (float)((uint)(unaff_r8 == 0xd0) * 0x41cc0000 +
                       (uint)(unaff_r8 != 0xd0) * 0x447a0000);
      }
    }
    *(float *)(unaff_r4 + 0x1e8) = fVar11 - (fVar9 - fVar12);
    if (unaff_r8 < 0x10) {
      if (unaff_r8 == 0) {
        unaff_d8 = CONCAT44(uVar13,0x447a0000);
      }
      else {
        bVar7 = (0x8036U >> (unaff_r8 & 0xff) & 1) == 0;
        unaff_d8 = CONCAT44(uVar13,(uint)bVar7 * 0x447a0000 + (uint)!bVar7 * 0x41cc0000);
      }
    }
    else {
      unaff_d8 = CONCAT44(uVar13,(uint)(unaff_r8 == 0xd0) * 0x41cc0000 +
                                 (uint)(unaff_r8 != 0xd0) * 0x447a0000);
    }
  }
LAB_0c0d0c10:
  *(undefined4 *)(unaff_r4 + 0x1a0) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x1a4) = unaff_r7;
  uVar15 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x20));
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(unaff_r4 + 0x1f8)
                      ,*(undefined4 *)(unaff_r4 + 0x1fc));
  *(undefined8 *)(unaff_r4 + 0x1f8) = uVar15;
  iVar2 = FUN_0c67e390((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x80000000,0x3ee4f8b5);
  fVar12 = extraout_s13;
  if ((((iVar2 != 0) && (unaff_r8 < 0x10)) && (unaff_r8 != 0)) &&
     ((int)((0x8036U >> (unaff_r8 & 0xff)) << 0x1f) < 0)) {
    fVar12 = *(float *)(unaff_r4 + 0x474);
    fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) {
      uVar15 = FUN_0c67ddfc(fVar12);
      uVar15 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r4 + 0x208),*(undefined4 *)(unaff_r4 + 0x20c),
                          (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      *(undefined8 *)(unaff_r4 + 0x208) = uVar15;
      *(int *)(unaff_r4 + 0x238) = *(int *)(unaff_r4 + 0x238) + 1;
    }
    iVar2 = *(int *)(unaff_r4 + 0x238);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e3cc();
      unaff_d8 = CONCAT44(fVar11,(uint)(iVar2 == 0) * (int)unaff_d8);
      fVar12 = extraout_s13_02;
    }
    else {
      uVar15 = *(undefined8 *)(unaff_r4 + 0x208);
      iVar3 = FUN_0c67e3cc();
      fVar12 = extraout_s13_00;
      if (iVar3 != 0) {
        uVar16 = FUN_0c67ddb8(iVar2);
        uStack00000088 = (undefined4)uVar15;
        uStack0000008c = (undefined4)((ulonglong)uVar15 >> 0x20);
        _fusion_center_update_image
                  (uStack00000088,uStack0000008c,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        fVar9 = (float)FUN_0c67e49c();
        fVar12 = extraout_s13_01;
        if ((int)((uint)(fVar9 < 0.5) << 0x1f) < 0) {
          unaff_d8 = (ulonglong)(uint)fVar11 << 0x20;
        }
      }
    }
  }
  *(float *)(unaff_r4 + 0x1ec) = *(float *)(unaff_r4 + 0x1ec) + (float)unaff_d8;
  fVar11 = 0.2778;
  *unaff_r9 = *(undefined4 *)(unaff_r4 + 0x1ec);
  iVar3 = *unaff_r10;
  sVar1 = *(short *)(*(int *)(iVar3 + 0x440) + 0x10);
  *(undefined1 *)((int)unaff_r9 + 0x1d) = unaff_r11;
  unaff_r9[3] = (float)(longlong)(int)sVar1;
  fVar9 = *(float *)(iVar3 + 0x1d8);
  iVar2 = (uint)(fVar9 < 0.2778) << 0x1f;
  if (-1 < iVar2) {
    fVar12 = 1.0;
  }
  if (iVar2 < 0) {
    fVar9 = 0.0;
  }
  if (-1 < iVar2) {
    fVar11 = fVar12 / fVar9;
  }
  if (iVar2 < 0) {
    fVar11 = fVar9;
  }
  unaff_r9[1] = fVar9;
  unaff_r9[4] = fVar11;
  unaff_r9[2] = *(undefined4 *)(iVar3 + 0x1dc);
  iVar2 = *(int *)(iVar3 + 0x440);
  fVar12 = *(float *)(iVar2 + 0x28);
  if (fVar12 == 0.0001 || fVar12 < 0.0001 != NAN(fVar12)) {
LAB_0c0d0d6a:
    fVar12 = 0.0;
  }
  else {
    uVar6 = (uint)*(byte *)(iVar3 + 0x72);
    if (0xf < uVar6) {
      if (uVar6 == 0xd0) goto LAB_0c0d0de4;
      goto LAB_0c0d0d6a;
    }
    if ((uVar6 == 0) || (-1 < (int)((0x8036U >> uVar6) << 0x1f))) goto LAB_0c0d0d6a;
LAB_0c0d0de4:
    if ((*(short *)(iVar2 + 0x10) < 1) ||
       (fVar12 = (fVar9 * 6000.0) / (float)(longlong)(int)*(short *)(iVar2 + 0x10),
       (int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) goto LAB_0c0d0d6a;
    fVar12 = (float)((uint)(fVar12 == 60000.0 || fVar12 < 60000.0 != NAN(fVar12)) * (int)fVar12);
  }
  fVar10 = 0.0;
  *(undefined4 *)(iVar2 + 0x128) = *(undefined4 *)(iVar2 + 300);
  fVar11 = 100000.0;
  fVar9 = -100000.0;
  *(undefined4 *)(*(int *)(iVar3 + 0x440) + 300) = *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x130);
  *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x130) =
       *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x134);
  *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x134) =
       *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x138);
  *(float *)(*(int *)(iVar3 + 0x440) + 0x138) = fVar12;
  uVar5 = 0;
  pfVar4 = (float *)(*(int *)(iVar3 + 0x440) + 0x128);
  do {
    fVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar8 != fVar14 && fVar8 < fVar14 == (NAN(fVar8) || NAN(fVar14))) {
      bVar7 = fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9));
      fVar9 = (float)((uint)(fVar8 != fVar9 && bVar7) * (int)fVar8 +
                     (uint)(fVar8 == fVar9 || !bVar7) * (int)fVar9);
      fVar10 = fVar10 + fVar8;
      if ((int)((uint)(fVar8 < fVar11) << 0x1f) < 0) {
        fVar11 = fVar8;
      }
      uVar5 = uVar5 + 1 & 0xff;
    }
  } while (pfVar4 != (float *)(*(int *)(iVar3 + 0x440) + 0x13c));
  if (uVar5 < 3) {
    if (uVar5 == 0) goto LAB_0c0d0ee0;
    if (fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12)) {
      uVar5 = (ushort)(0.0 < fVar11 + 0.5) * (short)(int)(fVar11 + 0.5);
      goto LAB_0c0d0ee0;
    }
  }
  else if (fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12)) {
    fVar12 = ((fVar10 - fVar9) - fVar11) / ((float)uVar5 - 2.0) + 0.5;
    uVar5 = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
    goto LAB_0c0d0ee0;
  }
  uVar5 = 0;
LAB_0c0d0ee0:
  *(ushort *)(unaff_r9 + 5) = uVar5;
  if (*(char *)(iVar3 + 0x76) != '\0') {
    if (*(char *)(iVar3 + 0x59) == '\0') {
      uVar6 = (uint)*(byte *)(iVar3 + 0x72);
      fVar11 = *(float *)(iVar3 + 0x484);
      fVar12 = *(float *)(iVar3 + 0x628);
      if ((uVar6 == 0xd0) && (iVar2 = FUN_0c0d84d8(), iVar2 != 0)) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = fVar11 - fVar12;
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar6 < 0x10) {
          if (uVar6 != 0) {
            fVar12 = (float)((uint)((0x8036U >> uVar6 & 1) == 0) * (int)fVar12);
          }
        }
        else {
          fVar12 = (float)((uint)(uVar6 != 0xd0) * (int)fVar12);
        }
      }
      *(float *)(iVar3 + 0x628) = fVar11;
      *(float *)(iVar3 + 0x620) = *(float *)(iVar3 + 0x620) + fVar12;
      fVar12 = (float)FUN_0c36f174(*(float *)(iVar3 + 0x488) - *(float *)(iVar3 + 0x62c));
      iVar2 = *unaff_r10;
      uVar6 = (uint)*(byte *)(iVar2 + 0x72);
      if (uVar6 == 0xd0) {
        iVar3 = FUN_0c0d84d8();
        fVar12 = (float)((uint)(iVar3 == 0) * (int)fVar12);
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar6 < 0x10) {
          if (uVar6 != 0) {
            fVar12 = (float)((uint)((0x8036U >> uVar6 & 1) == 0) * (int)fVar12);
          }
        }
        else {
          fVar12 = (float)((uint)(uVar6 != 0xd0) * (int)fVar12);
        }
      }
      *(undefined4 *)(iVar2 + 0x62c) = *(undefined4 *)(iVar2 + 0x488);
      *(float *)(iVar2 + 0x624) = *(float *)(iVar2 + 0x624) + fVar12;
    }
    iVar2 = *unaff_r10;
    unaff_r5[1] = *(float *)(iVar2 + 0x620);
    unaff_r5[2] = *(float *)(iVar2 + 0x624);
    unaff_r5[4] = (float)(int)(*(float *)(iVar2 + 0x48c) * 1000.0);
    *(short *)(unaff_r5 + 3) = (short)(int)*(float *)(iVar2 + 0x1e0);
    unaff_r5[7] = (float)(int)(*(float *)(iVar2 + 0x40) * 100.0 + 0.5);
    unaff_r5[5] = (float)((int)(*(float *)(iVar2 + 0x494) + 0.5) * 100);
    unaff_r5[6] = (float)((int)(*(float *)(iVar2 + 0x480) + 0.5) * 100);
    fVar11 = *(float *)(iVar2 + 0x480);
    fVar12 = -fVar11 * 2.2569e-05 + 1.0;
    if ((int)((uint)(fVar12 < 1e-06) << 0x1f) < 0) {
      fVar12 = 1e-06;
    }
    fVar10 = *(float *)(iVar2 + 0x490);
    fVar9 = (float)nx_romfsetc(fVar12,0x40a82b6f);
    fVar11 = -(fVar11 + *(float *)(*unaff_r10 + 0x1c)) * 2.2569e-05 + 1.0;
    iVar2 = (uint)(fVar11 < 1e-06) << 0x1f;
    fVar12 = fVar9;
    if (iVar2 < 0) {
      fVar12 = 1e-06;
    }
    if (-1 < iVar2) {
      fVar12 = fVar11;
    }
    fVar12 = (float)nx_romfsetc(fVar12,0x40a82b6f);
    *unaff_r5 = (fVar10 * fVar9) / fVar12;
    iVar2 = *unaff_r10;
    *(undefined1 *)(unaff_r5 + 8) = *(undefined1 *)(iVar2 + 0x49c);
    *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1;
  }
  iVar2 = *unaff_r10;
  *(undefined4 *)(iVar2 + 0x284) = 0;
  FUN_0c67ddfc(*unaff_r9);
  FUN_0c67ddfc(unaff_r9[1]);
  FUN_0c67ddfc(unaff_r9[2]);
  FUN_0c67ddfc(unaff_r9[3]);
  FUN_0c67ddfc(unaff_r9[4]);
  FUN_0c67ddfc(*unaff_r5);
  FUN_0c67ddfc(unaff_r5[1]);
  FUN_0c67ddfc(unaff_r5[2]);
  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x1c));
  FUN_0c36f218(2,0x2ccd366e,0x2ccd36b0);
  return 0;
}


