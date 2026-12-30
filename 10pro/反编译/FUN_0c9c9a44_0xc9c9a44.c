// FUN_0c9c9a44 @ 0xc9c9a44  (thumb)

void FUN_0c9c9a44(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float in_s14;
  float fVar11;
  float fVar12;
  char cStack_2a;
  
  cStack_2a = (char)((uint)param_4 >> 0x10);
  fVar1 = (float)((uint)(cStack_2a != '\0') * param_3);
  *(float *)(param_1 + 0x70) = fVar1;
  param_2 = param_2 & 0xffff;
  iVar7 = *(int *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x34) == '\0') {
    StringArr(param_1,iVar7,param_2,cStack_2a,((uint)*(byte *)(iVar7 + 0x18) << 0x1e) >> 0x1f);
    return;
  }
  bVar2 = *(byte *)(iVar7 + 0x18);
  bVar8 = (int)((uint)bVar2 << 0x1c) < 0;
  if (bVar8) {
    in_s14 = *(float *)(param_1 + 0x74);
  }
  if (bVar8) {
    in_s14 = in_s14 - fVar1;
  }
  if (!bVar8) {
    in_s14 = *(float *)(param_1 + 0x78);
  }
  if ((*(uint *)(iVar7 + 0x1c) == param_2) || (param_2 == *(uint *)(iVar7 + 0x20))) {
    param_3 = *(int *)(param_1 + 0x6c);
  }
  iVar6 = (int)*(short *)(iVar7 + 0x24);
  iVar5 = (int)*(short *)(iVar7 + 0x28);
  fVar9 = (float)((uint)(cStack_2a == '\0') * (int)fVar1 + (uint)(cStack_2a != '\0') * param_3);
  fVar10 = fVar9 - fVar1;
  iVar4 = (int)*(short *)(iVar7 + 0x2a);
  iVar3 = (int)*(short *)(iVar7 + 0x26);
  if (iVar5 == iVar6) {
    fVar11 = (float)(longlong)iVar5;
    if (iVar4 == iVar3) {
LAB_0c9c9c3c:
      fVar12 = (float)(longlong)iVar4;
      goto LAB_0c9c9bec;
    }
    if (in_s14 != 0.0) goto LAB_0c9c9bce;
    fVar12 = 0.0;
LAB_0c9c9af4:
    if ((int)((uint)(fVar10 < in_s14) << 0x1f) < 0) {
LAB_0c9c9c0e:
      fVar11 = (float)(longlong)iVar5;
      fVar12 = (float)(longlong)iVar4;
      goto LAB_0c9c9b1a;
    }
    if (-1 < (int)((uint)(fVar1 < fVar9) << 0x1f)) goto LAB_0c9c9b1a;
  }
  else {
    if (in_s14 == 0.0) {
      if (iVar4 == iVar3) {
        fVar11 = 0.0;
        fVar12 = (float)(longlong)iVar4;
      }
      else {
        fVar11 = 0.0;
        fVar12 = fVar11;
      }
      goto LAB_0c9c9af4;
    }
    fVar11 = ((float)(longlong)(iVar5 - iVar6) * fVar10) / in_s14 + (float)(longlong)iVar6;
    if (iVar4 == iVar3) goto LAB_0c9c9c3c;
LAB_0c9c9bce:
    fVar12 = ((float)(longlong)(iVar4 - iVar3) * fVar10) / in_s14 + (float)(longlong)iVar3;
LAB_0c9c9bec:
    if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c9c9af4;
    if (fVar10 != in_s14 && fVar10 < in_s14 == (NAN(fVar10) || NAN(in_s14))) goto LAB_0c9c9c0e;
    if (fVar1 == fVar9 || fVar1 < fVar9 != (NAN(fVar1) || NAN(fVar9))) goto LAB_0c9c9b1a;
  }
  fVar11 = (float)(longlong)iVar6;
  fVar12 = (float)(longlong)iVar3;
LAB_0c9c9b1a:
  FUN_0c992198(fVar11,fVar12,*(undefined4 *)(param_1 + 0x38));
  if (-1 < (int)((uint)bVar2 << 0x1e)) {
    return;
  }
  func_0x0ca003e0(*(undefined4 *)(param_1 + 0x48),
                  (int)(((float)(longlong)(int)*(short *)(iVar7 + 0x30) + fVar11 + 0.0) -
                       (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1)),
                  (int)(((float)(longlong)(int)*(short *)(iVar7 + 0x32) + fVar12 + 0.0) -
                       (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1)));
  return;
}


