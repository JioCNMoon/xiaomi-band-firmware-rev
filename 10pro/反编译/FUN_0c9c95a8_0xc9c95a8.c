// FUN_0c9c95a8 @ 0xc9c95a8  (thumb)

void FUN_0c9c95a8(float param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  char in_ZR;
  byte bVar4;
  float fVar5;
  float in_s10;
  float in_s11;
  int iVar6;
  float fVar7;
  float fVar8;
  float in_s15;
  float fVar9;
  float fVar10;
  char in_stack_00000020;
  
  if (in_ZR == '\0') {
    in_s15 = *(float *)(unaff_r4 + 0x74);
  }
  if (in_ZR == '\0') {
    in_s11 = in_s15 - in_s10;
  }
  if (in_ZR != '\0') {
    in_s11 = *(float *)(unaff_r4 + 0x78);
  }
  if ((*(int *)(param_3 + 0x1c) == param_4) || (param_4 == *(int *)(param_3 + 0x20))) {
    param_1 = *(float *)(unaff_r4 + 0x6c);
    bVar4 = (byte)(((uint)(in_s11 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s11 == 0.0) << 0x1e) >> 0x18);
    if (param_5 == 0) goto LAB_0c9c95d6;
LAB_0c9c9646:
    if ((bool)(bVar4 >> 6 & 1) || (bool)(bVar4 >> 7) != NAN(in_s11)) {
      bVar1 = in_s10 < param_1 == (NAN(in_s10) || NAN(param_1));
      fVar5 = (float)((uint)(in_s10 != param_1 && bVar1) * (int)param_1 +
                     (uint)(in_s10 == param_1 || !bVar1) * (int)in_s10);
      goto LAB_0c9c96aa;
    }
    fVar5 = in_s10 + in_s11;
    if ((int)((uint)(param_1 < in_s10 + in_s11) << 0x1f) < 0) {
      fVar5 = param_1;
    }
LAB_0c9c965a:
    iVar3 = (int)*(short *)(param_3 + 0x28);
    fVar8 = (float)(longlong)(iVar3 + -900);
    if (in_s10 == fVar5 || in_s10 < fVar5 != (NAN(in_s10) || NAN(fVar5))) {
      iVar2 = (int)*(short *)(param_3 + 0x2a);
      iVar6 = (int)(fVar5 - in_s10);
      fVar10 = ((float)(longlong)iVar2 * (fVar5 - in_s10)) / in_s11 + fVar8;
      if (in_s11 != 0.0 && in_s11 < 0.0 == NAN(in_s11)) goto LAB_0c9c961a;
      goto LAB_0c9c96e6;
    }
    iVar2 = (int)*(short *)(param_3 + 0x2a);
    fVar5 = in_s10;
    if (-1 < (int)((uint)(in_s11 < (float)(longlong)(int)(in_s10 - in_s10)) << 0x1f)) {
      fVar10 = ((float)(longlong)iVar2 * (in_s10 - in_s10)) / in_s11 + fVar8;
      goto LAB_0c9c9702;
    }
  }
  else {
    bVar4 = (byte)(((uint)(in_s11 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s11 == 0.0) << 0x1e) >> 0x18);
    if (param_5 != 0) goto LAB_0c9c9646;
LAB_0c9c95d6:
    fVar5 = in_s10;
    if (!(bool)(bVar4 >> 6 & 1) && (bool)(bVar4 >> 7) == NAN(in_s11)) {
      fVar5 = in_s10 + in_s11;
      if (-1 < (int)((uint)(in_s10 < in_s10 + in_s11) << 0x1f)) goto LAB_0c9c965a;
      iVar2 = (int)*(short *)(param_3 + 0x2a);
      iVar3 = (int)*(short *)(param_3 + 0x28);
      iVar6 = (int)(in_s10 - in_s10);
      fVar8 = (float)(longlong)(iVar3 + -900);
      fVar10 = fVar8 + ((float)(longlong)iVar2 * (in_s10 - in_s10)) / in_s11;
      fVar5 = in_s10;
LAB_0c9c961a:
      if (-1 < (int)((uint)(in_s11 < (float)(longlong)iVar6) << 0x1f)) {
        bVar1 = in_s10 < fVar5 == (NAN(in_s10) || NAN(fVar5));
        fVar10 = (float)((uint)(in_s10 != fVar5 && bVar1) * (int)fVar8 +
                        (uint)(in_s10 == fVar5 || !bVar1) * (int)fVar10);
        goto LAB_0c9c9702;
      }
      goto LAB_0c9c9696;
    }
LAB_0c9c96aa:
    iVar3 = (int)*(short *)(param_3 + 0x28);
    iVar2 = (int)*(short *)(param_3 + 0x2a);
    if ((int)((uint)(fVar5 < in_s10 + in_s11) << 0x1f) < 0) {
      fVar5 = in_s10 + in_s11;
    }
    fVar8 = (float)(longlong)(iVar3 + -900);
    iVar6 = (int)(fVar5 - in_s10);
    fVar10 = fVar8;
    if (in_s11 != 0.0) {
      fVar10 = ((float)(longlong)iVar2 * (fVar5 - in_s10)) / in_s11 + fVar8;
    }
LAB_0c9c96e6:
    fVar7 = (float)(longlong)iVar6;
    if (in_s11 == fVar7 || in_s11 < fVar7 != (NAN(in_s11) || NAN(fVar7))) {
      if ((int)((uint)(in_s10 < fVar5) << 0x1f) < 0) {
        fVar10 = fVar8;
      }
      goto LAB_0c9c9702;
    }
  }
LAB_0c9c9696:
  fVar10 = (float)(longlong)(iVar3 + iVar2 + -900);
LAB_0c9c9702:
  iVar3 = 0x45610000;
  while( true ) {
    for (; (int)((uint)(fVar10 < 0.0) << 0x1f) < 0; fVar10 = fVar10 + 3600.0) {
    }
    if (fVar10 == 3600.0 || fVar10 < 3600.0 != NAN(fVar10)) break;
    fVar10 = fVar10 - 3600.0;
  }
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = fVar8 + 3600.0;
  }
  if (iVar2 < 0) {
    iVar3 = (int)fVar8;
  }
  fVar7 = fVar10;
  if (iVar2 < 0) {
    fVar7 = (float)(longlong)iVar3;
    fVar8 = fVar10;
  }
  fVar9 = fVar8;
  if (((in_s11 != 0.0) && (fVar9 = fVar7, fVar7 == fVar8)) && (in_s10 != fVar5)) {
    fVar9 = fVar7 + 3600.0;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    analyze_hr_abnormal_record
              (*(int *)(param_2 + 0x38),(uint)(0.0 < fVar8) * (int)fVar8 & 0xffff,
               (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff);
  }
  if ((in_stack_00000020 != '\0') && (*(int *)(unaff_r4 + 0x48) != 0)) {
    func_0x0ca01038(*(int *)(unaff_r4 + 0x48),(int)(fVar10 + 900.0));
  }
  return;
}


