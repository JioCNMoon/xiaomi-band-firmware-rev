// FUN_0c8c64bc @ 0xc8c64bc  (thumb)

void FUN_0c8c64bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s14;
  float fVar8;
  float fVar9;
  
  *(int *)(param_2 + 0x80) = param_1;
  iVar2 = *(int *)(param_2 + 0xac);
  fVar7 = *(float *)(param_2 + 0x84);
  bVar3 = (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1e) < 0;
  if (bVar3) {
    in_s14 = *(float *)(param_2 + 0x88);
  }
  if (bVar3) {
    fVar8 = in_s14 - fVar7;
  }
  else {
    fVar8 = *(float *)(param_2 + 0x8c);
  }
  iVar1 = (int)*(short *)(iVar2 + 0x24);
  bVar3 = *(char *)(param_2 + 0x90) == '\0';
  fVar4 = (float)((uint)bVar3 * (int)fVar7 + (uint)!bVar3 * param_1);
  fVar6 = fVar4 - fVar7;
  fVar9 = (float)(longlong)iVar1;
  fVar5 = fVar9;
  if (fVar8 == 0.0) {
LAB_0c8c655a:
    if ((int)((uint)(fVar6 < fVar8) << 0x1f) < 0) {
      fVar9 = (float)(longlong)(*(short *)(iVar2 + 0x26) + iVar1);
    }
    else if (-1 < (int)((uint)(fVar7 < fVar4) << 0x1f)) {
      fVar9 = fVar5;
    }
LAB_0c8c6572:
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) {
LAB_0c8c6580:
      fVar9 = fVar9 - 3600.0;
      goto LAB_0c8c6584;
    }
  }
  else {
    fVar5 = ((float)(longlong)(int)*(short *)(iVar2 + 0x26) * fVar6) / fVar8 + fVar9;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) goto LAB_0c8c655a;
    if (fVar6 == fVar8 || fVar6 < fVar8 != (NAN(fVar6) || NAN(fVar8))) {
      bVar3 = fVar7 < fVar4 == (NAN(fVar7) || NAN(fVar4));
      fVar9 = (float)((uint)(fVar7 != fVar4 && bVar3) * (int)fVar9 +
                     (uint)(fVar7 == fVar4 || !bVar3) * (int)fVar5);
      goto LAB_0c8c6572;
    }
    fVar9 = (float)(longlong)(iVar1 + *(short *)(iVar2 + 0x26));
    if (fVar9 != 3600.0 && fVar9 < 3600.0 == NAN(fVar9)) goto LAB_0c8c6580;
  }
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = fVar9 + 3600.0;
  }
LAB_0c8c6584:
  if ((float)(longlong)(int)*(short *)(param_2 + 0xb0) != fVar9) {
    *(short *)(param_2 + 0xb0) = (short)(int)fVar9;
    (*(code *)0x1c0733f5)();
    return;
  }
  return;
}


