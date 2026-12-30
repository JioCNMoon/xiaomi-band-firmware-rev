// refreshDisplayRatio @ 0xc9c9594  (FUN_0c3a2658)

void refreshDisplayRatio(float param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float in_s11;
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
    in_s11 = in_s15 - fVar6;
  }
  if (!bVar3) {
    in_s11 = *(float *)(param_2 + 0x78);
  }
  if ((*(int *)(param_3 + 0x1c) == param_4) || (param_4 == *(int *)(param_3 + 0x20))) {
    param_1 = *(float *)(param_2 + 0x6c);
    bVar4 = (byte)(((uint)(in_s11 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s11 == 0.0) << 0x1e) >> 0x18);
    if (param_5 == 0) goto LAB_0c9c95d6;
LAB_0c9c9646:
    if ((bool)(bVar4 >> 6 & 1) || (bool)(bVar4 >> 7) != NAN(in_s11)) {
      bVar3 = fVar6 < param_1 == (NAN(fVar6) || NAN(param_1));
      fVar5 = (float)((uint)(fVar6 != param_1 && bVar3) * (int)param_1 +
                     (uint)(fVar6 == param_1 || !bVar3) * (int)fVar6);
      goto LAB_0c9c96aa;
    }
    fVar5 = fVar6 + in_s11;
    if ((int)((uint)(param_1 < fVar6 + in_s11) << 0x1f) < 0) {
      fVar5 = param_1;
    }
LAB_0c9c965a:
    iVar2 = (int)*(short *)(param_3 + 0x28);
    fVar9 = (float)(longlong)(iVar2 + -900);
    if (fVar6 == fVar5 || fVar6 < fVar5 != (NAN(fVar6) || NAN(fVar5))) {
      iVar1 = (int)*(short *)(param_3 + 0x2a);
      iVar7 = (int)(fVar5 - fVar6);
      fVar11 = ((float)(longlong)iVar1 * (fVar5 - fVar6)) / in_s11 + fVar9;
      if (in_s11 != 0.0 && in_s11 < 0.0 == NAN(in_s11)) goto LAB_0c9c961a;
      goto LAB_0c9c96e6;
    }
    iVar1 = (int)*(short *)(param_3 + 0x2a);
    fVar5 = fVar6;
    if (-1 < (int)((uint)(in_s11 < (float)(longlong)(int)(fVar6 - fVar6)) << 0x1f)) {
      fVar11 = ((float)(longlong)iVar1 * (fVar6 - fVar6)) / in_s11 + fVar9;
      goto LAB_0c9c9702;
    }
  }
  else {
    bVar4 = (byte)(((uint)(in_s11 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s11 == 0.0) << 0x1e) >> 0x18);
    if (param_5 != 0) goto LAB_0c9c9646;
LAB_0c9c95d6:
    fVar5 = fVar6;
    if (!(bool)(bVar4 >> 6 & 1) && (bool)(bVar4 >> 7) == NAN(in_s11)) {
      fVar5 = fVar6 + in_s11;
      if (-1 < (int)((uint)(fVar6 < fVar6 + in_s11) << 0x1f)) goto LAB_0c9c965a;
      iVar1 = (int)*(short *)(param_3 + 0x2a);
      iVar2 = (int)*(short *)(param_3 + 0x28);
      iVar7 = (int)(fVar6 - fVar6);
      fVar9 = (float)(longlong)(iVar2 + -900);
      fVar11 = fVar9 + ((float)(longlong)iVar1 * (fVar6 - fVar6)) / in_s11;
      fVar5 = fVar6;
LAB_0c9c961a:
      if (-1 < (int)((uint)(in_s11 < (float)(longlong)iVar7) << 0x1f)) {
        bVar3 = fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5));
        fVar11 = (float)((uint)(fVar6 != fVar5 && bVar3) * (int)fVar9 +
                        (uint)(fVar6 == fVar5 || !bVar3) * (int)fVar11);
        goto LAB_0c9c9702;
      }
      goto LAB_0c9c9696;
    }
LAB_0c9c96aa:
    iVar2 = (int)*(short *)(param_3 + 0x28);
    iVar1 = (int)*(short *)(param_3 + 0x2a);
    if ((int)((uint)(fVar5 < fVar6 + in_s11) << 0x1f) < 0) {
      fVar5 = fVar6 + in_s11;
    }
    fVar9 = (float)(longlong)(iVar2 + -900);
    iVar7 = (int)(fVar5 - fVar6);
    fVar11 = fVar9;
    if (in_s11 != 0.0) {
      fVar11 = ((float)(longlong)iVar1 * (fVar5 - fVar6)) / in_s11 + fVar9;
    }
LAB_0c9c96e6:
    fVar8 = (float)(longlong)iVar7;
    if (in_s11 == fVar8 || in_s11 < fVar8 != (NAN(in_s11) || NAN(fVar8))) {
      if ((int)((uint)(fVar6 < fVar5) << 0x1f) < 0) {
        fVar11 = fVar9;
      }
      goto LAB_0c9c9702;
    }
  }
LAB_0c9c9696:
  fVar11 = (float)(longlong)(iVar2 + iVar1 + -900);
LAB_0c9c9702:
  iVar2 = 0x45610000;
  while( true ) {
    for (; (int)((uint)(fVar11 < 0.0) << 0x1f) < 0; fVar11 = fVar11 + 3600.0) {
    }
    if (fVar11 == 3600.0 || fVar11 < 3600.0 != NAN(fVar11)) break;
    fVar11 = fVar11 - 3600.0;
  }
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = fVar9 + 3600.0;
  }
  if (iVar1 < 0) {
    iVar2 = (int)fVar9;
  }
  fVar8 = fVar11;
  if (iVar1 < 0) {
    fVar8 = (float)(longlong)iVar2;
    fVar9 = fVar11;
  }
  fVar10 = fVar9;
  if (((in_s11 != 0.0) && (fVar10 = fVar8, fVar8 == fVar9)) && (fVar6 != fVar5)) {
    fVar10 = fVar8 + 3600.0;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    analyze_hr_abnormal_record
              (*(int *)(param_2 + 0x38),(uint)(0.0 < fVar9) * (int)fVar9 & 0xffff,
               (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff);
  }
  if ((param_6 != '\0') && (*(int *)(param_2 + 0x48) != 0)) {
    func_0x0ca01038(*(int *)(param_2 + 0x48),(int)(fVar11 + 900.0));
  }
  return;
}


