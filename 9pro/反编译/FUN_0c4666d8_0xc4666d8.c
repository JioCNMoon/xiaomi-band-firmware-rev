// FUN_0c4666d8 @ 0xc4666d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4666d8(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  float *pfVar6;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  float *pfVar7;
  uint in_r12;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float fVar8;
  float in_s11;
  float in_s12;
  float fVar9;
  float in_s14;
  float in_s15;
  float fVar10;
  
  if ((in_ZR || in_NG != in_OV) || (0x6d < unaff_r4)) {
    if (-1 < (int)((uint)(in_s15 < 800.0) << 0x1f)) {
      if (unaff_r4 < 0xfb) {
        if (unaff_r4 < 0xc9) goto LAB_0c4667ce;
      }
      else if ((((uint)(param_2 * 3) >> 1 < unaff_r4) || (param_2 + 0x3cU < unaff_r4)) &&
              (fVar8 = *(float *)(param_1 + 0x870) + 300.0,
              fVar8 != in_s15 && fVar8 < in_s15 == (NAN(fVar8) || NAN(in_s15)))) goto LAB_0c4666f0;
      if ((unaff_r4 <= (uint)(param_2 * 0x12) / 10) ||
         ((-1 < (int)((uint)(in_s15 < _FUN_0c466980) << 0x1f) &&
          (fVar8 = *(float *)(param_1 + 0x870) * 3.0 * in_s10,
          fVar8 == in_s15 || fVar8 < in_s15 != (NAN(fVar8) || NAN(in_s15)))))) goto LAB_0c4667ce;
      goto LAB_0c4666f0;
    }
    if (0xa0 < unaff_r4) goto LAB_0c4666f0;
LAB_0c4667ce:
    iVar4 = *(int *)(param_1 + 0x8a0);
    if ((iVar4 != 0) &&
       ((uint)(iVar4 * 0x12) <= unaff_r4 * 10 && unaff_r4 * 10 + iVar4 * -0x12 != 0))
    goto LAB_0c4666f0;
    pfVar7 = (float *)(param_1 + 0x820);
    if (*(byte *)(param_1 + 0x818) < 10) {
      *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) + 1;
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x818);
    pfVar6 = (float *)(param_1 + ((uVar5 - 1 & 0xff) + 0x208) * 4);
    while (pfVar6 != pfVar7) {
      *pfVar6 = pfVar6[-1];
      pfVar6[10] = pfVar6[9];
      pfVar6 = pfVar6 + -1;
    }
    fVar8 = in_s9 / (float)(longlong)in_lr;
    *pfVar6 = in_s12 / in_s6;
    *(float *)(param_1 + 0x848) = fVar8;
    if ((uVar5 < 5) && (uVar5 < in_r12)) {
      *(uint *)(param_1 + 0x81c) = unaff_r4;
    }
    else {
      fVar9 = 0.0;
      pfVar6 = pfVar7;
      fVar10 = fVar9;
      for (bVar2 = 0; uVar5 != bVar2; bVar2 = bVar2 + 1) {
        fVar9 = fVar9 + *pfVar6;
        fVar10 = fVar10 + pfVar6[10] / (float)uVar5;
        pfVar6 = pfVar6 + 1;
      }
      fVar9 = ((float)uVar5 * in_s14) / fVar9;
      uVar5 = (uint)(0.0 < fVar9) * (int)fVar9;
      if ((uVar5 < unaff_r4 + 0x1e || uVar5 - (unaff_r4 + 0x1e) == 0) ||
         (fVar10 < fVar8 + 200.0 != (NAN(fVar10) || NAN(fVar8 + 200.0)))) {
        if ((unaff_r4 <= uVar5 + 0x1e) ||
           (fVar8 < fVar10 + 200.0 != (NAN(fVar8) || NAN(fVar10 + 200.0)))) {
          *(uint *)(param_1 + 0x81c) = uVar5;
          *(undefined1 *)(param_1 + 0x874) = 0;
          goto LAB_0c4668fc;
        }
        if ((unaff_r4 != 0) && (uVar5 != 0)) goto LAB_0c466896;
      }
      else if (unaff_r4 != 0) {
LAB_0c466896:
        *(char *)(param_1 + 0x874) = *(char *)(param_1 + 0x874) + '\x01';
      }
      if (((2 < *(byte *)(param_1 + 0x874)) || (unaff_r4 == 0)) || (uVar5 == 0)) {
        *(uint *)(param_1 + 0x81c) = unaff_r4;
        *(char *)(param_1 + 0x818) = (char)in_r12;
        for (bVar2 = 0; in_r12 != bVar2; bVar2 = bVar2 + 1) {
          *pfVar7 = (float)*(uint *)(param_4 + 4);
          pfVar6 = (float *)(param_4 + 0xe0);
          param_4 = param_4 + 4;
          pfVar7[10] = *pfVar6;
          pfVar7 = pfVar7 + 1;
        }
        *(undefined1 *)(param_1 + 0x874) = 0;
      }
    }
LAB_0c4668fc:
    *(undefined4 *)(param_1 + 0x8d0) = *(undefined4 *)(param_1 + 0x8e8);
    *(undefined4 *)(param_1 + 0x8d4) = *(undefined4 *)(param_1 + 0x8ec);
    *(float *)(param_1 + 0x870) = in_s8 + in_s11 + in_s7;
  }
  else {
LAB_0c4666f0:
    param_1 = FUN_0c4665ee();
  }
  *(undefined1 *)(unaff_r8 * 0x13c + param_1 + 0x42a) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 0x14) = unaff_r6;
  }
  if (*(uint *)(param_1 + 0x14) < unaff_r6) {
    uVar5 = unaff_r6 - *(uint *)(param_1 + 0x14);
  }
  else {
    uVar5 = 0;
  }
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_3 * 2 - (uint)*(byte *)(param_1 + 0xc) & 0xff;
  }
  iVar4 = unaff_r7 * (param_3 + 2);
  cVar1 = (char)uVar3;
  if (iVar4 + (unaff_r7 >> 1) < uVar5) {
    bVar2 = cVar1 + 6;
  }
  else if ((iVar4 - unaff_r7) + (unaff_r7 >> 1) < uVar5) {
    bVar2 = cVar1 + 4;
  }
  else {
    if (uVar5 <= unaff_r7 * param_3 + (unaff_r7 >> 1)) goto LAB_0c466738;
    bVar2 = cVar1 + 2;
  }
  uVar3 = (uint)bVar2;
LAB_0c466738:
  *(uint *)(param_1 + 0x14) = unaff_r6;
  *(uint *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8d8) + uVar3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


