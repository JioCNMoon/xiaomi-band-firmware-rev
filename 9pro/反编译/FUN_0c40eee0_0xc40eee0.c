// FUN_0c40eee0 @ 0xc40eee0  (thumb)

void FUN_0c40eee0(float param_1,float param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,float *param_8)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  
  param_8[0x3a] = (float)((int)param_8[0x3a] + 1);
  param_8[0x39] = param_8[0x39] + param_1;
  func_0x0c434b28(param_8,param_8 + 1,0x18);
  param_8[6] = param_2;
  fVar14 = param_8[3];
  if ((param_7 != 3) &&
     ((param_8[0xd] == 0.0 ||
      (fVar13 = param_8[0xe], fVar13 != fVar14 && fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14)))))
     ) {
    param_8[0xe] = fVar14;
    param_8[0xd] = (float)(param_7 + -3);
  }
  if (-1 < (int)((uint)(*param_8 < fVar14) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[1] < fVar14) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[2] < fVar14) << 0x1f)) {
    return;
  }
  fVar13 = param_8[4];
  if (-1 < (int)((uint)(fVar13 < fVar14) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[5] < fVar14) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_2 < fVar14) << 0x1f)) {
    return;
  }
  fVar4 = (float)(param_7 + -3);
  param_8[0xc] = fVar14;
  param_8[0xb] = fVar4;
  if (param_8[0x19] == 0.0) {
LAB_0c40efc4:
    FUN_0c409d88(param_8);
    param_8[0xe] = fVar13;
    param_8[0xd] = (float)(param_7 + -2);
    *(char *)(param_8 + 0xf) = *(char *)(param_8 + 0xf) + '\x01';
  }
  else if ((int)((uint)((float)param_3[0xb] < fVar14) << 0x1f) < 0) {
    if ((0xb < (uint)((int)fVar4 - (int)param_8[0x19])) &&
       (3 < (uint)((int)fVar4 - (int)param_8[0xd]))) goto LAB_0c40efc4;
    if ((int)((uint)(param_8[0x23] < fVar14) << 0x1f) < 0) {
      param_8[0x19] = fVar4;
      param_8[0x23] = fVar14;
      fVar14 = param_8[0xe];
      if ((param_8[0x2d] == 0.0) ||
         (fVar4 = param_8[0x37], fVar4 != fVar14 && fVar4 < fVar14 == (NAN(fVar4) || NAN(fVar14))))
      {
        param_8[0x37] = fVar14;
        param_8[0x2d] = param_8[0xd];
      }
      param_8[0xe] = fVar13;
      param_8[0xd] = (float)(param_7 + -2);
    }
  }
  if (*(byte *)(param_8 + 0xf) < 8) {
    return;
  }
  pfVar5 = param_8 + 0xf;
  do {
    pfVar6 = pfVar5 + 1;
    fVar14 = pfVar5[0x1f];
    if (((uint)param_8[7] < (uint)pfVar5[1]) && (param_8[7] != 0.0)) {
      fVar13 = pfVar5[0xb];
      fVar3 = pfVar5[0x20];
      fVar4 = (fVar13 - fVar14) / (fVar13 - fVar3);
      fVar7 = (fVar13 - fVar3) / (fVar13 - fVar14);
      bVar1 = fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7));
      fVar4 = (float)((uint)(fVar4 != fVar7 && bVar1) * (int)fVar4 +
                     (uint)(fVar4 == fVar7 || !bVar1) * (int)fVar7);
      if ((-1 < (int)((uint)(fVar3 < fVar14) << 0x1f)) ||
         (fVar7 = param_8[8], -1 < (int)((uint)(fVar13 < fVar7) << 0x1f))) {
LAB_0c40f330:
        if (fVar3 != fVar14 && fVar3 < fVar14 == (NAN(fVar3) || NAN(fVar14))) {
          bVar1 = false;
LAB_0c40f13e:
          fVar7 = pfVar5[0xc];
          if ((int)((uint)(fVar13 < fVar7) << 0x1f) < 0) {
            fVar10 = fVar7 - pfVar5[0x21];
            fVar13 = fVar10 / (fVar7 - fVar3);
            fVar3 = (fVar7 - fVar3) / fVar10;
            fVar11 = (fVar7 - fVar14) / fVar10;
            bVar2 = fVar3 < fVar13 == (NAN(fVar3) || NAN(fVar13));
            fVar13 = (float)((uint)(fVar3 != fVar13 && bVar2) * (int)fVar3 +
                            (uint)(fVar3 == fVar13 || !bVar2) * (int)fVar13);
            fVar10 = fVar10 / (fVar7 - fVar14);
            bVar2 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
            fVar7 = (float)((uint)(fVar11 != fVar10 && bVar2) * (int)fVar11 +
                           (uint)(fVar11 == fVar10 || !bVar2) * (int)fVar10);
            if (((fVar4 != 2.1 && fVar4 < 2.1 == NAN(fVar4)) &&
                (fVar13 != fVar7 && fVar13 < fVar7 == (NAN(fVar13) || NAN(fVar7)))) &&
               (((int)pfVar5[0x17] - (int)pfVar5[0x15] & 0xffffU) < 0x3e)) {
              pfVar5[0x20] = fVar14;
              *pfVar6 = 0.0;
              pfVar5[0x16] = pfVar5[0x15];
              goto LAB_0c40f052;
            }
          }
          if (bVar1) goto LAB_0c40f052;
        }
        goto LAB_0c40f042;
      }
      fVar12 = fVar7 - param_8[10];
      fVar11 = (fVar7 - fVar14) / fVar12;
      fVar10 = fVar12 / (fVar7 - fVar14);
      bVar1 = fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11));
      fVar10 = (float)((uint)(fVar10 != fVar11 && bVar1) * (int)fVar10 +
                      (uint)(fVar10 == fVar11 || !bVar1) * (int)fVar11);
      fVar7 = fVar7 - (float)(uint)pfVar5[0x16];
      fVar11 = fVar12 / fVar7;
      fVar7 = fVar7 / fVar12;
      bVar1 = fVar11 < fVar7 == (NAN(fVar11) || NAN(fVar7));
      fVar7 = (float)((uint)(fVar11 != fVar7 && bVar1) * (int)fVar11 +
                     (uint)(fVar11 == fVar7 || !bVar1) * (int)fVar7);
      if (((fVar4 == 2.1 || fVar4 < 2.1 != NAN(fVar4)) ||
          (fVar10 == fVar7 || fVar10 < fVar7 != (NAN(fVar10) || NAN(fVar7)))) ||
         (0x3d < ((int)pfVar5[0x16] - (int)param_8[9] & 0xffffU))) goto LAB_0c40f330;
      *pfVar6 = 0.0;
      if (fVar3 != fVar14 && fVar3 < fVar14 == (NAN(fVar3) || NAN(fVar14))) {
        bVar1 = true;
        goto LAB_0c40f13e;
      }
    }
    else {
LAB_0c40f042:
      param_8[7] = *pfVar6;
      param_8[8] = pfVar5[0xb];
      fVar13 = pfVar5[0x15];
      param_8[10] = fVar14;
      param_8[9] = fVar13;
    }
