// FUN_0c0b1320 @ 0xc0b1320  (thumb)

void FUN_0c0b1320(int param_1,int *param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  float extraout_s10;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar2 = func_0x0c0c7f18(param_1,0x20000,0x50);
  bVar9 = *(byte *)(param_1 + 0x54) & 6;
  iVar2 = iVar2 / 2;
  fVar14 = (float)(longlong)*(int *)(param_1 + 0x34);
  if ((*(byte *)(param_1 + 0x54) & 6) == 0) {
    fVar14 = fVar14 + *(float *)(param_1 + 0x3c);
  }
  else if (bVar9 == 4) {
    fVar14 = fVar14 + *(float *)(param_1 + 0x38);
  }
  else if (bVar9 == 2) {
    fVar12 = *(float *)(param_1 + 0x44);
    if ((int)((uint)(fVar12 < *(float *)(param_1 + 0x40)) << 0x1f) < 0) {
      fVar12 = fVar12 + 360.0;
    }
    fVar10 = *(float *)(param_1 + 0x3c);
    fVar11 = *(float *)(param_1 + 0x38);
    iVar3 = (uint)(fVar10 < fVar11) << 0x1f;
    fVar13 = (float)(longlong)((int)(*(float *)(param_1 + 0x40) + fVar12) / 2);
    fVar12 = extraout_s10;
    if (iVar3 < 0) {
      fVar12 = 360.0;
    }
    if (iVar3 < 0) {
      fVar12 = fVar10 + fVar12;
    }
    if (-1 < iVar3) {
      fVar12 = fVar10;
    }
    if ((int)((uint)(fVar11 < fVar13) << 0x1f) < 0) {
      fVar14 = fVar14 + fVar11;
    }
    else {
      iVar3 = (uint)(fVar13 < fVar12) << 0x1f;
      if (iVar3 < 0) {
        fVar14 = fVar14 + fVar10;
      }
      if (-1 < iVar3) {
        fVar14 = fVar14 + fVar13;
      }
    }
  }
  sVar1 = (short)(int)fVar14 + *(short *)(param_1 + 100);
  iVar3 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
  iVar4 = FUN_0c0aa094((int)sVar1);
  iVar5 = func_0x0c0c7f18(param_1,0x30000,0x12);
  iVar6 = func_0x0c0c7f18(param_1,0x30000,0x13);
  iVar7 = func_0x0c0c7f18(param_1,0x30000,0x10);
  iVar8 = func_0x0c0c7f18(param_1,0x30000,0x11);
  iVar3 = (param_3 - iVar2) * iVar3 >> 0xf;
  *param_4 = ((*param_2 + iVar3) - iVar5) - iVar2;
  iVar4 = (param_3 - iVar2) * iVar4 >> 0xf;
  param_4[2] = *param_2 + iVar3 + iVar6 + iVar2;
  param_4[1] = ((param_2[1] + iVar4) - iVar7) - iVar2;
  param_4[3] = iVar4 + param_2[1] + iVar8 + iVar2;
  return;
}


