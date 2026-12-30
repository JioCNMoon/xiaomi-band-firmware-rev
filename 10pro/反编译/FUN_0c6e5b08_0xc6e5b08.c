// FUN_0c6e5b08 @ 0xc6e5b08  (thumb)

void FUN_0c6e5b08(void)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int unaff_r4;
  float *unaff_r5;
  float *pfVar7;
  int iVar8;
  float *unaff_r6;
  int iVar9;
  float *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar10;
  undefined8 uVar11;
  float fVar12;
  float extraout_s13;
  float fVar13;
  float fVar14;
  float in_s15;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  while( true ) {
    uVar2 = FUN_0c67ddfc(in_s15);
    uVar11 = FUN_0c681464(uVar2);
    uVar2 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    *unaff_r8 = uVar2;
    if (unaff_r7 == unaff_r5) break;
    fVar13 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    in_s15 = unaff_r5[200] * unaff_r5[200] + *unaff_r5 * *unaff_r5 + fVar13 * fVar13;
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 1;
  }
  pfVar3 = *(float **)(unaff_r4 + 0x448);
  pfVar4 = *(float **)(unaff_r4 + 0x44c);
  fVar17 = *pfVar4;
  fVar16 = *pfVar3;
  pfVar6 = pfVar3 + 1;
  pfVar5 = *(float **)(unaff_r4 + 0x450);
  fVar18 = *(float *)(unaff_r4 + 0x128);
  fVar19 = *pfVar5;
  pfVar7 = (float *)(unaff_r4 + 300);
  fVar13 = fVar16;
  fVar14 = fVar17;
  do {
    pfVar5 = pfVar5 + 1;
    pfVar4 = pfVar4 + 1;
    fVar15 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    bVar1 = fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16));
    fVar16 = (float)((uint)(fVar15 != fVar16 && bVar1) * (int)fVar15 +
                    (uint)(fVar15 == fVar16 || !bVar1) * (int)fVar16);
    if ((int)((uint)(fVar15 < fVar13) << 0x1f) < 0) {
      fVar13 = fVar15;
    }
    fVar15 = *pfVar4;
    bVar1 = fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17));
    fVar17 = (float)((uint)(fVar15 != fVar17 && bVar1) * (int)fVar15 +
                    (uint)(fVar15 == fVar17 || !bVar1) * (int)fVar17);
    if ((int)((uint)(fVar15 < fVar14) << 0x1f) < 0) {
      fVar14 = fVar15;
    }
    fVar15 = *pfVar5;
    bVar1 = fVar15 < fVar19 == (NAN(fVar15) || NAN(fVar19));
    fVar19 = (float)((uint)(fVar15 != fVar19 && bVar1) * (int)fVar15 +
                    (uint)(fVar15 == fVar19 || !bVar1) * (int)fVar19);
    fVar15 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    bVar1 = fVar15 < fVar18 == (NAN(fVar15) || NAN(fVar18));
    fVar18 = (float)((uint)(fVar15 != fVar18 && bVar1) * (int)fVar15 +
                    (uint)(fVar15 == fVar18 || !bVar1) * (int)fVar18);
  } while (pfVar6 != pfVar3 + 100);
  uVar2 = FUN_0c6e68b8(pfVar3,0x19);
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  uVar2 = FUN_0c6e68b8(*(int *)(unaff_r4 + 0x448) + 300,0x18);
  fVar15 = 0.0;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  iVar8 = *(int *)(unaff_r4 + 0x448);
  pfVar3 = (float *)(iVar8 + 400);
  do {
    pfVar4 = pfVar3 + 1;
    fVar12 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar15 = fVar15 + (*pfVar4 - fVar12);
  } while ((float *)(iVar8 + 0x31c) != pfVar3);
  *(float *)(unaff_r4 + 0x10) = fVar15;
  *(float *)(unaff_r4 + 0x14) = fVar16;
  *(float *)(unaff_r4 + 0x18) = fVar13;
  uVar2 = FUN_0c6e6718(iVar8,200);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  uVar2 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  uVar2 = FUN_0c6e67dc(iVar8);
  iVar9 = *(int *)(unaff_r4 + 0x448);
  *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  pfVar3 = (float *)(iVar9 + 400);
  iVar8 = FUN_0c6e69e4(pfVar3);
  *(float *)(unaff_r4 + 0x28) = (float)(longlong)iVar8;
  uVar2 = FUN_0c6e6a24(pfVar3);
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
  iVar8 = FUN_0c6e6990(pfVar3);
  fVar15 = 0.0;
  *(float *)(unaff_r4 + 0x30) = (float)(longlong)iVar8;
  do {
    pfVar4 = pfVar3 + 1;
    fVar12 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar15 = fVar15 + ABS(*pfVar4 - fVar12);
  } while ((float *)(iVar9 + 0x31c) != pfVar3);
  *(float *)(unaff_r4 + 0x34) = fVar15 / 99.0;
  uVar2 = FUN_0c6e6a50(iVar9);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar2;
  uVar2 = FUN_0c6e68b8(*(undefined4 *)(unaff_r4 + 0x448),200);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  uVar2 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x448),200);
  pfVar4 = *(float **)(unaff_r4 + 0x448);
  pfVar3 = pfVar4 + 0x4b;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
  *(float *)(unaff_r4 + 0x44) = fVar16 - fVar13;
  uVar2 = FUN_0c6e6718(pfVar3,0x18);
  *(undefined4 *)(unaff_r4 + 0x48) = uVar2;
  uVar2 = FUN_0c6e6748(pfVar4,0x19);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar2;
  uVar2 = FUN_0c6e6748(pfVar4 + 0x19);
  *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  uVar2 = FUN_0c6e6748(pfVar4 + 0x32);
  *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
  uVar2 = FUN_0c6e6748(pfVar3,0x18);
  *(undefined4 *)(unaff_r4 + 0x58) = uVar2;
  uVar2 = FUN_0c6e67a4(pfVar4,0x19);
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
  uVar2 = FUN_0c6e67a4(pfVar4 + 0x19);
  *(undefined4 *)(unaff_r4 + 0x60) = uVar2;
  uVar2 = FUN_0c6e67a4(pfVar4 + 0x32);
  *(undefined4 *)(unaff_r4 + 100) = uVar2;
  uVar2 = FUN_0c6e67a4(pfVar3,0x18);
  fVar13 = 0.0;
  *(undefined4 *)(unaff_r4 + 0x68) = uVar2;
  pfVar3 = pfVar4 + 99;
  do {
    pfVar5 = pfVar4 + 1;
    fVar16 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if ((int)((uint)(fVar13 < ABS(*pfVar5 - fVar16)) << 0x1f) < 0) {
      fVar13 = ABS(*pfVar5 - fVar16);
    }
  } while (pfVar3 != pfVar4);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x44c);
  *(float *)(unaff_r4 + 0x6c) = fVar13;
  *(float *)(unaff_r4 + 0x70) = fVar17;
  *(float *)(unaff_r4 + 0x74) = fVar14;
  uVar10 = FUN_0c6e6718(uVar2,200);
  *(undefined4 *)(unaff_r4 + 0x78) = uVar10;
  uVar10 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0x7c) = uVar10;
  uVar2 = FUN_0c6e67dc(uVar2);
  iVar9 = *(int *)(unaff_r4 + 0x44c);
  *(undefined4 *)(unaff_r4 + 0x80) = uVar2;
  iVar8 = FUN_0c6e6990(iVar9 + 400);
  *(float *)(unaff_r4 + 0x84) = (float)(longlong)iVar8;
  uVar2 = FUN_0c6e68b8(iVar9,200);
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  uVar2 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x44c),200);
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar2;
  uVar2 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x44c),0x19);
  *(undefined4 *)(unaff_r4 + 0x90) = uVar2;
  uVar2 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 100,0x19);
  *(undefined4 *)(unaff_r4 + 0x94) = uVar2;
  uVar2 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 200,0x19);
  *(undefined4 *)(unaff_r4 + 0x98) = uVar2;
  uVar10 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 300,0x18);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0x9c) = uVar10;
  *(float *)(unaff_r4 + 0xa0) = fVar19;
  uVar10 = FUN_0c6e6718(uVar2,200);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar10;
  uVar10 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar10;
  uVar2 = FUN_0c6e67dc(uVar2);
  pfVar4 = *(float **)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0xac) = uVar2;
  fVar13 = 0.0;
  pfVar3 = pfVar4;
  do {
    fVar14 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar13 = fVar13 + fVar14 * fVar14;
  } while (pfVar4 + 200 != pfVar3);
  *(float *)(unaff_r4 + 0xb0) = fVar13 / 200.0;
  uVar11 = FUN_0c6e69e4(pfVar4 + 100);
  *(float *)(unaff_r4 + 0xb4) = (float)(longlong)(int)uVar11;
  uVar2 = FUN_0c6e6a24((int)((ulonglong)uVar11 >> 0x20));
  *(undefined4 *)(unaff_r4 + 0xb8) = uVar2;
  uVar2 = FUN_0c6e6a50(pfVar4);
  *(undefined4 *)(unaff_r4 + 0xbc) = uVar2;
  uVar2 = FUN_0c6e68b8(*(undefined4 *)(unaff_r4 + 0x450),200);
  pfVar4 = *(float **)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0xc0) = uVar2;
  fVar13 = 0.0;
  pfVar3 = pfVar4;
  do {
    fVar14 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar13 = fVar13 + ABS(fVar14);
  } while (pfVar4 + 200 != pfVar3);
  *(float *)(unaff_r4 + 0xc4) = fVar13;
  uVar2 = FUN_0c6e6910(pfVar4,200);
  iVar8 = *(int *)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 200) = uVar2;
  uVar2 = FUN_0c6e6718(iVar8 + 200,0x19);
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar2;
  uVar2 = FUN_0c6e6718(iVar8 + 300,0x18);
  *(undefined4 *)(unaff_r4 + 0xd0) = uVar2;
  uVar2 = FUN_0c6e6748(iVar8 + 100,0x19);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar2;
  uVar2 = FUN_0c6e6748(iVar8 + 200);
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  uVar2 = FUN_0c6e6748(iVar8 + 300,0x18);
  pfVar4 = (float *)(unaff_r4 + 0x128);
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar2;
  *(float *)(unaff_r4 + 0xe0) = fVar18;
  uVar2 = FUN_0c6e67dc(pfVar4,200);
  *(undefined4 *)(unaff_r4 + 0xe4) = uVar2;
  FUN_0c6e6828(pfVar4,200);
  fVar13 = (float)FUN_0c6e6718(pfVar4,200);
  *(float *)(unaff_r4 + 0xe8) = extraout_s13 / fVar13;
  uVar2 = FUN_0c6e68b8();
  *(undefined4 *)(unaff_r4 + 0xec) = uVar2;
  fVar13 = 0.0;
  pfVar3 = pfVar4;
  do {
    fVar14 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar13 = fVar13 + ABS(fVar14);
  } while ((float *)(unaff_r4 + 0x448) != pfVar3);
  *(float *)(unaff_r4 + 0xf0) = fVar13;
  uVar2 = FUN_0c6e6910(pfVar4,200);
  *(undefined4 *)(unaff_r4 + 0xf4) = uVar2;
  uVar2 = FUN_0c6e6748(pfVar4,0x19);
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
  uVar2 = FUN_0c6e6748(unaff_r4 + 0x254,0x18);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar2;
  uVar2 = FUN_0c6e67a4(pfVar4,0x19);
  *(undefined4 *)(unaff_r4 + 0x100) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x448));
  *(undefined4 *)(unaff_r4 + 0x104) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x44c));
  *(undefined4 *)(unaff_r4 + 0x108) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x450));
  *(undefined4 *)(unaff_r4 + 0x10c) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x454));
  *(undefined4 *)(unaff_r4 + 0x110) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x458));
  *(undefined4 *)(unaff_r4 + 0x114) = uVar2;
  uVar2 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x45c));
  *(undefined4 *)(unaff_r4 + 0x118) = uVar2;
  return;
}


