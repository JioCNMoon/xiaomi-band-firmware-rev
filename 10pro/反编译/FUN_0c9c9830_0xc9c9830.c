// FUN_0c9c9830 @ 0xc9c9830  (thumb)

void FUN_0c9c9830(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char cStack_2a;
  
  cStack_2a = (char)((uint)param_4 >> 0x10);
  fVar11 = (float)((uint)(cStack_2a != '\0') * param_3);
  *(float *)(param_1 + 0x74) = fVar11;
  param_2 = param_2 & 0xffff;
  iVar6 = *(int *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x34) == '\0') {
    StringArr(param_1,iVar6,param_2,cStack_2a,((uint)*(byte *)(iVar6 + 0x18) << 0x1e) >> 0x1f);
    return;
  }
  fVar10 = *(float *)(param_1 + 0x70);
  bVar1 = *(byte *)(iVar6 + 0x18);
  bVar7 = (int)((uint)bVar1 << 0x1c) < 0;
  if (bVar7) {
    fVar11 = fVar11 - fVar10;
  }
  if (!bVar7) {
    fVar11 = *(float *)(param_1 + 0x78);
  }
  if ((*(uint *)(iVar6 + 0x1c) == param_2) || (param_2 == *(uint *)(iVar6 + 0x20))) {
    param_3 = *(int *)(param_1 + 0x6c);
  }
  iVar5 = (int)*(short *)(iVar6 + 0x24);
  iVar4 = (int)*(short *)(iVar6 + 0x28);
  fVar8 = (float)((uint)(cStack_2a == '\0') * (int)fVar10 + (uint)(cStack_2a != '\0') * param_3);
  fVar9 = fVar8 - fVar10;
  iVar3 = (int)*(short *)(iVar6 + 0x2a);
  iVar2 = (int)*(short *)(iVar6 + 0x26);
  if (iVar4 == iVar5) {
    fVar12 = (float)(longlong)iVar4;
    if (iVar3 == iVar2) {
LAB_0c9c9a26:
      fVar13 = (float)(longlong)iVar3;
      goto LAB_0c9c99d6;
    }
    if (fVar11 != 0.0) goto LAB_0c9c99b8;
    fVar13 = 0.0;
LAB_0c9c98de:
    if ((int)((uint)(fVar9 < fVar11) << 0x1f) < 0) {
LAB_0c9c99f8:
      fVar12 = (float)(longlong)iVar4;
      fVar13 = (float)(longlong)iVar3;
      goto LAB_0c9c9904;
    }
    if (-1 < (int)((uint)(fVar10 < fVar8) << 0x1f)) goto LAB_0c9c9904;
  }
  else {
    if (fVar11 == 0.0) {
      if (iVar3 == iVar2) {
        fVar12 = 0.0;
        fVar13 = (float)(longlong)iVar3;
      }
      else {
        fVar12 = 0.0;
        fVar13 = fVar12;
      }
      goto LAB_0c9c98de;
    }
    fVar12 = ((float)(longlong)(iVar4 - iVar5) * fVar9) / fVar11 + (float)(longlong)iVar5;
    if (iVar3 == iVar2) goto LAB_0c9c9a26;
LAB_0c9c99b8:
    fVar13 = ((float)(longlong)(iVar3 - iVar2) * fVar9) / fVar11 + (float)(longlong)iVar2;
LAB_0c9c99d6:
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c9c98de;
    if (fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) goto LAB_0c9c99f8;
    if (fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8))) goto LAB_0c9c9904;
  }
  fVar12 = (float)(longlong)iVar5;
  fVar13 = (float)(longlong)iVar2;
LAB_0c9c9904:
  FUN_0c992198(fVar12,fVar13,*(undefined4 *)(param_1 + 0x38));
  if (-1 < (int)((uint)bVar1 << 0x1e)) {
    return;
  }
  func_0x0ca003e0(*(undefined4 *)(param_1 + 0x48),
                  (int)(((float)(longlong)(int)*(short *)(iVar6 + 0x30) + fVar12 + 0.0) -
                       (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1)),
                  (int)(((float)(longlong)(int)*(short *)(iVar6 + 0x32) + fVar13 + 0.0) -
                       (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1)));
  return;
}


