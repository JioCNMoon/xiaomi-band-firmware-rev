// FUN_0c6e6ae8 @ 0xc6e6ae8  (thumb)

void FUN_0c6e6ae8(int param_1)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float extraout_s0;
  float fVar11;
  float extraout_s13;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  
  pfVar2 = *(float **)(param_1 + 0x448);
  pfVar3 = *(float **)(param_1 + 0x44c);
  fVar16 = *pfVar3;
  fVar15 = *pfVar2;
  pfVar5 = pfVar2 + 1;
  pfVar4 = *(float **)(param_1 + 0x450);
  fVar17 = *(float *)(param_1 + 0x128);
  fVar18 = *pfVar4;
  pfVar6 = (float *)(param_1 + 300);
  fVar12 = fVar15;
  fVar13 = fVar16;
  do {
    pfVar4 = pfVar4 + 1;
    pfVar3 = pfVar3 + 1;
    fVar14 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    bVar1 = fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15));
    fVar15 = (float)((uint)(fVar14 != fVar15 && bVar1) * (int)fVar14 +
                    (uint)(fVar14 == fVar15 || !bVar1) * (int)fVar15);
    if ((int)((uint)(fVar14 < fVar12) << 0x1f) < 0) {
      fVar12 = fVar14;
    }
    fVar14 = *pfVar3;
    bVar1 = fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16));
    fVar16 = (float)((uint)(fVar14 != fVar16 && bVar1) * (int)fVar14 +
                    (uint)(fVar14 == fVar16 || !bVar1) * (int)fVar16);
    if ((int)((uint)(fVar14 < fVar13) << 0x1f) < 0) {
      fVar13 = fVar14;
    }
    fVar14 = *pfVar4;
    bVar1 = fVar14 < fVar18 == (NAN(fVar14) || NAN(fVar18));
    fVar18 = (float)((uint)(fVar14 != fVar18 && bVar1) * (int)fVar14 +
                    (uint)(fVar14 == fVar18 || !bVar1) * (int)fVar18);
    fVar14 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    bVar1 = fVar14 < fVar17 == (NAN(fVar14) || NAN(fVar17));
    fVar17 = (float)((uint)(fVar14 != fVar17 && bVar1) * (int)fVar14 +
                    (uint)(fVar14 == fVar17 || !bVar1) * (int)fVar17);
  } while (pfVar5 != pfVar2 + 100);
  uVar9 = FUN_0c6e68b8(pfVar2,0x19,param_1);
  *(undefined4 *)(param_1 + 8) = uVar9;
  uVar9 = FUN_0c6e68b8(*(int *)(param_1 + 0x448) + 300,0x18,param_1);
  fVar14 = 0.0;
  *(undefined4 *)(param_1 + 0xc) = uVar9;
  iVar7 = *(int *)(param_1 + 0x448);
  pfVar2 = (float *)(iVar7 + 400);
  do {
    pfVar3 = pfVar2 + 1;
    fVar11 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar14 = fVar14 + (*pfVar3 - fVar11);
  } while ((float *)(iVar7 + 0x31c) != pfVar2);
  *(float *)(param_1 + 0x10) = fVar14;
  *(float *)(param_1 + 0x14) = fVar15;
  *(float *)(param_1 + 0x18) = fVar12;
  uVar9 = FUN_0c6e6718(iVar7,200);
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  uVar9 = FUN_0c6e6abc();
  *(undefined4 *)(param_1 + 0x20) = uVar9;
  uVar9 = FUN_0c6e67dc(iVar7,extraout_r1,param_1);
  iVar8 = *(int *)(param_1 + 0x448);
  *(undefined4 *)(param_1 + 0x24) = uVar9;
  pfVar2 = (float *)(iVar8 + 400);
  iVar7 = FUN_0c6e69e4(pfVar2);
  *(float *)(param_1 + 0x28) = (float)(longlong)iVar7;
  uVar9 = FUN_0c6e6a24(pfVar2);
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  iVar7 = FUN_0c6e6990(pfVar2);
  fVar14 = 0.0;
  *(float *)(param_1 + 0x30) = (float)(longlong)iVar7;
  do {
    pfVar3 = pfVar2 + 1;
    fVar11 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar14 = fVar14 + ABS(*pfVar3 - fVar11);
  } while ((float *)(iVar8 + 0x31c) != pfVar2);
  *(float *)(param_1 + 0x34) = fVar14 / 99.0;
  uVar9 = FUN_0c6e6a50(iVar8,param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar9;
  uVar9 = FUN_0c6e68b8(*(undefined4 *)(param_1 + 0x448),200,param_1);
  *(undefined4 *)(param_1 + 0x3c) = uVar9;
  uVar9 = FUN_0c6e6910(*(undefined4 *)(param_1 + 0x448),200,param_1);
  pfVar3 = *(float **)(param_1 + 0x448);
  pfVar2 = pfVar3 + 0x4b;
  *(undefined4 *)(param_1 + 0x40) = uVar9;
  *(float *)(param_1 + 0x44) = fVar15 - fVar12;
  uVar9 = FUN_0c6e6718(pfVar2,0x18);
  *(undefined4 *)(param_1 + 0x48) = uVar9;
  uVar9 = FUN_0c6e6748(pfVar3,0x19);
  *(undefined4 *)(param_1 + 0x4c) = uVar9;
  uVar9 = FUN_0c6e6748(pfVar3 + 0x19);
  *(undefined4 *)(param_1 + 0x50) = uVar9;
  uVar9 = FUN_0c6e6748(pfVar3 + 0x32);
  *(undefined4 *)(param_1 + 0x54) = uVar9;
  uVar9 = FUN_0c6e6748(pfVar2,0x18);
  *(undefined4 *)(param_1 + 0x58) = uVar9;
  uVar9 = FUN_0c6e67a4(pfVar3,0x19);
  *(undefined4 *)(param_1 + 0x5c) = uVar9;
  uVar9 = FUN_0c6e67a4(pfVar3 + 0x19);
  *(undefined4 *)(param_1 + 0x60) = uVar9;
  uVar9 = FUN_0c6e67a4(pfVar3 + 0x32);
  *(undefined4 *)(param_1 + 100) = uVar9;
  uVar9 = FUN_0c6e67a4(pfVar2,0x18);
  fVar12 = 0.0;
  *(undefined4 *)(param_1 + 0x68) = uVar9;
  pfVar2 = pfVar3 + 99;
  do {
    pfVar4 = pfVar3 + 1;
    fVar15 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    if ((int)((uint)(fVar12 < ABS(*pfVar4 - fVar15)) << 0x1f) < 0) {
      fVar12 = ABS(*pfVar4 - fVar15);
    }
  } while (pfVar2 != pfVar3);
  uVar9 = *(undefined4 *)(param_1 + 0x44c);
  *(float *)(param_1 + 0x6c) = fVar12;
  *(float *)(param_1 + 0x70) = fVar16;
  *(float *)(param_1 + 0x74) = fVar13;
  uVar10 = FUN_0c6e6718(uVar9,200);
  *(undefined4 *)(param_1 + 0x78) = uVar10;
  uVar10 = FUN_0c6e6abc();
  *(undefined4 *)(param_1 + 0x7c) = uVar10;
  uVar9 = FUN_0c6e67dc(uVar9,extraout_r1_00,param_1);
  iVar8 = *(int *)(param_1 + 0x44c);
  *(undefined4 *)(param_1 + 0x80) = uVar9;
  iVar7 = FUN_0c6e6990(iVar8 + 400);
  *(float *)(param_1 + 0x84) = (float)(longlong)iVar7;
  uVar9 = FUN_0c6e68b8(iVar8,200,param_1);
  *(undefined4 *)(param_1 + 0x88) = uVar9;
  uVar9 = FUN_0c6e6910(*(undefined4 *)(param_1 + 0x44c),200,param_1);
  *(undefined4 *)(param_1 + 0x8c) = uVar9;
  uVar9 = FUN_0c6e6910(*(undefined4 *)(param_1 + 0x44c),0x19,param_1);
  *(undefined4 *)(param_1 + 0x90) = uVar9;
  uVar9 = FUN_0c6e6910(*(int *)(param_1 + 0x44c) + 100,0x19,param_1);
  *(undefined4 *)(param_1 + 0x94) = uVar9;
  uVar9 = FUN_0c6e6910(*(int *)(param_1 + 0x44c) + 200,0x19,param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar9;
  uVar10 = FUN_0c6e6910(*(int *)(param_1 + 0x44c) + 300,0x18,param_1);
  uVar9 = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)(param_1 + 0x9c) = uVar10;
  *(float *)(param_1 + 0xa0) = fVar18;
  uVar10 = FUN_0c6e6718(uVar9,200);
  *(undefined4 *)(param_1 + 0xa4) = uVar10;
  uVar10 = FUN_0c6e6abc();
  *(undefined4 *)(param_1 + 0xa8) = uVar10;
  uVar9 = FUN_0c6e67dc(uVar9,extraout_r1_01,param_1);
  pfVar3 = *(float **)(param_1 + 0x450);
  *(undefined4 *)(param_1 + 0xac) = uVar9;
  fVar12 = 0.0;
  pfVar2 = pfVar3;
  do {
    fVar13 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar12 = fVar12 + fVar13 * fVar13;
  } while (pfVar3 + 200 != pfVar2);
  *(float *)(param_1 + 0xb0) = fVar12 / 200.0;
  uVar19 = FUN_0c6e69e4(pfVar3 + 100);
  *(float *)(param_1 + 0xb4) = (float)(longlong)(int)uVar19;
  uVar9 = FUN_0c6e6a24((int)((ulonglong)uVar19 >> 0x20));
  *(undefined4 *)(param_1 + 0xb8) = uVar9;
  uVar9 = FUN_0c6e6a50(pfVar3,param_1);
  *(undefined4 *)(param_1 + 0xbc) = uVar9;
  uVar9 = FUN_0c6e68b8(*(undefined4 *)(param_1 + 0x450),200,param_1);
  pfVar3 = *(float **)(param_1 + 0x450);
  *(undefined4 *)(param_1 + 0xc0) = uVar9;
  fVar12 = 0.0;
  pfVar2 = pfVar3;
  do {
    fVar13 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar12 = fVar12 + ABS(fVar13);
  } while (pfVar3 + 200 != pfVar2);
  *(float *)(param_1 + 0xc4) = fVar12;
  uVar9 = FUN_0c6e6910(pfVar3,200,param_1);
  iVar7 = *(int *)(param_1 + 0x450);
  *(undefined4 *)(param_1 + 200) = uVar9;
  uVar9 = FUN_0c6e6718(iVar7 + 200,0x19);
  *(undefined4 *)(param_1 + 0xcc) = uVar9;
  uVar9 = FUN_0c6e6718(iVar7 + 300,0x18);
  *(undefined4 *)(param_1 + 0xd0) = uVar9;
  uVar9 = FUN_0c6e6748(iVar7 + 100,0x19);
  *(undefined4 *)(param_1 + 0xd4) = uVar9;
  uVar9 = FUN_0c6e6748(iVar7 + 200);
  *(undefined4 *)(param_1 + 0xd8) = uVar9;
  uVar9 = FUN_0c6e6748(iVar7 + 300,0x18);
  pfVar3 = (float *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0xdc) = uVar9;
  *(float *)(param_1 + 0xe0) = fVar17;
  uVar9 = FUN_0c6e67dc(pfVar3,200,param_1);
  *(undefined4 *)(param_1 + 0xe4) = uVar9;
  FUN_0c6e6828(pfVar3,200);
  uVar19 = FUN_0c6e6718(pfVar3,200);
  *(float *)(param_1 + 0xe8) = extraout_s13 / extraout_s0;
  uVar9 = FUN_0c6e68b8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),param_1);
  *(undefined4 *)(param_1 + 0xec) = uVar9;
  fVar12 = 0.0;
  pfVar2 = pfVar3;
  do {
    fVar13 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar12 = fVar12 + ABS(fVar13);
  } while ((float *)(param_1 + 0x448) != pfVar2);
  *(float *)(param_1 + 0xf0) = fVar12;
  uVar9 = FUN_0c6e6910(pfVar3,200,param_1);
  *(undefined4 *)(param_1 + 0xf4) = uVar9;
  uVar9 = FUN_0c6e6748(pfVar3,0x19);
  *(undefined4 *)(param_1 + 0xf8) = uVar9;
  uVar9 = FUN_0c6e6748(param_1 + 0x254,0x18);
  *(undefined4 *)(param_1 + 0xfc) = uVar9;
  uVar9 = FUN_0c6e67a4(pfVar3,0x19);
  *(undefined4 *)(param_1 + 0x100) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x448));
  *(undefined4 *)(param_1 + 0x104) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x44c));
  *(undefined4 *)(param_1 + 0x108) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x450));
  *(undefined4 *)(param_1 + 0x10c) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x454));
  *(undefined4 *)(param_1 + 0x110) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x458));
  *(undefined4 *)(param_1 + 0x114) = uVar9;
  uVar9 = FUN_0c6e694c(*(undefined4 *)(param_1 + 0x45c));
  *(undefined4 *)(param_1 + 0x118) = uVar9;
  return;
}


