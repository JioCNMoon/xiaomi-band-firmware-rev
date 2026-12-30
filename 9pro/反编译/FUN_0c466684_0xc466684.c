// FUN_0c466684 @ 0xc466684  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466684(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  float *pfVar7;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  float *pfVar8;
  uint in_r12;
  int in_lr;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float in_s9;
  float fVar13;
  uint in_s13;
  float fVar14;
  float fVar15;
  float in_s14;
  float in_s15;
  float fVar16;
  
  fVar12 = *(float *)(param_1 + 0x24);
  fVar14 = (in_s14 * (float)in_s13) / (float)unaff_r4 + 0.5;
  fVar13 = *(float *)(param_1 + 0x28);
  fVar11 = *(float *)(param_1 + 0x2c);
  fVar16 = fVar12 + in_s15 + fVar13 + fVar11;
  uVar6 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xffff;
  iVar4 = *(int *)(param_1 + 0x81c);
  if (iVar4 == 0) {
    if ((fVar16 != 1500.0 && fVar16 < 1500.0 == NAN(fVar16)) && (uVar6 < 0x82)) goto LAB_0c4666f0;
    if ((int)((uint)(fVar16 < 800.0) << 0x1f) < 0) {
      bVar10 = 0x9f < uVar6;
      bVar9 = uVar6 == 0xa0;
LAB_0c4667e2:
      if (bVar10 && !bVar9) goto LAB_0c4666f0;
    }
LAB_0c4667e4:
    pfVar8 = (float *)(param_1 + 0x820);
    if (*(byte *)(param_1 + 0x818) < 10) {
      *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) + 1;
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x818);
    pfVar7 = (float *)(param_1 + ((uVar5 - 1 & 0xff) + 0x208) * 4);
    while (pfVar7 != pfVar8) {
      *pfVar7 = pfVar7[-1];
      pfVar7[10] = pfVar7[9];
      pfVar7 = pfVar7 + -1;
    }
    fVar14 = in_s9 / (float)(longlong)in_lr;
    *pfVar7 = (float)unaff_r4 / (float)in_s13;
    *(float *)(param_1 + 0x848) = fVar14;
    if ((uVar5 < 5) && (uVar5 < in_r12)) {
      *(uint *)(param_1 + 0x81c) = uVar6;
    }
    else {
      fVar15 = 0.0;
      pfVar7 = pfVar8;
      fVar16 = fVar15;
      for (bVar3 = 0; uVar5 != bVar3; bVar3 = bVar3 + 1) {
        fVar15 = fVar15 + *pfVar7;
        fVar16 = fVar16 + pfVar7[10] / (float)uVar5;
        pfVar7 = pfVar7 + 1;
      }
      fVar15 = ((float)uVar5 * in_s14) / fVar15;
      uVar5 = (uint)(0.0 < fVar15) * (int)fVar15;
      if ((uVar5 < uVar6 + 0x1e || uVar5 - (uVar6 + 0x1e) == 0) ||
         (uVar2 = uVar6, fVar16 < fVar14 + 200.0 != (NAN(fVar16) || NAN(fVar14 + 200.0)))) {
        if ((uVar6 <= uVar5 + 0x1e) ||
           (fVar14 < fVar16 + 200.0 != (NAN(fVar14) || NAN(fVar16 + 200.0)))) {
          *(uint *)(param_1 + 0x81c) = uVar5;
          *(undefined1 *)(param_1 + 0x874) = 0;
          goto LAB_0c4668fc;
        }
        uVar2 = uVar5;
        if (uVar6 != 0) goto joined_r0x0c466894;
      }
      else {
joined_r0x0c466894:
        if (uVar2 != 0) {
          *(char *)(param_1 + 0x874) = *(char *)(param_1 + 0x874) + '\x01';
        }
      }
      if (((2 < *(byte *)(param_1 + 0x874)) || (uVar6 == 0)) || (uVar5 == 0)) {
        *(uint *)(param_1 + 0x81c) = uVar6;
        *(char *)(param_1 + 0x818) = (char)in_r12;
        for (bVar3 = 0; in_r12 != bVar3; bVar3 = bVar3 + 1) {
          *pfVar8 = (float)*(uint *)(param_4 + 4);
          pfVar7 = (float *)(param_4 + 0xe0);
          param_4 = param_4 + 4;
          pfVar8[10] = *pfVar7;
          pfVar8 = pfVar8 + 1;
        }
        *(undefined1 *)(param_1 + 0x874) = 0;
      }
    }
LAB_0c4668fc:
    *(undefined4 *)(param_1 + 0x8d0) = *(undefined4 *)(param_1 + 0x8e8);
    *(undefined4 *)(param_1 + 0x8d4) = *(undefined4 *)(param_1 + 0x8ec);
    *(float *)(param_1 + 0x870) = fVar12 + fVar13 + fVar11;
  }
  else {
    if ((fVar16 == 1500.0 || fVar16 < 1500.0 != NAN(fVar16)) || (0x6d < uVar6)) {
      if ((int)((uint)(fVar16 < 800.0) << 0x1f) < 0) {
        if (uVar6 < 0xa1) {
LAB_0c4667ce:
          iVar4 = *(int *)(param_1 + 0x8a0);
          if (iVar4 != 0) {
            bVar10 = (uint)(iVar4 * 0x12) <= uVar6 * 10;
            bVar9 = uVar6 * 10 + iVar4 * -0x12 == 0;
            goto LAB_0c4667e2;
          }
          goto LAB_0c4667e4;
        }
      }
      else {
        if (uVar6 < 0xfb) {
          if (uVar6 < 0xc9) goto LAB_0c4667ce;
        }
        else if ((((uint)(iVar4 * 3) >> 1 < uVar6) || (iVar4 + 0x3cU < uVar6)) &&
                (fVar14 = *(float *)(param_1 + 0x870) + 300.0,
                fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))))
        goto LAB_0c4666f0;
        if ((uVar6 <= (uint)(iVar4 * 0x12) / 10) ||
           ((-1 < (int)((uint)(fVar16 < _FUN_0c466980) << 0x1f) &&
            (fVar14 = *(float *)(param_1 + 0x870) * 3.0 * 0.5,
            fVar14 == fVar16 || fVar14 < fVar16 != (NAN(fVar14) || NAN(fVar16))))))
        goto LAB_0c4667ce;
      }
    }
LAB_0c4666f0:
    param_1 = FUN_0c4665ee();
  }
  *(undefined1 *)(unaff_r8 * 0x13c + param_1 + 0x42a) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 0x14) = unaff_r6;
  }
  if (*(uint *)(param_1 + 0x14) < unaff_r6) {
    uVar6 = unaff_r6 - *(uint *)(param_1 + 0x14);
  }
  else {
    uVar6 = 0;
  }
  if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = param_3 * 2 - (uint)*(byte *)(param_1 + 0xc) & 0xff;
  }
  iVar4 = unaff_r7 * (param_3 + 2);
  cVar1 = (char)uVar5;
  if (iVar4 + (unaff_r7 >> 1) < uVar6) {
    bVar3 = cVar1 + 6;
  }
  else if ((iVar4 - unaff_r7) + (unaff_r7 >> 1) < uVar6) {
    bVar3 = cVar1 + 4;
  }
  else {
    if (uVar6 <= unaff_r7 * param_3 + (unaff_r7 >> 1)) goto LAB_0c466738;
    bVar3 = cVar1 + 2;
  }
  uVar5 = (uint)bVar3;
LAB_0c466738:
  *(uint *)(param_1 + 0x14) = unaff_r6;
  *(uint *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8d8) + uVar5;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


