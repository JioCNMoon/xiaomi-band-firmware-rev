// FUN_0c6d3ca8 @ 0xc6d3ca8  (thumb)

void FUN_0c6d3ca8(float param_1,float param_2,float param_3,float *param_4)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = *param_4;
  fVar7 = param_1 - fVar8;
  param_4[8] = 0.0;
  uVar4 = (uint)*(byte *)(param_4 + 5);
  fVar6 = fVar7;
  if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
    fVar6 = -fVar7;
  }
  fVar10 = param_2;
  if (((int)((uint)((float)(longlong)(int)uVar4 < fVar6) << 0x1f) < 0) &&
     (param_3 != 1.5 && param_3 < 1.5 == NAN(param_3))) {
    fVar13 = param_2 - fVar8;
    uVar4 = 0x3dcccccd;
    param_4[3] = 1.0;
    param_4[4] = 0.1;
    if ((int)((uint)(fVar7 * fVar13 < 0.0) << 0x1f) < 0) {
      if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
        iVar1 = (uint)(fVar13 < -6.0) << 0x1f;
        if (iVar1 < 0) {
          uVar4 = 1;
        }
        if (-1 < iVar1) {
          uVar4 = 0;
        }
      }
      else if (fVar13 == 6.0 || fVar13 < 6.0 != NAN(fVar13)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      if ((uVar4 != 0) && (fVar13 = param_4[7], fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13))) {
        fVar10 = (param_2 - fVar13) + fVar8;
      }
    }
    fVar13 = 2.0;
    fVar9 = param_1 - param_4[6];
    if (fVar9 == 2.0 || fVar9 < 2.0 != NAN(fVar9)) {
      fVar13 = 0.4;
    }
    if (fVar9 == 2.0 || fVar9 < 2.0 != NAN(fVar9)) {
      fVar9 = fVar9 * fVar13;
    }
    else {
      fVar9 = 0.8;
    }
    fVar9 = fVar9 + param_4[9] * 0.6;
    fVar13 = 0.1;
    fVar11 = 1.0;
    param_4[8] = fVar9;
    param_4[9] = fVar9;
  }
  else {
    fVar13 = 1.0;
    if ((int)((uint)(param_3 < 1.0) << 0x1f) < 0) {
      fVar11 = 0.02;
      fVar13 = 5.0;
      param_4[3] = 0.02;
      param_4[4] = 5.0;
    }
    else {
      fVar11 = 0.1;
      param_4[4] = 1.0;
      param_4[3] = 0.1;
    }
  }
  fVar9 = param_4[1];
  bVar3 = (byte)(((uint)(fVar7 == 0.0) << 0x1e) >> 0x18);
  cVar5 = -((char)((byte)(((uint)(fVar7 < 0.0) << 0x1f) >> 0x18) | bVar3) >> 7);
  fVar11 = fVar9 / (fVar9 + fVar11);
  fVar13 = fVar9 / (fVar9 + fVar13);
  if ((bool)(bVar3 >> 6) || (bool)cVar5 != NAN(fVar7)) {
    if (cVar5 == '\0') {
      fVar14 = fVar6 * 0.0;
      goto LAB_0c6d3d92;
    }
    fVar14 = -8.0;
    iVar1 = (uint)(fVar7 < -8.0) << 0x1f;
    fVar12 = -1.0;
    if (iVar1 < 0) {
      uVar4 = 1;
    }
    if (-1 < iVar1) {
      uVar4 = 0;
    }
  }
  else {
    fVar14 = 8.0;
    fVar12 = 1.0;
    if (fVar7 == 8.0 || fVar7 < 8.0 != NAN(fVar7)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  if (uVar4 == 0) {
    fVar14 = fVar6 * fVar12;
  }
LAB_0c6d3d92:
  fVar8 = fVar8 + fVar11 * fVar14;
  fVar10 = fVar10 - fVar8;
  bVar3 = (byte)(((uint)(fVar10 == 0.0) << 0x1e) >> 0x18);
  cVar5 = -((char)((byte)(((uint)(fVar10 < 0.0) << 0x1f) >> 0x18) | bVar3) >> 7);
  if ((bool)(bVar3 >> 6) || (bool)cVar5 != NAN(fVar10)) {
    if (cVar5 == '\0') {
      fVar10 = -(fVar10 * 0.0);
    }
    else if ((int)((uint)(fVar10 < -8.0) << 0x1f) < 0) {
      fVar10 = -8.0;
    }
  }
  else {
    bVar2 = fVar10 < 8.0 == NAN(fVar10);
    fVar10 = (float)((uint)(fVar10 != 8.0 && bVar2) * 0x41000000 +
                    (uint)(fVar10 == 8.0 || !bVar2) * (int)fVar10);
  }
  param_4[6] = param_1;
  param_4[7] = param_2;
  *param_4 = fVar8 + fVar13 * fVar10;
  param_4[1] = (1.0 - fVar13) * (1.0 - fVar11) * fVar9;
  return;
}


