// FUN_0c0d0d1e @ 0xc0d0d1e  (thumb)

undefined4 FUN_0c0d0d1e(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int unaff_r4;
  float *unaff_r5;
  undefined4 *unaff_r9;
  int *unaff_r10;
  char in_NG;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 in_d7;
  float fVar11;
  undefined8 unaff_d8;
  float fVar12;
  
  if (in_NG == '\0') {
    fVar11 = (float)((ulonglong)in_d7 >> 0x20);
    fVar10 = 1.0 / fVar11;
  }
  else {
    fVar10 = 0.0;
    fVar11 = fVar10;
  }
  unaff_r9[1] = fVar11;
  unaff_r9[4] = fVar10;
  unaff_r9[2] = *(undefined4 *)(unaff_r4 + 0x1dc);
  iVar6 = *(int *)(unaff_r4 + 0x440);
  fVar10 = *(float *)(iVar6 + 0x28);
  if (fVar10 == 0.0001 || fVar10 < 0.0001 != NAN(fVar10)) {
LAB_0c0d0d6a:
    fVar11 = 0.0;
  }
  else {
    uVar4 = (uint)*(byte *)(unaff_r4 + 0x72);
    if (0xf < uVar4) {
      if (uVar4 == 0xd0) goto LAB_0c0d0de4;
      goto LAB_0c0d0d6a;
    }
    if ((uVar4 == 0) || (-1 < (int)((0x8036U >> uVar4) << 0x1f))) goto LAB_0c0d0d6a;
LAB_0c0d0de4:
    if ((*(short *)(iVar6 + 0x10) < 1) ||
       (fVar11 = (fVar11 * 6000.0) / (float)(longlong)(int)*(short *)(iVar6 + 0x10),
       (int)((uint)(fVar11 < 0.0) << 0x1f) < 0)) goto LAB_0c0d0d6a;
    fVar11 = (float)((uint)(fVar11 == 60000.0 || fVar11 < 60000.0 != NAN(fVar11)) * (int)fVar11);
  }
  fVar9 = 0.0;
  *(undefined4 *)(iVar6 + 0x128) = *(undefined4 *)(iVar6 + 300);
  fVar10 = 100000.0;
  fVar7 = -100000.0;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 300) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x130);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x130) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x134);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x134) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0x440) + 0x138);
  *(float *)(*(int *)(unaff_r4 + 0x440) + 0x138) = fVar11;
  uVar5 = 0;
  pfVar3 = (float *)(*(int *)(unaff_r4 + 0x440) + 0x128);
  do {
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar8 != fVar12 && fVar8 < fVar12 == (NAN(fVar8) || NAN(fVar12))) {
      bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
      fVar7 = (float)((uint)(fVar8 != fVar7 && bVar1) * (int)fVar8 +
                     (uint)(fVar8 == fVar7 || !bVar1) * (int)fVar7);
      fVar9 = fVar9 + fVar8;
      if ((int)((uint)(fVar8 < fVar10) << 0x1f) < 0) {
        fVar10 = fVar8;
      }
      uVar5 = uVar5 + 1 & 0xff;
    }
  } while (pfVar3 != (float *)(*(int *)(unaff_r4 + 0x440) + 0x13c));
  if (uVar5 < 3) {
    if (uVar5 == 0) goto LAB_0c0d0ee0;
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      uVar5 = (ushort)(0.0 < fVar10 + 0.5) * (short)(int)(fVar10 + 0.5);
      goto LAB_0c0d0ee0;
    }
  }
  else if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
    fVar11 = ((fVar9 - fVar7) - fVar10) / ((float)uVar5 - 2.0) + 0.5;
    uVar5 = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
    goto LAB_0c0d0ee0;
  }
  uVar5 = 0;
