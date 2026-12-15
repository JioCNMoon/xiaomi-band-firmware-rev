// FUN_0c8c47f0 @ 0xc8c47f0  (thumb)

void FUN_0c8c47f0(int param_1,uint param_2,float param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  byte bVar9;
  float fVar10;
  float in_s12;
  float fVar11;
  float fVar12;
  float in_s14;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar4 = param_4 >> 0x10 & 0xff;
  fVar13 = (float)((uint)(uVar4 != 0) * (int)param_3);
  *(float *)(param_1 + 0x70) = fVar13;
  param_2 = param_2 & 0xffff;
  iVar7 = *(int *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x34) != '\0') {
    bVar1 = *(byte *)(iVar7 + 0x18);
    bVar8 = (int)((uint)bVar1 << 0x1c) < 0;
    if (bVar8) {
      in_s14 = *(float *)(param_1 + 0x74);
    }
    if (bVar8) {
      in_s14 = in_s14 - fVar13;
    }
    if (!bVar8) {
      in_s14 = *(float *)(param_1 + 0x78);
    }
    if ((*(uint *)(iVar7 + 0x1c) == param_2) || (param_2 == *(uint *)(iVar7 + 0x20))) {
      param_3 = *(float *)(param_1 + 0x6c);
    }
    iVar6 = (int)*(short *)(iVar7 + 0x24);
    iVar5 = (int)*(short *)(iVar7 + 0x28);
    fVar10 = (float)((uint)(uVar4 == 0) * (int)fVar13 + (uint)(uVar4 != 0) * (int)param_3);
    fVar14 = fVar10 - fVar13;
    iVar3 = (int)*(short *)(iVar7 + 0x2a);
    iVar2 = (int)*(short *)(iVar7 + 0x26);
    if (iVar5 == iVar6) {
      fVar15 = (float)(longlong)iVar5;
      if (iVar3 == iVar2) {
LAB_0c8c49ee:
        fVar11 = (float)(longlong)iVar3;
        goto LAB_0c8c4930;
      }
      if (in_s14 != 0.0) goto LAB_0c8c4912;
      fVar11 = 0.0;
LAB_0c8c489e:
      if ((int)((uint)(fVar14 < in_s14) << 0x1f) < 0) {
LAB_0c8c4950:
        fVar15 = (float)(longlong)iVar5;
        fVar11 = (float)(longlong)iVar3;
        goto LAB_0c8c48c2;
      }
      if (-1 < (int)((uint)(fVar13 < fVar10) << 0x1f)) goto LAB_0c8c48c2;
    }
    else {
      if (in_s14 == 0.0) {
        if (iVar3 == iVar2) {
          fVar15 = 0.0;
          fVar11 = (float)(longlong)iVar3;
        }
        else {
          fVar15 = 0.0;
          fVar11 = fVar15;
        }
        goto LAB_0c8c489e;
      }
      fVar15 = ((float)(longlong)(iVar5 - iVar6) * fVar14) / in_s14 + (float)(longlong)iVar6;
      if (iVar3 == iVar2) goto LAB_0c8c49ee;
LAB_0c8c4912:
      fVar11 = ((float)(longlong)(iVar3 - iVar2) * fVar14) / in_s14 + (float)(longlong)iVar2;
LAB_0c8c4930:
      if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c8c489e;
      if (fVar14 != in_s14 && fVar14 < in_s14 == (NAN(fVar14) || NAN(in_s14))) goto LAB_0c8c4950;
      if (fVar13 == fVar10 || fVar13 < fVar10 != (NAN(fVar13) || NAN(fVar10))) goto LAB_0c8c48c2;
    }
    fVar15 = (float)(longlong)iVar6;
    fVar11 = (float)(longlong)iVar2;
LAB_0c8c48c2:
    FUN_0c8805b0(fVar15,fVar11,*(undefined4 *)(param_1 + 0x38));
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      (*(code *)0x1c02ac45)
                (*(undefined4 *)(param_1 + 0x48),
                 (int)(((float)(longlong)(int)*(short *)(iVar7 + 0x30) + fVar15 + 0.0) -
                      (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1)),
                 (int)(((float)(longlong)(int)*(short *)(iVar7 + 0x32) + fVar11 + 0.0) -
                      (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1)));
      return;
    }
    return;
  }
  bVar1 = *(byte *)(iVar7 + 0x18);
  fVar10 = *(float *)(param_1 + 0x70);
  bVar8 = (*(byte *)(iVar7 + 0x18) & 8) != 0;
  if (bVar8) {
    fVar13 = *(float *)(param_1 + 0x74);
  }
  if (bVar8) {
    in_s12 = fVar13 - fVar10;
  }
  if (!bVar8) {
    in_s12 = *(float *)(param_1 + 0x78);
  }
  if ((*(uint *)(iVar7 + 0x1c) == param_2) || (param_2 == *(uint *)(iVar7 + 0x20))) {
    param_3 = *(float *)(param_1 + 0x6c);
    bVar9 = (byte)(((uint)(in_s12 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s12 == 0.0) << 0x1e) >> 0x18);
    if (uVar4 == 0) goto LAB_0c8c4346;
LAB_0c8c43b6:
    if ((bool)(bVar9 >> 6 & 1) || (bool)(bVar9 >> 7) != NAN(in_s12)) {
      bVar8 = fVar10 < param_3 == (NAN(fVar10) || NAN(param_3));
      fVar13 = (float)((uint)(fVar10 != param_3 && bVar8) * (int)param_3 +
                      (uint)(fVar10 == param_3 || !bVar8) * (int)fVar10);
      goto LAB_0c8c441a;
    }
    fVar13 = fVar10 + in_s12;
    if ((int)((uint)(param_3 < fVar10 + in_s12) << 0x1f) < 0) {
      fVar13 = param_3;
    }
LAB_0c8c43ca:
    iVar3 = (int)*(short *)(iVar7 + 0x28);
    fVar14 = (float)(longlong)(iVar3 + -900);
    if (fVar10 == fVar13 || fVar10 < fVar13 != (NAN(fVar10) || NAN(fVar13))) {
      iVar2 = (int)*(short *)(iVar7 + 0x2a);
      iVar7 = (int)(fVar13 - fVar10);
      fVar15 = ((float)(longlong)iVar2 * (fVar13 - fVar10)) / in_s12 + fVar14;
      if (in_s12 != 0.0 && in_s12 < 0.0 == NAN(in_s12)) goto LAB_0c8c438a;
      goto LAB_0c8c4456;
    }
    iVar2 = (int)*(short *)(iVar7 + 0x2a);
    fVar13 = fVar10;
    if (-1 < (int)((uint)(in_s12 < (float)(longlong)(int)(fVar10 - fVar10)) << 0x1f)) {
      fVar15 = ((float)(longlong)iVar2 * (fVar10 - fVar10)) / in_s12 + fVar14;
      goto joined_r0x0c8c447e;
    }
  }
  else {
    bVar9 = (byte)(((uint)(in_s12 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s12 == 0.0) << 0x1e) >> 0x18);
    if (uVar4 != 0) goto LAB_0c8c43b6;
LAB_0c8c4346:
    fVar13 = fVar10;
    if (!(bool)(bVar9 >> 6 & 1) && (bool)(bVar9 >> 7) == NAN(in_s12)) {
      fVar13 = fVar10 + in_s12;
      if (-1 < (int)((uint)(fVar10 < fVar10 + in_s12) << 0x1f)) goto LAB_0c8c43ca;
      iVar2 = (int)*(short *)(iVar7 + 0x2a);
      iVar3 = (int)*(short *)(iVar7 + 0x28);
      iVar7 = (int)(fVar10 - fVar10);
      fVar14 = (float)(longlong)(iVar3 + -900);
      fVar15 = fVar14 + ((float)(longlong)iVar2 * (fVar10 - fVar10)) / in_s12;
      fVar13 = fVar10;
LAB_0c8c438a:
      if (-1 < (int)((uint)(in_s12 < (float)(longlong)iVar7) << 0x1f)) {
        bVar8 = fVar10 < fVar13 == (NAN(fVar10) || NAN(fVar13));
        fVar15 = (float)((uint)(fVar10 != fVar13 && bVar8) * (int)fVar14 +
                        (uint)(fVar10 == fVar13 || !bVar8) * (int)fVar15);
        goto joined_r0x0c8c447e;
      }
      goto LAB_0c8c4406;
    }
LAB_0c8c441a:
    iVar3 = (int)*(short *)(iVar7 + 0x28);
    iVar2 = (int)*(short *)(iVar7 + 0x2a);
    if ((int)((uint)(fVar13 < fVar10 + in_s12) << 0x1f) < 0) {
      fVar13 = fVar10 + in_s12;
    }
    fVar14 = (float)(longlong)(iVar3 + -900);
    iVar7 = (int)(fVar13 - fVar10);
    fVar15 = fVar14;
    if (in_s12 != 0.0) {
      fVar15 = ((float)(longlong)iVar2 * (fVar13 - fVar10)) / in_s12 + fVar14;
    }
LAB_0c8c4456:
    fVar11 = (float)(longlong)iVar7;
    if (in_s12 == fVar11 || in_s12 < fVar11 != (NAN(in_s12) || NAN(fVar11))) {
      if ((int)((uint)(fVar10 < fVar13) << 0x1f) < 0) {
        fVar15 = fVar14;
      }
      goto joined_r0x0c8c447e;
    }
  }
