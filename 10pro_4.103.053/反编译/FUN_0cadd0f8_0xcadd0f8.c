// FUN_0cadd0f8 @ 0xcadd0f8  (thumb)

void FUN_0cadd0f8(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float extraout_s0;
  undefined8 uVar12;
  float fVar13;
  float extraout_s13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  pfVar8 = (float *)(param_1 + 0x6cc);
  *(int *)(param_2 + 0x454) = param_1 + 0x9ec;
  *(float **)(param_2 + 0x448) = (float *)(param_1 + 0x8c);
  *(float **)(param_2 + 0x44c) = (float *)(param_1 + 0x3ac);
  *(float **)(param_2 + 0x450) = pfVar8;
  *(int *)(param_2 + 0x458) = param_1 + 0xd0c;
  *(int *)(param_2 + 0x45c) = param_1 + 0x102c;
  pfVar3 = (float *)(param_1 + 0x8c);
  puVar10 = (undefined4 *)(param_2 + 0x128);
  do {
    pfVar4 = pfVar3 + 1;
    fVar14 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    uVar2 = FUN_0ca9d35c(pfVar3[200] * pfVar3[200] + *pfVar3 * *pfVar3 + fVar14 * fVar14);
    uVar12 = FUN_0caa097c(uVar2);
    uVar2 = FUN_0ca9d9fc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    *puVar10 = uVar2;
    pfVar3 = pfVar4;
    puVar10 = puVar10 + 1;
  } while ((float *)(param_1 + 0x3ac) != pfVar4);
  pfVar3 = *(float **)(param_2 + 0x448);
  pfVar8 = *(float **)(param_2 + 0x44c);
  fVar18 = *pfVar8;
  fVar17 = *pfVar3;
  pfVar5 = pfVar3 + 1;
  pfVar4 = *(float **)(param_2 + 0x450);
  fVar19 = *(float *)(param_2 + 0x128);
  fVar20 = *pfVar4;
  pfVar6 = (float *)(param_2 + 300);
  fVar14 = fVar17;
  fVar15 = fVar18;
  do {
    pfVar4 = pfVar4 + 1;
    pfVar8 = pfVar8 + 1;
    fVar16 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    bVar1 = fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17));
    fVar17 = (float)((uint)(fVar16 != fVar17 && bVar1) * (int)fVar16 +
                    (uint)(fVar16 == fVar17 || !bVar1) * (int)fVar17);
    if ((int)((uint)(fVar16 < fVar14) << 0x1f) < 0) {
      fVar14 = fVar16;
    }
    fVar16 = *pfVar8;
    bVar1 = fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18));
    fVar18 = (float)((uint)(fVar16 != fVar18 && bVar1) * (int)fVar16 +
                    (uint)(fVar16 == fVar18 || !bVar1) * (int)fVar18);
    if ((int)((uint)(fVar16 < fVar15) << 0x1f) < 0) {
      fVar15 = fVar16;
    }
    fVar16 = *pfVar4;
    bVar1 = fVar16 < fVar20 == (NAN(fVar16) || NAN(fVar20));
    fVar20 = (float)((uint)(fVar16 != fVar20 && bVar1) * (int)fVar16 +
                    (uint)(fVar16 == fVar20 || !bVar1) * (int)fVar20);
    fVar16 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    bVar1 = fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19));
    fVar19 = (float)((uint)(fVar16 != fVar19 && bVar1) * (int)fVar16 +
                    (uint)(fVar16 == fVar19 || !bVar1) * (int)fVar19);
  } while (pfVar5 != pfVar3 + 100);
  uVar2 = FUN_0caddd28(pfVar3,0x19,param_2);
  *(undefined4 *)(param_2 + 8) = uVar2;
  uVar2 = FUN_0caddd28(*(int *)(param_2 + 0x448) + 300,0x18,param_2);
  fVar16 = 0.0;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  iVar7 = *(int *)(param_2 + 0x448);
  pfVar3 = (float *)(iVar7 + 400);
  do {
    pfVar8 = pfVar3 + 1;
    fVar13 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar16 = fVar16 + (*pfVar8 - fVar13);
  } while ((float *)(iVar7 + 0x31c) != pfVar3);
  *(float *)(param_2 + 0x10) = fVar16;
  *(float *)(param_2 + 0x14) = fVar17;
  *(float *)(param_2 + 0x18) = fVar14;
  uVar2 = FUN_0caddb88(iVar7,200);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  uVar2 = FUN_0caddf2c();
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  uVar2 = FUN_0caddc4c(iVar7,extraout_r1,param_2);
  iVar9 = *(int *)(param_2 + 0x448);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  pfVar3 = (float *)(iVar9 + 400);
  iVar7 = FUN_0cadde54(pfVar3);
  *(float *)(param_2 + 0x28) = (float)(longlong)iVar7;
  uVar2 = FUN_0cadde94(pfVar3);
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  iVar7 = FUN_0cadde00(pfVar3);
  fVar16 = 0.0;
  *(float *)(param_2 + 0x30) = (float)(longlong)iVar7;
  do {
    pfVar8 = pfVar3 + 1;
    fVar13 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar16 = fVar16 + ABS(*pfVar8 - fVar13);
  } while ((float *)(iVar9 + 0x31c) != pfVar3);
  *(float *)(param_2 + 0x34) = fVar16 / 99.0;
  uVar2 = FUN_0caddec0(iVar9,param_2);
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  uVar2 = FUN_0caddd28(*(undefined4 *)(param_2 + 0x448),200,param_2);
  *(undefined4 *)(param_2 + 0x3c) = uVar2;
  uVar2 = FUN_0caddd80(*(undefined4 *)(param_2 + 0x448),200,param_2);
  pfVar8 = *(float **)(param_2 + 0x448);
  pfVar3 = pfVar8 + 0x4b;
  *(undefined4 *)(param_2 + 0x40) = uVar2;
  *(float *)(param_2 + 0x44) = fVar17 - fVar14;
  uVar2 = FUN_0caddb88(pfVar3,0x18);
  *(undefined4 *)(param_2 + 0x48) = uVar2;
  uVar2 = FUN_0caddbb8(pfVar8,0x19);
  *(undefined4 *)(param_2 + 0x4c) = uVar2;
  uVar2 = FUN_0caddbb8(pfVar8 + 0x19);
  *(undefined4 *)(param_2 + 0x50) = uVar2;
  uVar2 = FUN_0caddbb8(pfVar8 + 0x32);
  *(undefined4 *)(param_2 + 0x54) = uVar2;
  uVar2 = FUN_0caddbb8(pfVar3,0x18);
  *(undefined4 *)(param_2 + 0x58) = uVar2;
  uVar2 = FUN_0caddc14(pfVar8,0x19);
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  uVar2 = FUN_0caddc14(pfVar8 + 0x19);
  *(undefined4 *)(param_2 + 0x60) = uVar2;
  uVar2 = FUN_0caddc14(pfVar8 + 0x32);
  *(undefined4 *)(param_2 + 100) = uVar2;
  uVar2 = FUN_0caddc14(pfVar3,0x18);
  fVar14 = 0.0;
  *(undefined4 *)(param_2 + 0x68) = uVar2;
  pfVar3 = pfVar8 + 99;
  do {
    pfVar4 = pfVar8 + 1;
    fVar17 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    if ((int)((uint)(fVar14 < ABS(*pfVar4 - fVar17)) << 0x1f) < 0) {
      fVar14 = ABS(*pfVar4 - fVar17);
    }
  } while (pfVar3 != pfVar8);
  uVar2 = *(undefined4 *)(param_2 + 0x44c);
  *(float *)(param_2 + 0x6c) = fVar14;
  *(float *)(param_2 + 0x70) = fVar18;
  *(float *)(param_2 + 0x74) = fVar15;
  uVar11 = FUN_0caddb88(uVar2,200);
  *(undefined4 *)(param_2 + 0x78) = uVar11;
  uVar11 = FUN_0caddf2c();
  *(undefined4 *)(param_2 + 0x7c) = uVar11;
  uVar2 = FUN_0caddc4c(uVar2,extraout_r1_00,param_2);
  iVar9 = *(int *)(param_2 + 0x44c);
  *(undefined4 *)(param_2 + 0x80) = uVar2;
  iVar7 = FUN_0cadde00(iVar9 + 400);
  *(float *)(param_2 + 0x84) = (float)(longlong)iVar7;
  uVar2 = FUN_0caddd28(iVar9,200,param_2);
  *(undefined4 *)(param_2 + 0x88) = uVar2;
  uVar2 = FUN_0caddd80(*(undefined4 *)(param_2 + 0x44c),200,param_2);
  *(undefined4 *)(param_2 + 0x8c) = uVar2;
  uVar2 = FUN_0caddd80(*(undefined4 *)(param_2 + 0x44c),0x19,param_2);
  *(undefined4 *)(param_2 + 0x90) = uVar2;
  uVar2 = FUN_0caddd80(*(int *)(param_2 + 0x44c) + 100,0x19,param_2);
  *(undefined4 *)(param_2 + 0x94) = uVar2;
  uVar2 = FUN_0caddd80(*(int *)(param_2 + 0x44c) + 200,0x19,param_2);
  *(undefined4 *)(param_2 + 0x98) = uVar2;
  uVar11 = FUN_0caddd80(*(int *)(param_2 + 0x44c) + 300,0x18,param_2);
  uVar2 = *(undefined4 *)(param_2 + 0x450);
  *(undefined4 *)(param_2 + 0x9c) = uVar11;
  *(float *)(param_2 + 0xa0) = fVar20;
  uVar11 = FUN_0caddb88(uVar2,200);
  *(undefined4 *)(param_2 + 0xa4) = uVar11;
  uVar11 = FUN_0caddf2c();
  *(undefined4 *)(param_2 + 0xa8) = uVar11;
  uVar2 = FUN_0caddc4c(uVar2,extraout_r1_01,param_2);
  pfVar8 = *(float **)(param_2 + 0x450);
  *(undefined4 *)(param_2 + 0xac) = uVar2;
  fVar14 = 0.0;
  pfVar3 = pfVar8;
  do {
    fVar15 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar14 = fVar14 + fVar15 * fVar15;
  } while (pfVar8 + 200 != pfVar3);
  *(float *)(param_2 + 0xb0) = fVar14 / 200.0;
  uVar12 = FUN_0cadde54(pfVar8 + 100);
  *(float *)(param_2 + 0xb4) = (float)(longlong)(int)uVar12;
  uVar2 = FUN_0cadde94((int)((ulonglong)uVar12 >> 0x20));
  *(undefined4 *)(param_2 + 0xb8) = uVar2;
  uVar2 = FUN_0caddec0(pfVar8,param_2);
  *(undefined4 *)(param_2 + 0xbc) = uVar2;
  uVar2 = FUN_0caddd28(*(undefined4 *)(param_2 + 0x450),200,param_2);
  pfVar8 = *(float **)(param_2 + 0x450);
  *(undefined4 *)(param_2 + 0xc0) = uVar2;
  fVar14 = 0.0;
  pfVar3 = pfVar8;
  do {
    fVar15 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar14 = fVar14 + ABS(fVar15);
  } while (pfVar8 + 200 != pfVar3);
  *(float *)(param_2 + 0xc4) = fVar14;
  uVar2 = FUN_0caddd80(pfVar8,200,param_2);
  iVar7 = *(int *)(param_2 + 0x450);
  *(undefined4 *)(param_2 + 200) = uVar2;
  uVar2 = FUN_0caddb88(iVar7 + 200,0x19);
  *(undefined4 *)(param_2 + 0xcc) = uVar2;
  uVar2 = FUN_0caddb88(iVar7 + 300,0x18);
  *(undefined4 *)(param_2 + 0xd0) = uVar2;
  uVar2 = FUN_0caddbb8(iVar7 + 100,0x19);
  *(undefined4 *)(param_2 + 0xd4) = uVar2;
  uVar2 = FUN_0caddbb8(iVar7 + 200);
  *(undefined4 *)(param_2 + 0xd8) = uVar2;
  uVar2 = FUN_0caddbb8(iVar7 + 300,0x18);
  pfVar8 = (float *)(param_2 + 0x128);
  *(undefined4 *)(param_2 + 0xdc) = uVar2;
  *(float *)(param_2 + 0xe0) = fVar19;
  uVar2 = FUN_0caddc4c(pfVar8,200,param_2);
  *(undefined4 *)(param_2 + 0xe4) = uVar2;
  FUN_0caddc98(pfVar8,200);
  uVar12 = FUN_0caddb88(pfVar8,200);
  *(float *)(param_2 + 0xe8) = extraout_s13 / extraout_s0;
  uVar2 = FUN_0caddd28((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),param_2);
  *(undefined4 *)(param_2 + 0xec) = uVar2;
  fVar14 = 0.0;
  pfVar3 = pfVar8;
  do {
    fVar15 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar14 = fVar14 + ABS(fVar15);
  } while ((float *)(param_2 + 0x448) != pfVar3);
  *(float *)(param_2 + 0xf0) = fVar14;
  uVar2 = FUN_0caddd80(pfVar8,200,param_2);
  *(undefined4 *)(param_2 + 0xf4) = uVar2;
  uVar2 = FUN_0caddbb8(pfVar8,0x19);
  *(undefined4 *)(param_2 + 0xf8) = uVar2;
  uVar2 = FUN_0caddbb8(param_2 + 0x254,0x18);
  *(undefined4 *)(param_2 + 0xfc) = uVar2;
  uVar2 = FUN_0caddc14(pfVar8,0x19);
  *(undefined4 *)(param_2 + 0x100) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x448));
  *(undefined4 *)(param_2 + 0x104) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x44c));
  *(undefined4 *)(param_2 + 0x108) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x450));
  *(undefined4 *)(param_2 + 0x10c) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x454));
  *(undefined4 *)(param_2 + 0x110) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x458));
  *(undefined4 *)(param_2 + 0x114) = uVar2;
  uVar2 = FUN_0cadddbc(*(undefined4 *)(param_2 + 0x45c));
  *(undefined4 *)(param_2 + 0x118) = uVar2;
  return;
}


