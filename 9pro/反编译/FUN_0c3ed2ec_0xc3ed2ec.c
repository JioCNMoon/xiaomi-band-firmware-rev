// FUN_0c3ed2ec @ 0xc3ed2ec  (thumb)

int FUN_0c3ed2ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar7 = 0.0;
  iVar3 = 0;
  iVar4 = param_1;
  fVar5 = fVar7;
  fVar8 = fVar7;
  do {
    if (('\0' < *(char *)(iVar4 + 0x188)) && ('\0' < *(char *)(iVar4 + 0x160))) {
      iVar2 = (int)*(short *)(iVar4 + 0x196) - (int)*(short *)(iVar4 + 0x16e);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      fVar7 = fVar7 + (float)(longlong)iVar2;
      fVar5 = fVar5 + (float)(longlong)(*(int *)(iVar4 + 0x1a0) - *(int *)(iVar4 + 0x178));
      fVar8 = fVar8 + (float)(longlong)
                             (((int)*(short *)(iVar4 + 0x198) + (int)*(short *)(iVar4 + 0x170)) / 2)
      ;
      iVar3 = (int)(char)((char)iVar3 + '\x01');
    }
    iVar4 = iVar4 + 0x28;
  } while (iVar4 != param_1 + 0x168);
  if (iVar3 < 5) {
    param_1 = 2;
  }
  else {
    fVar9 = (float)(longlong)iVar3;
    iVar3 = (*(char *)(param_1 + 0xb8) + -1) * 0x28 + param_1;
    param_1 = (*(char *)(param_1 + 0xb8) + -2) * 0x28 + param_1;
    iVar4 = (int)*(short *)(iVar3 + 0x16e) - (int)*(short *)(param_1 + 0x16e);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar2 = (int)*(short *)(iVar3 + 0x170);
    fVar6 = (float)(longlong)iVar2 - fVar8 / fVar9;
    fVar10 = (float)(longlong)(*(int *)(iVar3 + 0x178) - *(int *)(param_1 + 0x178)) - fVar5 / fVar9;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    fVar11 = (float)(longlong)iVar4 - fVar7 / fVar9;
    iVar3 = (uint)(fVar6 / (fVar8 / fVar9) < 0.3) << 0x1f;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = -fVar11;
    }
    iVar1 = (uint)(fVar10 / (fVar5 / fVar9) < 0.3) << 0x1f;
    if (iVar3 < 0) {
      param_1 = 1;
    }
    if (-1 < iVar3) {
      param_1 = 0;
    }
    if (iVar1 < 0) {
      iVar2 = 1;
    }
    if (-1 < iVar1) {
      iVar2 = 0;
    }
    param_1 = param_1 + iVar2;
    if ((int)((uint)(fVar11 / (fVar7 / fVar9) < 0.3) << 0x1f) < 0) {
      iVar2 = 1;
    }
    else {
      iVar4 = (uint)((float)(longlong)iVar4 < 10.0) << 0x1f;
      if (iVar4 < 0) {
        iVar2 = 1;
      }
      if (-1 < iVar4) {
        iVar2 = 0;
      }
    }
    param_1 = param_1 + iVar2;
  }
  return param_1;
}


