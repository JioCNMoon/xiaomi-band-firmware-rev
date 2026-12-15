// FUN_0c8c622c @ 0xc8c622c  (thumb)

void FUN_0c8c622c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s13;
  float fVar8;
  float fVar9;
  char cStack_a;
  
  cStack_a = (char)((uint)param_4 >> 0x10);
  fVar1 = (float)((uint)(cStack_a != '\0') * param_3);
  *(float *)(param_1 + 0x84) = fVar1;
  iVar3 = *(int *)(param_1 + 0xac);
  bVar4 = (int)((uint)*(byte *)(iVar3 + 0x14) << 0x1e) < 0;
  if (bVar4) {
    in_s13 = *(float *)(param_1 + 0x88);
  }
  if (bVar4) {
    fVar8 = in_s13 - fVar1;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x8c);
  }
  iVar2 = (int)*(short *)(iVar3 + 0x24);
  bVar4 = *(char *)(param_1 + 0x90) == '\0';
  fVar7 = (float)((uint)bVar4 * (int)fVar1 + (uint)!bVar4 * *(int *)(param_1 + 0x80));
  fVar6 = fVar7 - fVar1;
  fVar9 = (float)(longlong)iVar2;
  fVar5 = fVar9;
  if (fVar8 == 0.0) {
LAB_0c8c62e4:
    if ((int)((uint)(fVar6 < fVar8) << 0x1f) < 0) {
      fVar9 = (float)(longlong)(*(short *)(iVar3 + 0x26) + iVar2);
    }
    else {
      bVar4 = fVar7 < fVar1 == (NAN(fVar7) || NAN(fVar1));
      fVar9 = (float)((uint)(fVar7 != fVar1 && bVar4) * (int)fVar9 +
                     (uint)(fVar7 == fVar1 || !bVar4) * (int)fVar5);
    }
LAB_0c8c62fa:
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) {
LAB_0c8c6308:
      fVar9 = fVar9 - 3600.0;
      goto LAB_0c8c630c;
    }
  }
  else {
    fVar5 = ((float)(longlong)(int)*(short *)(iVar3 + 0x26) * fVar6) / fVar8 + fVar9;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) goto LAB_0c8c62e4;
    if (fVar6 == fVar8 || fVar6 < fVar8 != (NAN(fVar6) || NAN(fVar8))) {
      if (-1 < (int)((uint)(fVar7 < fVar1) << 0x1f)) {
        fVar9 = fVar5;
      }
      goto LAB_0c8c62fa;
    }
    fVar9 = (float)(longlong)(iVar2 + *(short *)(iVar3 + 0x26));
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) goto LAB_0c8c6308;
  }
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = fVar9 + 3600.0;
  }
LAB_0c8c630c:
  if ((float)(longlong)(int)*(short *)(param_1 + 0xb0) != fVar9) {
    *(short *)(param_1 + 0xb0) = (short)(int)fVar9;
    (*(code *)0x1c0733f5)();
    return;
  }
  return;
}


