// FUN_0c40efbc @ 0xc40efbc  (thumb)

void FUN_0c40efbc(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  int iVar8;
  int *unaff_r7;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float in_s15;
  float fVar16;
  undefined4 unaff_s16;
  
  if ((!in_CY || in_ZR) || ((uint)(param_3 - param_1) < 4)) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x8c) < in_s15) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 100) = param_3;
      *(float *)(unaff_r4 + 0x8c) = in_s15;
      fVar16 = *(float *)(unaff_r4 + 0x38);
      if ((*(int *)(unaff_r4 + 0xb4) == 0) ||
         (fVar10 = *(float *)(unaff_r4 + 0xdc),
         fVar10 != fVar16 && fVar10 < fVar16 == (NAN(fVar10) || NAN(fVar16)))) {
        *(float *)(unaff_r4 + 0xdc) = fVar16;
        *(int *)(unaff_r4 + 0xb4) = param_1;
      }
      *(undefined4 *)(unaff_r4 + 0x38) = unaff_s16;
      *(int *)(unaff_r4 + 0x34) = unaff_r5 + -2;
    }
  }
  else {
    FUN_0c409d88();
    *(undefined4 *)(unaff_r4 + 0x38) = unaff_s16;
    *(int *)(unaff_r4 + 0x34) = unaff_r5 + -2;
    *(char *)(unaff_r4 + 0x3c) = *(char *)(unaff_r4 + 0x3c) + '\x01';
  }
  if (*(byte *)(unaff_r4 + 0x3c) < 8) {
    return;
  }
  puVar4 = (uint *)(unaff_r4 + 0x3c);
  do {
    puVar5 = puVar4 + 1;
    fVar16 = (float)puVar4[0x1f];
    if ((*(uint *)(unaff_r4 + 0x1c) < puVar4[1]) && (*(uint *)(unaff_r4 + 0x1c) != 0)) {
      fVar10 = (float)puVar4[0xb];
      fVar15 = (float)puVar4[0x20];
      fVar13 = (fVar10 - fVar16) / (fVar10 - fVar15);
      fVar9 = (fVar10 - fVar15) / (fVar10 - fVar16);
      bVar1 = fVar13 < fVar9 == (NAN(fVar13) || NAN(fVar9));
      fVar13 = (float)((uint)(fVar13 != fVar9 && bVar1) * (int)fVar13 +
                      (uint)(fVar13 == fVar9 || !bVar1) * (int)fVar9);
      if ((-1 < (int)((uint)(fVar15 < fVar16) << 0x1f)) ||
         (fVar9 = *(float *)(unaff_r4 + 0x20), -1 < (int)((uint)(fVar10 < fVar9) << 0x1f))) {
LAB_0c40f330:
        if (fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
          bVar1 = false;
LAB_0c40f13e:
          fVar9 = (float)puVar4[0xc];
          if ((int)((uint)(fVar10 < fVar9) << 0x1f) < 0) {
            fVar11 = fVar9 - (float)puVar4[0x21];
            fVar10 = fVar11 / (fVar9 - fVar15);
            fVar15 = (fVar9 - fVar15) / fVar11;
            fVar12 = (fVar9 - fVar16) / fVar11;
            bVar2 = fVar15 < fVar10 == (NAN(fVar15) || NAN(fVar10));
            fVar10 = (float)((uint)(fVar15 != fVar10 && bVar2) * (int)fVar15 +
                            (uint)(fVar15 == fVar10 || !bVar2) * (int)fVar10);
            fVar11 = fVar11 / (fVar9 - fVar16);
            bVar2 = fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11));
            fVar9 = (float)((uint)(fVar12 != fVar11 && bVar2) * (int)fVar12 +
                           (uint)(fVar12 == fVar11 || !bVar2) * (int)fVar11);
            if (((fVar13 != 2.1 && fVar13 < 2.1 == NAN(fVar13)) &&
                (fVar10 != fVar9 && fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9)))) &&
               ((puVar4[0x17] - puVar4[0x15] & 0xffff) < 0x3e)) {
              puVar4[0x20] = (uint)fVar16;
              *puVar5 = 0;
              puVar4[0x16] = puVar4[0x15];
              goto LAB_0c40f052;
            }
          }
          if (bVar1) goto LAB_0c40f052;
        }
        goto LAB_0c40f042;
      }
      fVar14 = fVar9 - *(float *)(unaff_r4 + 0x28);
      fVar12 = (fVar9 - fVar16) / fVar14;
      fVar11 = fVar14 / (fVar9 - fVar16);
      bVar1 = fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12));
      fVar11 = (float)((uint)(fVar11 != fVar12 && bVar1) * (int)fVar11 +
                      (uint)(fVar11 == fVar12 || !bVar1) * (int)fVar12);
      fVar9 = fVar9 - (float)puVar4[0x16];
      fVar12 = fVar14 / fVar9;
      fVar9 = fVar9 / fVar14;
      bVar1 = fVar12 < fVar9 == (NAN(fVar12) || NAN(fVar9));
      fVar9 = (float)((uint)(fVar12 != fVar9 && bVar1) * (int)fVar12 +
                     (uint)(fVar12 == fVar9 || !bVar1) * (int)fVar9);
      if (((fVar13 == 2.1 || fVar13 < 2.1 != NAN(fVar13)) ||
          (fVar11 == fVar9 || fVar11 < fVar9 != (NAN(fVar11) || NAN(fVar9)))) ||
         (0x3d < (puVar4[0x16] - *(int *)(unaff_r4 + 0x24) & 0xffff))) goto LAB_0c40f330;
      *puVar5 = 0;
      if (fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
        bVar1 = true;
        goto LAB_0c40f13e;
      }
    }
    else {
LAB_0c40f042:
      *(uint *)(unaff_r4 + 0x1c) = *puVar5;
      *(uint *)(unaff_r4 + 0x20) = puVar4[0xb];
      uVar3 = puVar4[0x15];
      *(float *)(unaff_r4 + 0x28) = fVar16;
      *(uint *)(unaff_r4 + 0x24) = uVar3;
    }
