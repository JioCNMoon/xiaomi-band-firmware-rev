// FUN_0c8c4304 @ 0xc8c4304  (thumb)

void FUN_0c8c4304(float param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float in_s12;
  int iVar7;
  float fVar8;
  float fVar9;
  float in_s15;
  float fVar10;
  float fVar11;
  
  fVar6 = *(float *)(param_2 + 0x70);
  bVar3 = (*(byte *)(param_3 + 0x18) & 8) != 0;
  if (bVar3) {
    in_s15 = *(float *)(param_2 + 0x74);
  }
  if (bVar3) {
    in_s12 = in_s15 - fVar6;
  }
  if (!bVar3) {
    in_s12 = *(float *)(param_2 + 0x78);
  }
  if ((*(int *)(param_3 + 0x1c) == param_4) || (param_4 == *(int *)(param_3 + 0x20))) {
    param_1 = *(float *)(param_2 + 0x6c);
    bVar4 = (byte)(((uint)(in_s12 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s12 == 0.0) << 0x1e) >> 0x18);
    if (param_5 == 0) goto LAB_0c8c4346;
LAB_0c8c43b6:
    if ((bool)(bVar4 >> 6 & 1) || (bool)(bVar4 >> 7) != NAN(in_s12)) {
      bVar3 = fVar6 < param_1 == (NAN(fVar6) || NAN(param_1));
      fVar5 = (float)((uint)(fVar6 != param_1 && bVar3) * (int)param_1 +
                     (uint)(fVar6 == param_1 || !bVar3) * (int)fVar6);
      goto LAB_0c8c441a;
    }
    fVar5 = fVar6 + in_s12;
    if ((int)((uint)(param_1 < fVar6 + in_s12) << 0x1f) < 0) {
      fVar5 = param_1;
    }
LAB_0c8c43ca:
    iVar2 = (int)*(short *)(param_3 + 0x28);
    fVar10 = (float)(longlong)(iVar2 + -900);
    if (fVar6 == fVar5 || fVar6 < fVar5 != (NAN(fVar6) || NAN(fVar5))) {
      iVar1 = (int)*(short *)(param_3 + 0x2a);
      iVar7 = (int)(fVar5 - fVar6);
      fVar11 = ((float)(longlong)iVar1 * (fVar5 - fVar6)) / in_s12 + fVar10;
      if (in_s12 != 0.0 && in_s12 < 0.0 == NAN(in_s12)) goto LAB_0c8c438a;
      goto LAB_0c8c4456;
    }
    iVar1 = (int)*(short *)(param_3 + 0x2a);
    fVar5 = fVar6;
    if (-1 < (int)((uint)(in_s12 < (float)(longlong)(int)(fVar6 - fVar6)) << 0x1f)) {
      fVar11 = ((float)(longlong)iVar1 * (fVar6 - fVar6)) / in_s12 + fVar10;
      goto joined_r0x0c8c447e;
    }
  }
  else {
    bVar4 = (byte)(((uint)(in_s12 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s12 == 0.0) << 0x1e) >> 0x18);
    if (param_5 != 0) goto LAB_0c8c43b6;
LAB_0c8c4346:
    fVar5 = fVar6;
    if (!(bool)(bVar4 >> 6 & 1) && (bool)(bVar4 >> 7) == NAN(in_s12)) {
      fVar5 = fVar6 + in_s12;
      if (-1 < (int)((uint)(fVar6 < fVar6 + in_s12) << 0x1f)) goto LAB_0c8c43ca;
      iVar1 = (int)*(short *)(param_3 + 0x2a);
      iVar2 = (int)*(short *)(param_3 + 0x28);
      iVar7 = (int)(fVar6 - fVar6);
      fVar10 = (float)(longlong)(iVar2 + -900);
      fVar11 = fVar10 + ((float)(longlong)iVar1 * (fVar6 - fVar6)) / in_s12;
      fVar5 = fVar6;
LAB_0c8c438a:
      if (-1 < (int)((uint)(in_s12 < (float)(longlong)iVar7) << 0x1f)) {
        bVar3 = fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5));
        fVar11 = (float)((uint)(fVar6 != fVar5 && bVar3) * (int)fVar10 +
                        (uint)(fVar6 == fVar5 || !bVar3) * (int)fVar11);
        goto joined_r0x0c8c447e;
      }
      goto LAB_0c8c4406;
    }
LAB_0c8c441a:
    iVar2 = (int)*(short *)(param_3 + 0x28);
    iVar1 = (int)*(short *)(param_3 + 0x2a);
    if ((int)((uint)(fVar5 < fVar6 + in_s12) << 0x1f) < 0) {
      fVar5 = fVar6 + in_s12;
    }
    fVar10 = (float)(longlong)(iVar2 + -900);
    iVar7 = (int)(fVar5 - fVar6);
    fVar11 = fVar10;
    if (in_s12 != 0.0) {
      fVar11 = ((float)(longlong)iVar1 * (fVar5 - fVar6)) / in_s12 + fVar10;
    }
LAB_0c8c4456:
    fVar8 = (float)(longlong)iVar7;
    if (in_s12 == fVar8 || in_s12 < fVar8 != (NAN(in_s12) || NAN(fVar8))) {
      if ((int)((uint)(fVar6 < fVar5) << 0x1f) < 0) {
        fVar11 = fVar10;
      }
      goto joined_r0x0c8c447e;
    }
  }
LAB_0c8c4406:
  fVar11 = (float)(longlong)(iVar2 + iVar1 + -900);
joined_r0x0c8c447e:
  while( true ) {
    for (; (int)((uint)(fVar11 < 0.0) << 0x1f) < 0; fVar11 = fVar11 + 3600.0) {
    }
    if (fVar11 == 3600.0 || fVar11 < 3600.0 != NAN(fVar11)) break;
    fVar11 = fVar11 - 3600.0;
  }
  if (fVar10 == 3600.0 || fVar10 < 3600.0 != NAN(fVar10)) {
    for (; (int)((uint)(fVar10 < 0.0) << 0x1f) < 0; fVar10 = fVar10 + 3600.0) {
    }
  }
  else {
    do {
      fVar10 = fVar10 - 3600.0;
    } while (fVar10 != 3600.0 && fVar10 < 3600.0 == NAN(fVar10));
  }
  iVar2 = 0x45610000;
  if (iVar1 < 0) {
    iVar2 = (int)fVar10;
  }
  fVar8 = fVar11;
  if (iVar1 < 0) {
    fVar8 = (float)(longlong)iVar2;
    fVar10 = fVar11;
  }
  fVar9 = fVar10;
  if (((in_s12 != 0.0) && (fVar9 = fVar8, fVar8 == fVar10)) && (fVar6 != fVar5)) {
    fVar9 = fVar8 + 3600.0;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    FUN_0c880964(*(int *)(param_2 + 0x38),(uint)(0.0 < fVar10) * (int)fVar10 & 0xffff,
                 (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff);
  }
  if ((param_6 != '\0') && (*(int *)(param_2 + 0x48) != 0)) {
    (*(code *)0x1c0733f5)(*(int *)(param_2 + 0x48),(int)(fVar11 + 900.0));
    return;
  }
  return;
}