LAB_0c8c4406:
  fVar15 = (float)(longlong)(iVar3 + iVar2 + -900);
joined_r0x0c8c447e:
  while( true ) {
    for (; (int)((uint)(fVar15 < 0.0) << 0x1f) < 0; fVar15 = fVar15 + 3600.0) {
    }
    if (fVar15 == 3600.0 || fVar15 < 3600.0 != NAN(fVar15)) break;
    fVar15 = fVar15 - 3600.0;
  }
  if (fVar14 == 3600.0 || fVar14 < 3600.0 != NAN(fVar14)) {
    for (; (int)((uint)(fVar14 < 0.0) << 0x1f) < 0; fVar14 = fVar14 + 3600.0) {
    }
  }
  else {
    do {
      fVar14 = fVar14 - 3600.0;
    } while (fVar14 != 3600.0 && fVar14 < 3600.0 == NAN(fVar14));
  }
  iVar7 = 0x45610000;
  if (iVar2 < 0) {
    iVar7 = (int)fVar14;
  }
  fVar11 = fVar15;
  if (iVar2 < 0) {
    fVar11 = (float)(longlong)iVar7;
    fVar14 = fVar15;
  }
  fVar12 = fVar14;
  if (((in_s12 != 0.0) && (fVar12 = fVar11, fVar11 == fVar14)) && (fVar10 != fVar13)) {
    fVar12 = fVar11 + 3600.0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c880964(*(int *)(param_1 + 0x38),(uint)(0.0 < fVar14) * (int)fVar14 & 0xffff,
                 (uint)(0.0 < fVar12) * (int)fVar12 & 0xffff);
  }
  if (((int)((uint)bVar1 << 0x1e) < 0) && (*(int *)(param_1 + 0x48) != 0)) {
    (*(code *)0x1c0733f5)(*(int *)(param_1 + 0x48),(int)(fVar15 + 900.0));
    return;
  }
  return;
}