LAB_0c40f052:
    puVar4 = puVar5;
  } while ((uint *)(unaff_r4 + 0x5c) != puVar5);
  uVar3 = *(uint *)(unaff_r4 + 0xe8);
  fVar16 = *(float *)(unaff_r4 + 0xe4);
  puVar4 = (uint *)(unaff_r4 + 0x3c);
  do {
    puVar5 = puVar4 + 1;
    uVar6 = *puVar5;
    uVar7 = *(uint *)(unaff_r4 + 0xe0);
    if (uVar7 < uVar6) {
      if (uVar7 + 0xff < uVar6) {
        iVar8 = 0xff;
        while( true ) {
          if (*puVar5 <= (uint)(iVar8 + *(int *)(unaff_r4 + 0xe0))) break;
          FUN_0c40ec8c(0,0,0);
          iVar8 = iVar8 + 0xff;
          *(int *)(unaff_r4 + 0xf0) = *(int *)(unaff_r4 + 0xf0) + 0xff;
        }
        fVar9 = 0.0;
        uVar7 = ((*puVar5 - *(int *)(unaff_r4 + 0xe0)) + -1) - iVar8;
        fVar10 = fVar9;
        fVar13 = 0.0;
      }
      else {
        fVar9 = (float)puVar4[0xb];
        uVar7 = (uVar6 & 0xff) - uVar7;
        fVar10 = fVar9 - (float)puVar4[0x1f];
        fVar13 = fVar16 / (float)uVar3;
      }
      FUN_0c40ec8c(fVar9,fVar10,fVar13);
      *(char *)(unaff_r4 + 0xed) = *(char *)(unaff_r4 + 0xed) + '\x01';
      *(uint *)(unaff_r4 + 0xf0) = (uVar7 & 0xff) + *(int *)(unaff_r4 + 0xf0);
      *(uint *)(unaff_r4 + 0xe0) = *puVar5;
    }
    puVar4 = puVar5;
  } while ((uint *)(unaff_r4 + 0x5c) != puVar5);
  if (unaff_r8 == 0) {
    if (*(uint *)(unaff_r4 + 0xf0) < 0x2ef) goto LAB_0c40f316;
    fVar16 = ((float)*(byte *)(unaff_r4 + 0xed) / (float)*(uint *)(unaff_r4 + 0xf0)) * 25.0 * 60.0 +
             0.5;
    uVar3 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xff;
    if (*(char *)(unaff_r4 + 0xec) == '\0') {
      if (0x6e < uVar3) {
        city_list_create(4,0x2c7643b1,0x2c764503,0x45);
        *(undefined1 *)(unaff_r4 + 0xec) = 1;
        goto LAB_0c40f2fe;
      }
    }
    else {
      if (99 < uVar3) {
        if (uVar3 < 0x6f) goto LAB_0c40f30c;
LAB_0c40f2fe:
        *(short *)(*unaff_r7 + 0x12) = *(short *)(*unaff_r7 + 0x12) + 1;
        goto LAB_0c40f30c;
      }
      city_list_create(4,0x2c7643b1,0x2c7644df,0x45);
      *(undefined1 *)(unaff_r4 + 0xec) = 0;
    }
    if (uVar3 < 0x28) {
      *(short *)(*unaff_r7 + 0x14) = *(short *)(*unaff_r7 + 0x14) + 1;
    }
  }
LAB_0c40f30c:
  *(undefined1 *)(unaff_r4 + 0xed) = 0;
  *(undefined4 *)(unaff_r4 + 0xf0) = 0;
LAB_0c40f316:
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  *(undefined4 *)(unaff_r4 + 0xe4) = 0;
  *(undefined1 *)(unaff_r4 + 0x3c) = 0;
  return;
}


