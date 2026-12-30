// FUN_0c466604 @ 0xc466604  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466604(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  byte bVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  uVar5 = 0;
  iVar6 = param_1;
  do {
    uVar8 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    if (param_2 != uVar8) {
      *(undefined1 *)(iVar6 + 0x428) = 0;
      *(undefined1 *)(iVar6 + 0x429) = 0;
      *(undefined1 *)(iVar6 + 0x42b) = 0;
      *(undefined1 *)(iVar6 + 0x42a) = 0;
    }
    iVar6 = iVar6 + 0x13c;
  } while (uVar5 != 3);
  bVar4 = *(byte *)(param_1 + param_2 * 0x13c + 0x42b);
  fVar17 = 0.0;
  bVar3 = 0;
  piVar7 = (int *)(param_2 * 0x13c + 0x434 + param_1);
  bVar12 = bVar4;
  if (3 < bVar4) {
    bVar12 = 4;
  }
  uVar5 = 0;
  piVar9 = piVar7;
  for (; bVar3 < bVar12; bVar3 = bVar3 + 1) {
    uVar5 = uVar5 + piVar9[1];
    fVar17 = fVar17 + (float)piVar9[0x38];
    piVar9 = piVar9 + 1;
  }
  fVar20 = *(float *)(param_1 + 0x958) * 60.0;
  fVar20 = fVar20 + fVar20;
  fVar16 = *(float *)(param_1 + 0x24);
  fVar19 = (fVar20 * (float)bVar12) / (float)uVar5 + 0.5;
  fVar18 = *(float *)(param_1 + 0x28);
  fVar15 = *(float *)(param_1 + 0x2c);
  fVar21 = fVar16 + 0.0 + fVar18 + fVar15;
  uVar8 = (uint)(0.0 < fVar19) * (int)fVar19 & 0xffff;
  iVar6 = *(int *)(param_1 + 0x81c);
  if (iVar6 == 0) {
    if ((fVar21 != 1500.0 && fVar21 < 1500.0 == NAN(fVar21)) && (uVar8 < 0x82)) goto LAB_0c4666f0;
    if ((int)((uint)(fVar21 < 800.0) << 0x1f) < 0) {
      bVar14 = 0x9f < uVar8;
      bVar13 = uVar8 == 0xa0;
LAB_0c4667e2:
      if (bVar14 && !bVar13) goto LAB_0c4666f0;
    }
LAB_0c4667e4:
    pfVar11 = (float *)(param_1 + 0x820);
    if (*(byte *)(param_1 + 0x818) < 10) {
      *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) + 1;
    }
    bVar3 = *(byte *)(param_1 + 0x818);
    pfVar10 = (float *)(param_1 + ((byte)(bVar3 - 1) + 0x208) * 4);
    while (pfVar10 != pfVar11) {
      *pfVar10 = pfVar10[-1];
      pfVar10[10] = pfVar10[9];
      pfVar10 = pfVar10 + -1;
    }
    fVar17 = fVar17 / (float)bVar12;
    *pfVar10 = (float)uVar5 / (float)bVar12;
    *(float *)(param_1 + 0x848) = fVar17;
    if ((bVar3 < 5) && (bVar3 < bVar4)) {
      *(uint *)(param_1 + 0x81c) = uVar8;
    }
    else {
      fVar21 = 0.0;
      pfVar10 = pfVar11;
      fVar19 = fVar21;
      for (bVar12 = 0; bVar3 != bVar12; bVar12 = bVar12 + 1) {
        fVar21 = fVar21 + *pfVar10;
        fVar19 = fVar19 + pfVar10[10] / (float)bVar3;
        pfVar10 = pfVar10 + 1;
      }
      fVar21 = ((float)bVar3 * fVar20) / fVar21;
      uVar5 = (uint)(0.0 < fVar21) * (int)fVar21;
      if ((uVar5 < uVar8 + 0x1e || uVar5 - (uVar8 + 0x1e) == 0) ||
         (uVar2 = uVar8, fVar19 < fVar17 + 200.0 != (NAN(fVar19) || NAN(fVar17 + 200.0)))) {
        if ((uVar8 <= uVar5 + 0x1e) ||
           (fVar17 < fVar19 + 200.0 != (NAN(fVar17) || NAN(fVar19 + 200.0)))) {
          *(uint *)(param_1 + 0x81c) = uVar5;
          *(undefined1 *)(param_1 + 0x874) = 0;
          goto LAB_0c4668fc;
        }
        uVar2 = uVar5;
        if (uVar8 != 0) goto joined_r0x0c466894;
      }
      else {
joined_r0x0c466894:
        if (uVar2 != 0) {
          *(char *)(param_1 + 0x874) = *(char *)(param_1 + 0x874) + '\x01';
        }
      }
      if (((2 < *(byte *)(param_1 + 0x874)) || (uVar8 == 0)) || (uVar5 == 0)) {
        *(uint *)(param_1 + 0x81c) = uVar8;
        *(byte *)(param_1 + 0x818) = bVar4;
        for (bVar12 = 0; bVar4 != bVar12; bVar12 = bVar12 + 1) {
          *pfVar11 = (float)(uint)piVar7[1];
          pfVar10 = (float *)(piVar7 + 0x38);
          piVar7 = piVar7 + 1;
          pfVar11[10] = *pfVar10;
          pfVar11 = pfVar11 + 1;
        }
        *(undefined1 *)(param_1 + 0x874) = 0;
      }
    }
