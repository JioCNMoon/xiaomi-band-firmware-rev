// FUN_0cb0073c @ 0xcb0073c  (thumb)

void FUN_0cb0073c(float param_1,float param_2,uint *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,float *param_8)

{
  bool bVar1;
  ushort uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float extraout_s14;
  float fVar14;
  float fVar15;
  uint uVar16;
  
  param_8[0x3a] = (float)((int)param_8[0x3a] + 1);
  param_8[0x39] = param_8[0x39] + param_1;
  pfVar4 = param_8;
  do {
    pfVar3 = pfVar4 + 1;
    *pfVar4 = pfVar4[1];
    pfVar4 = pfVar3;
  } while (pfVar3 != param_8 + 6);
  param_8[6] = param_2;
  fVar15 = param_8[3];
  if ((param_7 != 3) &&
     ((param_8[0xd] == 0.0 ||
      (fVar13 = param_8[0xe], fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15)))))
     ) {
    param_8[0xe] = fVar15;
    param_8[0xd] = (float)(param_7 + -3);
  }
  if (-1 < (int)((uint)(*param_8 < fVar15) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[1] < fVar15) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[2] < fVar15) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[4] < fVar15) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_8[5] < fVar15) << 0x1f)) {
    return;
  }
  if (-1 < (int)((uint)(param_2 < fVar15) << 0x1f)) {
    return;
  }
  fVar13 = (float)(param_7 + -3);
  param_8[0xc] = fVar15;
  param_8[0xb] = fVar13;
  if (param_8[0x19] == 0.0) {
LAB_0cb00822:
    FUN_0cb0049c(param_8);
    param_8[0xe] = extraout_s14;
    param_8[0xd] = (float)(param_7 + -2);
    *(char *)(param_8 + 0xf) = *(char *)(param_8 + 0xf) + '\x01';
  }
  else if ((int)((uint)((float)param_3[0xb] < fVar15) << 0x1f) < 0) {
    if ((0xb < (uint)((int)fVar13 - (int)param_8[0x19])) &&
       (3 < (uint)((int)fVar13 - (int)param_8[0xd]))) goto LAB_0cb00822;
    if ((int)((uint)(param_8[0x23] < fVar15) << 0x1f) < 0) {
      param_8[0x19] = fVar13;
      param_8[0x23] = fVar15;
      fVar15 = param_8[0xe];
      if ((param_8[0x2d] == 0.0) ||
         (fVar13 = param_8[0x37],
         fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15)))) {
        param_8[0x37] = fVar15;
        param_8[0x2d] = param_8[0xd];
      }
      param_8[0xe] = param_8[4];
      param_8[0xd] = (float)(param_7 + -2);
    }
  }
  if (*(byte *)(param_8 + 0xf) < 8) {
    return;
  }
  pfVar4 = param_8 + 0xf;
  do {
    pfVar3 = pfVar4 + 1;
    fVar15 = *pfVar3;
    fVar13 = pfVar4[0xb];
    fVar14 = pfVar4[0x1f];
    if (((uint)param_8[7] < (uint)fVar15) && (param_8[7] != 0.0)) {
      fVar10 = pfVar4[0x20];
      fVar8 = (fVar13 - fVar14) / (fVar13 - fVar10);
      fVar7 = (fVar13 - fVar10) / (fVar13 - fVar14);
      bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
      fVar7 = (float)((uint)(fVar8 != fVar7 && bVar1) * (int)fVar8 +
                     (uint)(fVar8 == fVar7 || !bVar1) * (int)fVar7);
      if (fVar14 <= fVar10) {
        if ((fVar10 != fVar14) &&
           (fVar8 = pfVar4[0xc], fVar8 != fVar13 && fVar8 < fVar13 == (NAN(fVar8) || NAN(fVar13))))
        {
          fVar11 = fVar8 - pfVar4[0x21];
          fVar9 = (fVar8 - fVar10) / fVar11;
          fVar10 = fVar11 / (fVar8 - fVar10);
          fVar12 = fVar11 / (fVar8 - fVar14);
          bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
          fVar10 = (float)((uint)(fVar9 != fVar10 && bVar1) * (int)fVar9 +
                          (uint)(fVar9 == fVar10 || !bVar1) * (int)fVar10);
          fVar11 = (fVar8 - fVar14) / fVar11;
          bVar1 = fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12));
          fVar8 = (float)((uint)(fVar11 != fVar12 && bVar1) * (int)fVar11 +
                         (uint)(fVar11 == fVar12 || !bVar1) * (int)fVar12);
          if ((fVar7 != 2.1 && fVar7 < 2.1 == NAN(fVar7)) &&
             ((fVar10 != fVar8 && fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8)) &&
              (((int)pfVar4[0x17] - (int)pfVar4[0x15] & 0xffffU) < 0x3e)))) {
            pfVar4[0x20] = fVar14;
            *pfVar3 = 0.0;
            pfVar4[0x16] = pfVar4[0x15];
            goto LAB_0cb00950;
          }
        }
        goto LAB_0cb00b92;
      }
      fVar8 = param_8[8];
      if (fVar8 == fVar13 || fVar8 < fVar13 != (NAN(fVar8) || NAN(fVar13))) goto LAB_0cb00b92;
      fVar11 = fVar8 - param_8[10];
      fVar9 = fVar11 / (fVar8 - fVar14);
      fVar10 = (fVar8 - fVar14) / fVar11;
      bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
      fVar9 = (float)((uint)(fVar9 != fVar10 && bVar1) * (int)fVar9 +
                     (uint)(fVar9 == fVar10 || !bVar1) * (int)fVar10);
      fVar8 = fVar8 - (float)(uint)pfVar4[0x16];
      fVar10 = fVar11 / fVar8;
      fVar8 = fVar8 / fVar11;
      bVar1 = fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8));
      fVar8 = (float)((uint)(fVar10 != fVar8 && bVar1) * (int)fVar10 +
                     (uint)(fVar10 == fVar8 || !bVar1) * (int)fVar8);
      if (((fVar7 == 2.1 || fVar7 < 2.1 != NAN(fVar7)) ||
          (fVar9 == fVar8 || fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8)))) ||
         (0x3d < ((int)pfVar4[0x16] - (int)param_8[9] & 0xffffU))) goto LAB_0cb00b92;
      *pfVar3 = 0.0;
    }
    else {
LAB_0cb00b92:
      param_8[8] = fVar13;
      param_8[7] = fVar15;
      fVar15 = pfVar4[0x15];
      param_8[10] = fVar14;
      param_8[9] = fVar15;
    }
