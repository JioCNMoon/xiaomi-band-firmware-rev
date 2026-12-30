// FUN_0c6e6b6c @ 0xc6e6b6c  (thumb)

void FUN_0c6e6b6c(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  int unaff_r4;
  float *unaff_r5;
  int iVar5;
  float *pfVar6;
  float *unaff_r6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float extraout_s13;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  int iVar15;
  undefined8 unaff_d10;
  float fVar16;
  undefined8 uVar17;
  
  while( true ) {
    fVar12 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
    bVar3 = fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14));
    fVar11 = (float)unaff_d9;
    iVar15 = (uint)(fVar12 != fVar14 && bVar3) * (int)fVar12 +
             (uint)(fVar12 == fVar14 || !bVar3) * (int)fVar14;
    fVar12 = (float)unaff_d8;
    fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar16 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (param_4 == unaff_r6) break;
    fVar13 = *param_4;
    param_4 = param_4 + 1;
    bVar3 = fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12));
    if ((int)((uint)(fVar13 < fVar11) << 0x1f) < 0) {
      fVar11 = fVar13;
    }
    unaff_d9 = CONCAT44(iVar15,fVar11);
    fVar11 = *param_2;
    param_2 = param_2 + 1;
    bVar2 = fVar11 < fVar14 == (NAN(fVar11) || NAN(fVar14));
    unaff_d8 = CONCAT44((uint)(fVar11 != fVar14 && bVar2) * (int)fVar11 +
                        (uint)(fVar11 == fVar14 || !bVar2) * (int)fVar14,
                        (uint)(fVar13 != fVar12 && bVar3) * (int)fVar13 +
                        (uint)(fVar13 == fVar12 || !bVar3) * (int)fVar12);
    if ((int)((uint)(fVar11 < fVar16) << 0x1f) < 0) {
      unaff_d10 = CONCAT44(fVar11,(int)unaff_d10);
    }
    fVar11 = *param_3;
    param_3 = param_3 + 1;
    fVar12 = (float)unaff_d10;
    bVar3 = fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12));
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                         (uint)(fVar11 != fVar12 && bVar3) * (int)fVar11 +
                         (uint)(fVar11 == fVar12 || !bVar3) * (int)fVar12);
  }
  uVar8 = FUN_0c6e68b8(param_1,0x19);
  *(undefined4 *)(unaff_r4 + 8) = uVar8;
  uVar8 = FUN_0c6e68b8(*(int *)(unaff_r4 + 0x448) + 300,0x18);
  fVar13 = 0.0;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar8;
  iVar5 = *(int *)(unaff_r4 + 0x448);
  pfVar4 = (float *)(iVar5 + 400);
  do {
    pfVar6 = pfVar4 + 1;
    fVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar13 = fVar13 + (*pfVar6 - fVar10);
  } while ((float *)(iVar5 + 0x31c) != pfVar4);
  *(float *)(unaff_r4 + 0x10) = fVar13;
  *(float *)(unaff_r4 + 0x14) = fVar12;
  *(float *)(unaff_r4 + 0x18) = fVar11;
  uVar8 = FUN_0c6e6718(iVar5,200);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
  uVar8 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar8;
  uVar8 = FUN_0c6e67dc(iVar5);
  iVar7 = *(int *)(unaff_r4 + 0x448);
  *(undefined4 *)(unaff_r4 + 0x24) = uVar8;
  pfVar4 = (float *)(iVar7 + 400);
  iVar5 = FUN_0c6e69e4(pfVar4);
  *(float *)(unaff_r4 + 0x28) = (float)(longlong)iVar5;
  uVar8 = FUN_0c6e6a24(pfVar4);
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar8;
  iVar5 = FUN_0c6e6990(pfVar4);
  fVar13 = 0.0;
  *(float *)(unaff_r4 + 0x30) = (float)(longlong)iVar5;
  do {
    pfVar6 = pfVar4 + 1;
    fVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar13 = fVar13 + ABS(*pfVar6 - fVar10);
  } while ((float *)(iVar7 + 0x31c) != pfVar4);
  *(float *)(unaff_r4 + 0x34) = fVar13 / 99.0;
  uVar8 = FUN_0c6e6a50(iVar7);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar8;
  uVar8 = FUN_0c6e68b8(*(undefined4 *)(unaff_r4 + 0x448),200);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar8;
  uVar8 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x448),200);
  pfVar6 = *(float **)(unaff_r4 + 0x448);
  pfVar4 = pfVar6 + 0x4b;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar8;
  *(float *)(unaff_r4 + 0x44) = fVar12 - fVar11;
  uVar8 = FUN_0c6e6718(pfVar4,0x18);
  *(undefined4 *)(unaff_r4 + 0x48) = uVar8;
  uVar8 = FUN_0c6e6748(pfVar6,0x19);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar8;
  uVar8 = FUN_0c6e6748(pfVar6 + 0x19);
  *(undefined4 *)(unaff_r4 + 0x50) = uVar8;
  uVar8 = FUN_0c6e6748(pfVar6 + 0x32);
  *(undefined4 *)(unaff_r4 + 0x54) = uVar8;
  uVar8 = FUN_0c6e6748(pfVar4,0x18);
  *(undefined4 *)(unaff_r4 + 0x58) = uVar8;
  uVar8 = FUN_0c6e67a4(pfVar6,0x19);
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar8;
  uVar8 = FUN_0c6e67a4(pfVar6 + 0x19);
  *(undefined4 *)(unaff_r4 + 0x60) = uVar8;
  uVar8 = FUN_0c6e67a4(pfVar6 + 0x32);
  *(undefined4 *)(unaff_r4 + 100) = uVar8;
  uVar8 = FUN_0c6e67a4(pfVar4,0x18);
  fVar11 = 0.0;
  *(undefined4 *)(unaff_r4 + 0x68) = uVar8;
  pfVar4 = pfVar6 + 99;
  do {
    pfVar1 = pfVar6 + 1;
    fVar12 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    if ((int)((uint)(fVar11 < ABS(*pfVar1 - fVar12)) << 0x1f) < 0) {
      fVar11 = ABS(*pfVar1 - fVar12);
    }
  } while (pfVar4 != pfVar6);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x44c);
  *(float *)(unaff_r4 + 0x6c) = fVar11;
  *(float *)(unaff_r4 + 0x70) = fVar14;
  *(float *)(unaff_r4 + 0x74) = fVar16;
  uVar9 = FUN_0c6e6718(uVar8,200);
  *(undefined4 *)(unaff_r4 + 0x78) = uVar9;
  uVar9 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0x7c) = uVar9;
  uVar8 = FUN_0c6e67dc(uVar8);
  iVar7 = *(int *)(unaff_r4 + 0x44c);
  *(undefined4 *)(unaff_r4 + 0x80) = uVar8;
  iVar5 = FUN_0c6e6990(iVar7 + 400);
  *(float *)(unaff_r4 + 0x84) = (float)(longlong)iVar5;
  uVar8 = FUN_0c6e68b8(iVar7,200);
  *(undefined4 *)(unaff_r4 + 0x88) = uVar8;
  uVar8 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x44c),200);
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar8;
  uVar8 = FUN_0c6e6910(*(undefined4 *)(unaff_r4 + 0x44c),0x19);
  *(undefined4 *)(unaff_r4 + 0x90) = uVar8;
  uVar8 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 100,0x19);
  *(undefined4 *)(unaff_r4 + 0x94) = uVar8;
  uVar8 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 200,0x19);
  *(undefined4 *)(unaff_r4 + 0x98) = uVar8;
  uVar9 = FUN_0c6e6910(*(int *)(unaff_r4 + 0x44c) + 300,0x18);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0x9c) = uVar9;
  *(int *)(unaff_r4 + 0xa0) = (int)unaff_d10;
  uVar9 = FUN_0c6e6718(uVar8,200);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar9;
  uVar9 = FUN_0c6e6abc();
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar9;
  uVar8 = FUN_0c6e67dc(uVar8);
  pfVar6 = *(float **)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0xac) = uVar8;
  fVar11 = 0.0;
  pfVar4 = pfVar6;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar11 = fVar11 + fVar12 * fVar12;
  } while (pfVar6 + 200 != pfVar4);
  *(float *)(unaff_r4 + 0xb0) = fVar11 / 200.0;
  uVar17 = FUN_0c6e69e4(pfVar6 + 100);
  *(float *)(unaff_r4 + 0xb4) = (float)(longlong)(int)uVar17;
  uVar8 = FUN_0c6e6a24((int)((ulonglong)uVar17 >> 0x20));
  *(undefined4 *)(unaff_r4 + 0xb8) = uVar8;
  uVar8 = FUN_0c6e6a50(pfVar6);
  *(undefined4 *)(unaff_r4 + 0xbc) = uVar8;
  uVar8 = FUN_0c6e68b8(*(undefined4 *)(unaff_r4 + 0x450),200);
  pfVar6 = *(float **)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 0xc0) = uVar8;
  fVar11 = 0.0;
  pfVar4 = pfVar6;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar11 = fVar11 + ABS(fVar12);
  } while (pfVar6 + 200 != pfVar4);
  *(float *)(unaff_r4 + 0xc4) = fVar11;
  uVar8 = FUN_0c6e6910(pfVar6,200);
  iVar5 = *(int *)(unaff_r4 + 0x450);
  *(undefined4 *)(unaff_r4 + 200) = uVar8;
  uVar8 = FUN_0c6e6718(iVar5 + 200,0x19);
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar8;
  uVar8 = FUN_0c6e6718(iVar5 + 300,0x18);
  *(undefined4 *)(unaff_r4 + 0xd0) = uVar8;
  uVar8 = FUN_0c6e6748(iVar5 + 100,0x19);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar8;
  uVar8 = FUN_0c6e6748(iVar5 + 200);
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar8;
  uVar8 = FUN_0c6e6748(iVar5 + 300,0x18);
  pfVar6 = (float *)(unaff_r4 + 0x128);
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar8;
  *(int *)(unaff_r4 + 0xe0) = iVar15;
  uVar8 = FUN_0c6e67dc(pfVar6,200);
  *(undefined4 *)(unaff_r4 + 0xe4) = uVar8;
  FUN_0c6e6828(pfVar6,200);
  fVar11 = (float)FUN_0c6e6718(pfVar6,200);
  *(float *)(unaff_r4 + 0xe8) = extraout_s13 / fVar11;
  uVar8 = FUN_0c6e68b8();
  *(undefined4 *)(unaff_r4 + 0xec) = uVar8;
  fVar11 = 0.0;
  pfVar4 = pfVar6;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar11 = fVar11 + ABS(fVar12);
  } while ((float *)(unaff_r4 + 0x448) != pfVar4);
  *(float *)(unaff_r4 + 0xf0) = fVar11;
  uVar8 = FUN_0c6e6910(pfVar6,200);
  *(undefined4 *)(unaff_r4 + 0xf4) = uVar8;
  uVar8 = FUN_0c6e6748(pfVar6,0x19);
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar8;
  uVar8 = FUN_0c6e6748(unaff_r4 + 0x254,0x18);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar8;
  uVar8 = FUN_0c6e67a4(pfVar6,0x19);
  *(undefined4 *)(unaff_r4 + 0x100) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x448));
  *(undefined4 *)(unaff_r4 + 0x104) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x44c));
  *(undefined4 *)(unaff_r4 + 0x108) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x450));
  *(undefined4 *)(unaff_r4 + 0x10c) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x454));
  *(undefined4 *)(unaff_r4 + 0x110) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x458));
  *(undefined4 *)(unaff_r4 + 0x114) = uVar8;
  uVar8 = FUN_0c6e694c(*(undefined4 *)(unaff_r4 + 0x45c));
  *(undefined4 *)(unaff_r4 + 0x118) = uVar8;
  return;
}