LAB_0c4668fc:
    *(undefined4 *)(param_1 + 0x8d0) = *(undefined4 *)(param_1 + 0x8e8);
    *(undefined4 *)(param_1 + 0x8d4) = *(undefined4 *)(param_1 + 0x8ec);
    *(float *)(param_1 + 0x870) = fVar16 + fVar18 + fVar15;
  }
  else {
    if ((fVar21 == 1500.0 || fVar21 < 1500.0 != NAN(fVar21)) || (0x6d < uVar8)) {
      if ((int)((uint)(fVar21 < 800.0) << 0x1f) < 0) {
        if (uVar8 < 0xa1) {
LAB_0c4667ce:
          iVar6 = *(int *)(param_1 + 0x8a0);
          if (iVar6 != 0) {
            bVar14 = (uint)(iVar6 * 0x12) <= uVar8 * 10;
            bVar13 = uVar8 * 10 + iVar6 * -0x12 == 0;
            goto LAB_0c4667e2;
          }
          goto LAB_0c4667e4;
        }
      }
      else {
        if (uVar8 < 0xfb) {
          if (uVar8 < 0xc9) goto LAB_0c4667ce;
        }
        else if ((((uint)(iVar6 * 3) >> 1 < uVar8) || (iVar6 + 0x3cU < uVar8)) &&
                (fVar19 = *(float *)(param_1 + 0x870) + 300.0,
                fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))))
        goto LAB_0c4666f0;
        if ((uVar8 <= (uint)(iVar6 * 0x12) / 10) ||
           ((-1 < (int)((uint)(fVar21 < _FUN_0c466980) << 0x1f) &&
            (fVar19 = *(float *)(param_1 + 0x870) * 3.0 * 0.5,
            fVar19 == fVar21 || fVar19 < fVar21 != (NAN(fVar19) || NAN(fVar21))))))
        goto LAB_0c4667ce;
      }
    }
LAB_0c4666f0:
    param_1 = FUN_0c4665ee(param_1,param_2);
  }
  *(undefined1 *)(param_2 * 0x13c + param_1 + 0x42a) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 0x14) = param_4;
  }
  if (*(uint *)(param_1 + 0x14) < param_4) {
    uVar5 = param_4 - *(uint *)(param_1 + 0x14);
  }
  else {
    uVar5 = 0;
  }
  if (param_3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = param_3 * 2 - (uint)*(byte *)(param_1 + 0xc) & 0xff;
  }
  iVar6 = param_5 * (param_3 + 2);
  cVar1 = (char)uVar8;
  if (iVar6 + (param_5 >> 1) < uVar5) {
    bVar4 = cVar1 + 6;
  }
  else if ((iVar6 - param_5) + (param_5 >> 1) < uVar5) {
    bVar4 = cVar1 + 4;
  }
  else {
    if (uVar5 <= param_5 * param_3 + (param_5 >> 1)) goto LAB_0c466738;
    bVar4 = cVar1 + 2;
  }
  uVar8 = (uint)bVar4;
LAB_0c466738:
  *(uint *)(param_1 + 0x14) = param_4;
  *(uint *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8d8) + uVar8;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


