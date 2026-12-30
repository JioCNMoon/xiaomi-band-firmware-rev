// FUN_0c3ed2fc @ 0xc3ed2fc  (thumb)

int FUN_0c3ed2fc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float in_s12;
  float in_s13;
  float fVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  float fVar8;
  
  do {
    if (('\0' < *(char *)(param_4 + 0x188)) && ('\0' < *(char *)(param_4 + 0x160))) {
      iVar2 = (int)*(short *)(param_4 + 0x196) - (int)*(short *)(param_4 + 0x16e);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      in_s12 = in_s12 + (float)(longlong)iVar2;
      in_s13 = in_s13 + (float)(longlong)(*(int *)(param_4 + 0x1a0) - *(int *)(param_4 + 0x178));
      in_s14 = in_s14 + (float)(longlong)
                               (((int)*(short *)(param_4 + 0x198) + (int)*(short *)(param_4 + 0x170)
                                ) / 2);
      param_3 = (int)(char)((char)param_3 + '\x01');
    }
    param_4 = param_4 + 0x28;
  } while (param_4 != param_1 + 0x168);
  if (param_3 < 5) {
    param_1 = 2;
  }
  else {
    fVar6 = (float)(longlong)param_3;
    iVar3 = (*(char *)(param_1 + 0xb8) + -1) * 0x28 + param_1;
    param_1 = (*(char *)(param_1 + 0xb8) + -2) * 0x28 + param_1;
    iVar2 = (int)*(short *)(iVar3 + 0x16e) - (int)*(short *)(param_1 + 0x16e);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar4 = (int)*(short *)(iVar3 + 0x170);
    fVar5 = (float)(longlong)iVar4 - in_s14 / fVar6;
    fVar7 = (float)(longlong)(*(int *)(iVar3 + 0x178) - *(int *)(param_1 + 0x178)) - in_s13 / fVar6;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = -fVar5;
    }
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      fVar7 = -fVar7;
    }
    fVar8 = (float)(longlong)iVar2 - in_s12 / fVar6;
    iVar3 = (uint)(fVar5 / (in_s14 / fVar6) < 0.3) << 0x1f;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    iVar1 = (uint)(fVar7 / (in_s13 / fVar6) < 0.3) << 0x1f;
    if (iVar3 < 0) {
      param_1 = 1;
    }
    if (-1 < iVar3) {
      param_1 = 0;
    }
    if (iVar1 < 0) {
      iVar4 = 1;
    }
    if (-1 < iVar1) {
      iVar4 = 0;
    }
    param_1 = param_1 + iVar4;
    if ((int)((uint)(fVar8 / (in_s12 / fVar6) < 0.3) << 0x1f) < 0) {
      iVar4 = 1;
    }
    else {
      iVar2 = (uint)((float)(longlong)iVar2 < 10.0) << 0x1f;
      if (iVar2 < 0) {
        iVar4 = 1;
      }
      if (-1 < iVar2) {
        iVar4 = 0;
      }
    }
    param_1 = param_1 + iVar4;
  }
  return param_1;
}