LAB_0c0d0ee0:
  *(ushort *)(unaff_r9 + 5) = uVar5;
  if (*(char *)(unaff_r4 + 0x76) != '\0') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      uVar4 = (uint)*(byte *)(unaff_r4 + 0x72);
      fVar10 = *(float *)(unaff_r4 + 0x484);
      fVar11 = *(float *)(unaff_r4 + 0x628);
      if ((uVar4 == 0xd0) && (iVar6 = FUN_0c0d84d8(), iVar6 != 0)) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = fVar10 - fVar11;
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar4 < 0x10) {
          if (uVar4 != 0) {
            fVar11 = (float)((uint)((0x8036U >> uVar4 & 1) == 0) * (int)fVar11);
          }
        }
        else {
          fVar11 = (float)((uint)(uVar4 != 0xd0) * (int)fVar11);
        }
      }
      *(float *)(unaff_r4 + 0x628) = fVar10;
      *(float *)(unaff_r4 + 0x620) = *(float *)(unaff_r4 + 0x620) + fVar11;
      fVar11 = (float)FUN_0c36f174(*(float *)(unaff_r4 + 0x488) - *(float *)(unaff_r4 + 0x62c));
      iVar6 = *unaff_r10;
      uVar4 = (uint)*(byte *)(iVar6 + 0x72);
      if (uVar4 == 0xd0) {
        iVar2 = FUN_0c0d84d8();
        fVar11 = (float)((uint)(iVar2 == 0) * (int)fVar11);
      }
      if ((iRam200ec1f4 != 0) && (*(char *)(iRam200ec1f4 + 0x674) != '\0')) {
        if (uVar4 < 0x10) {
          if (uVar4 != 0) {
            fVar11 = (float)((uint)((0x8036U >> uVar4 & 1) == 0) * (int)fVar11);
          }
        }
        else {
          fVar11 = (float)((uint)(uVar4 != 0xd0) * (int)fVar11);
        }
      }
      *(undefined4 *)(iVar6 + 0x62c) = *(undefined4 *)(iVar6 + 0x488);
      *(float *)(iVar6 + 0x624) = *(float *)(iVar6 + 0x624) + fVar11;
    }
    iVar6 = *unaff_r10;
    unaff_r5[1] = *(float *)(iVar6 + 0x620);
    unaff_r5[2] = *(float *)(iVar6 + 0x624);
    unaff_r5[4] = (float)(int)(*(float *)(iVar6 + 0x48c) * 1000.0);
    *(short *)(unaff_r5 + 3) = (short)(int)*(float *)(iVar6 + 0x1e0);
    unaff_r5[7] = (float)(int)(*(float *)(iVar6 + 0x40) * 100.0 + 0.5);
    unaff_r5[5] = (float)((int)(*(float *)(iVar6 + 0x494) + 0.5) * 100);
    unaff_r5[6] = (float)((int)(*(float *)(iVar6 + 0x480) + 0.5) * 100);
    fVar10 = *(float *)(iVar6 + 0x480);
    fVar11 = -fVar10 * 2.2569e-05 + 1.0;
    if ((int)((uint)(fVar11 < 1e-06) << 0x1f) < 0) {
      fVar11 = 1e-06;
    }
    fVar9 = *(float *)(iVar6 + 0x490);
    fVar7 = (float)nx_romfsetc(fVar11,0x40a82b6f);
    fVar10 = -(fVar10 + *(float *)(*unaff_r10 + 0x1c)) * 2.2569e-05 + 1.0;
    iVar6 = (uint)(fVar10 < 1e-06) << 0x1f;
    fVar11 = fVar7;
    if (iVar6 < 0) {
      fVar11 = 1e-06;
    }
    if (-1 < iVar6) {
      fVar11 = fVar10;
    }
    fVar11 = (float)nx_romfsetc(fVar11,0x40a82b6f);
    *unaff_r5 = (fVar9 * fVar7) / fVar11;
    iVar6 = *unaff_r10;
    *(undefined1 *)(unaff_r5 + 8) = *(undefined1 *)(iVar6 + 0x49c);
    *(int *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x48) + 1;
  }
  iVar6 = *unaff_r10;
  *(undefined4 *)(iVar6 + 0x284) = 0;
  FUN_0c67ddfc(*unaff_r9);
  FUN_0c67ddfc(unaff_r9[1]);
  FUN_0c67ddfc(unaff_r9[2]);
  FUN_0c67ddfc(unaff_r9[3]);
  FUN_0c67ddfc(unaff_r9[4]);
  FUN_0c67ddfc(*unaff_r5);
  FUN_0c67ddfc(unaff_r5[1]);
  FUN_0c67ddfc(unaff_r5[2]);
  FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x1c));
  FUN_0c36f218(2,0x2ccd366e,0x2ccd36b0);
  return 0;
}