LAB_0c40f052:
    pfVar5 = pfVar6;
  } while (param_8 + 0x17 != pfVar6);
  fVar13 = param_8[0x3a];
  fVar14 = param_8[0x39];
  pfVar5 = param_8 + 0xf;
  do {
    pfVar6 = pfVar5 + 1;
    fVar4 = *pfVar6;
    fVar7 = param_8[0x38];
    if ((uint)fVar7 < (uint)fVar4) {
      if ((int)fVar7 + 0xffU < (uint)fVar4) {
        iVar8 = 0xff;
        while( true ) {
          fVar3 = 0.0;
          if ((uint)*pfVar6 <= (uint)(iVar8 + (int)param_8[0x38])) break;
          FUN_0c40ec8c(0,0,0,param_4,0,param_5,param_6,0,0,0xff,0,param_3);
          iVar8 = iVar8 + 0xff;
          param_8[0x3c] = (float)((int)param_8[0x3c] + 0xff);
        }
        fVar10 = 0.0;
        uVar9 = (((int)*pfVar6 - (int)param_8[0x38]) + -1) - iVar8;
        uVar15 = 0;
        fVar4 = fVar10;
        fVar7 = 0.0;
      }
      else {
        fVar10 = pfVar5[0xb];
        fVar3 = pfVar5[0x15];
        uVar9 = ((uint)fVar4 & 0xff) - (int)fVar7;
        uVar15 = ((uint)fVar4 & 0xff) - (int)fVar3 & 0xff;
        fVar4 = fVar10 - pfVar5[0x1f];
        fVar7 = fVar14 / (float)(uint)fVar13;
      }
      FUN_0c40ec8c(fVar10,fVar4,fVar7,param_4,fVar3,param_5,param_6,0,0,uVar9 & 0xff,uVar15,param_3)
      ;
      *(char *)((int)param_8 + 0xed) = *(char *)((int)param_8 + 0xed) + '\x01';
      param_8[0x3c] = (float)((uVar9 & 0xff) + (int)param_8[0x3c]);
      param_8[0x38] = *pfVar6;
    }
    pfVar5 = pfVar6;
  } while (param_8 + 0x17 != pfVar6);
  if (param_4 == 0) {
    if ((uint)param_8[0x3c] < 0x2ef) goto LAB_0c40f316;
    fVar14 = ((float)*(byte *)((int)param_8 + 0xed) / (float)(uint)param_8[0x3c]) * 25.0 * 60.0 +
             0.5;
    uVar15 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xff;
    if (*(char *)(param_8 + 0x3b) == '\0') {
      if (0x6e < uVar15) {
        city_list_create(4,0x2c7643b1,0x2c764503,0x45,0x2c7643b1);
        *(undefined1 *)(param_8 + 0x3b) = 1;
        goto LAB_0c40f2fe;
      }
    }
    else {
      if (99 < uVar15) {
        if (uVar15 < 0x6f) goto LAB_0c40f30c;
LAB_0c40f2fe:
        *(short *)(*param_3 + 0x12) = *(short *)(*param_3 + 0x12) + 1;
        goto LAB_0c40f30c;
      }
      city_list_create(4,0x2c7643b1,0x2c7644df,0x45,0x2c7643b1);
      *(undefined1 *)(param_8 + 0x3b) = 0;
    }
    if (uVar15 < 0x28) {
      *(short *)(*param_3 + 0x14) = *(short *)(*param_3 + 0x14) + 1;
    }
  }
LAB_0c40f30c:
  *(undefined1 *)((int)param_8 + 0xed) = 0;
  param_8[0x3c] = 0.0;
LAB_0c40f316:
  param_8[0x3a] = 0.0;
  param_8[0x39] = 0.0;
  *(undefined1 *)(param_8 + 0xf) = 0;
  return;
}