LAB_0cb00950:
    pfVar4 = pfVar3;
  } while (pfVar3 != param_8 + 0x17);
  fVar13 = param_8[0x3a];
  fVar15 = param_8[0x39];
  pfVar4 = param_8 + 0xf;
  do {
    pfVar3 = pfVar4 + 1;
    fVar7 = *pfVar3;
    fVar14 = param_8[0x38];
    if ((uint)fVar14 < (uint)fVar7) {
      fVar8 = (float)((int)fVar14 + 0xff);
      if ((uint)fVar8 < (uint)fVar7) {
        iVar5 = 0xff;
        while( true ) {
          fVar8 = 0.0;
          if ((uint)*pfVar3 <= (uint)(iVar5 + (int)param_8[0x38])) break;
          FUN_0cb004d4(0,0,0,param_4,0,param_5,param_6,0,0,0xff,0,param_3);
          iVar5 = iVar5 + 0xff;
          param_8[0x3c] = (float)((int)param_8[0x3c] + 0xff);
        }
        fVar10 = 0.0;
        uVar6 = (((int)*pfVar3 - (int)param_8[0x38]) + -1) - iVar5;
        uVar16 = 0;
        fVar14 = fVar10;
        fVar7 = 0.0;
      }
      else {
        fVar10 = pfVar4[0xb];
        uVar6 = ((uint)fVar7 & 0xff) - (int)fVar14;
        uVar16 = ((uint)fVar7 & 0xff) - (int)pfVar4[0x15] & 0xff;
        fVar14 = fVar10 - pfVar4[0x1f];
        fVar7 = fVar15 / (float)(uint)fVar13;
      }
      FUN_0cb004d4(fVar10,fVar14,fVar7,param_4,fVar8,param_5,param_6,0,0,uVar6 & 0xff,uVar16,param_3
                  );
      *(char *)((int)param_8 + 0xed) = *(char *)((int)param_8 + 0xed) + '\x01';
      param_8[0x3c] = (float)((int)param_8[0x3c] + (uVar6 & 0xff));
      param_8[0x38] = *pfVar3;
    }
    pfVar4 = pfVar3;
  } while (pfVar3 != param_8 + 0x17);
  if (param_4 == 0) {
    if ((uint)param_8[0x3c] < 0x2ef) goto LAB_0cb00b74;
    uVar16 = (uint)*(byte *)((int)param_8 + 0xed);
    fVar15 = ((float)uVar16 / (float)(uint)param_8[0x3c]) * 25.0 * 60.0 + 0.5;
    uVar2 = (ushort)*(byte *)(param_8 + 0x3b);
    uVar6 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff;
    if (*(byte *)(param_8 + 0x3b) == 0) {
      if (0x6e < uVar6) {
        FUN_0c561638(4,0x2ce1aa38,0x2ce1af4a,(int)cRam2ce47c6c,0x2ce1aa38);
        *(undefined1 *)(param_8 + 0x3b) = 1;
        goto LAB_0cb00b5c;
      }
    }
    else {
      if (99 < uVar6) {
        if (uVar6 < 0x6f) goto LAB_0cb00b6a;
LAB_0cb00b5c:
        *(short *)(*param_3 + 0x12) = *(short *)(*param_3 + 0x12) + 1;
        goto LAB_0cb00b6a;
      }
      uVar2 = (ushort)cRam2ce47c6c;
      uVar16 = 0x2ce1af26;
      FUN_0c561638(4);
      *(undefined1 *)(param_8 + 0x3b) = 0;
    }
    if (uVar6 < 0x28) {
      uVar16 = *param_3;
      uVar2 = *(short *)(uVar16 + 0x14) + 1;
    }
    if (uVar6 < 0x28) {
      *(ushort *)(uVar16 + 0x14) = uVar2;
    }
  }
LAB_0cb00b6a:
  *(undefined1 *)((int)param_8 + 0xed) = 0;
  param_8[0x3c] = 0.0;
LAB_0cb00b74:
  param_8[0x3a] = 0.0;
  param_8[0x39] = 0.0;
  *(undefined1 *)(param_8 + 0xf) = 0;
  return;
}


