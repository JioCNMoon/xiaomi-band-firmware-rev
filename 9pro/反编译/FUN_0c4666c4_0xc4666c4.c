// FUN_0c4666c4 @ 0xc4666c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4666c4(int param_1,ushort param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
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
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float fVar11;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar12;
  float in_s14;
  float in_s15;
  float fVar13;
  
  uVar6 = (uint)param_2;
  iVar4 = *(int *)(param_1 + 0x81c);
  if (iVar4 == 0) {
    if ((in_s15 != in_s13 && in_s15 < in_s13 == (NAN(in_s15) || NAN(in_s13))) && (uVar6 < 0x82))
    goto LAB_0c4666f0;
    if ((int)((uint)(in_s15 < 800.0) << 0x1f) < 0) {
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
    fVar11 = in_s9 / (float)(longlong)in_lr;
    *pfVar7 = in_s12 / in_s6;
    *(float *)(param_1 + 0x848) = fVar11;
    if ((uVar5 < 5) && (uVar5 < in_r12)) {
      *(uint *)(param_1 + 0x81c) = uVar6;
    }
    else {
      fVar12 = 0.0;
      pfVar7 = pfVar8;
      fVar13 = fVar12;
      for (bVar3 = 0; uVar5 != bVar3; bVar3 = bVar3 + 1) {
        fVar12 = fVar12 + *pfVar7;
        fVar13 = fVar13 + pfVar7[10] / (float)uVar5;
        pfVar7 = pfVar7 + 1;
      }
      fVar12 = ((float)uVar5 * in_s14) / fVar12;
      uVar5 = (uint)(0.0 < fVar12) * (int)fVar12;
      if ((uVar5 < uVar6 + 0x1e || uVar5 - (uVar6 + 0x1e) == 0) ||
         (uVar2 = uVar6, fVar13 < fVar11 + 200.0 != (NAN(fVar13) || NAN(fVar11 + 200.0)))) {
        if ((uVar6 <= uVar5 + 0x1e) ||
           (fVar11 < fVar13 + 200.0 != (NAN(fVar11) || NAN(fVar13 + 200.0)))) {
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
    *(float *)(param_1 + 0x870) = in_s8 + in_s11 + in_s7;
  }
  else {
    if ((in_s15 == in_s13 || in_s15 < in_s13 != (NAN(in_s15) || NAN(in_s13))) || (0x6d < uVar6)) {
      if ((int)((uint)(in_s15 < 800.0) << 0x1f) < 0) {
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
                (fVar11 = *(float *)(param_1 + 0x870) + 300.0,
                fVar11 != in_s15 && fVar11 < in_s15 == (NAN(fVar11) || NAN(in_s15))))
        goto LAB_0c4666f0;
        if ((uVar6 <= (uint)(iVar4 * 0x12) / 10) ||
           ((-1 < (int)((uint)(in_s15 < _FUN_0c466980) << 0x1f) &&
            (fVar11 = *(float *)(param_1 + 0x870) * 3.0 * in_s10,
            fVar11 == in_s15 || fVar11 < in_s15 != (NAN(fVar11) || NAN(in_s15))))))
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


