// FUN_0c8c6098 @ 0xc8c6098  (thumb)

void FUN_0c8c6098(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cStack_a;
  
  fVar8 = 0.0;
  cStack_a = (char)((uint)param_4 >> 0x10);
  fVar6 = *(float *)(param_1 + 0x84);
  fVar4 = (float)((uint)(cStack_a != '\0') * param_3);
  *(float *)(param_1 + 0x88) = fVar4;
  iVar2 = *(int *)(param_1 + 0xac);
  bVar3 = (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1e) < 0;
  if (bVar3) {
    fVar8 = fVar4 - fVar6;
  }
  if (!bVar3) {
    fVar8 = *(float *)(param_1 + 0x8c);
  }
  iVar1 = (int)*(short *)(iVar2 + 0x24);
  bVar3 = *(char *)(param_1 + 0x90) == '\0';
  fVar7 = (float)((uint)bVar3 * (int)fVar6 + (uint)!bVar3 * *(int *)(param_1 + 0x80));
  fVar5 = fVar7 - fVar6;
  fVar9 = (float)(longlong)iVar1;
  fVar4 = fVar9;
  if (fVar8 == 0.0) {
LAB_0c8c6150:
    if ((int)((uint)(fVar5 < fVar8) << 0x1f) < 0) {
      fVar9 = (float)(longlong)(*(short *)(iVar2 + 0x26) + iVar1);
    }
    else if (-1 < (int)((uint)(fVar6 < fVar7) << 0x1f)) {
      fVar9 = fVar4;
    }
LAB_0c8c6168:
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) {
LAB_0c8c6176:
      fVar9 = fVar9 - 3600.0;
      goto LAB_0c8c617a;
    }
  }
  else {
    fVar4 = ((float)(longlong)(int)*(short *)(iVar2 + 0x26) * fVar5) / fVar8 + fVar9;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) goto LAB_0c8c6150;
    if (fVar5 == fVar8 || fVar5 < fVar8 != (NAN(fVar5) || NAN(fVar8))) {
      bVar3 = fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7));
      fVar9 = (float)((uint)(fVar6 != fVar7 && bVar3) * (int)fVar9 +
                     (uint)(fVar6 == fVar7 || !bVar3) * (int)fVar4);
      goto LAB_0c8c6168;
    }
    fVar9 = (float)(longlong)(iVar1 + *(short *)(iVar2 + 0x26));
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) goto LAB_0c8c6176;
  }
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = fVar9 + 3600.0;
  }
LAB_0c8c617a:
  if ((float)(longlong)(int)*(short *)(param_1 + 0xb0) == fVar9) {
    return;
  }
  *(short *)(param_1 + 0xb0) = (short)(int)fVar9;
  (*(code *)0x1c0733f5)();
  return;
}


