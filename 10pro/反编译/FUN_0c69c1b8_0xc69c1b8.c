// FUN_0c69c1b8 @ 0xc69c1b8  (thumb)

int FUN_0c69c1b8(float param_1,float param_2,float param_3,int *param_4,int param_5,int param_6,
                int param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  param_4[1] = param_4[1] + 1;
  iVar4 = *(int *)(param_5 + 4);
  if (((iVar4 != 0) && (iVar3 = *(int *)(param_6 + 4), iVar3 != 0)) &&
     (iVar5 = *(int *)(param_7 + 4), iVar5 != 0)) {
    iVar6 = iVar4;
    if (iVar4 < 100) {
      iVar6 = 100;
    }
    if (iVar3 < 100) {
      iVar3 = 100;
    }
    if (iVar5 < 100) {
      iVar5 = 100;
    }
    iVar4 = FUN_0c695980(param_5,iVar6 + -100,iVar4,0);
    iVar6 = FUN_0c695980(param_5,iVar6 + -100,*(undefined4 *)(param_5 + 4),1);
    iVar1 = FUN_0c695980(param_6,iVar3 + -100,*(undefined4 *)(param_6 + 4),0);
    iVar3 = FUN_0c695980(param_6,iVar3 + -100,*(undefined4 *)(param_6 + 4),1);
    iVar2 = FUN_0c695980(param_7,iVar5 + -100,*(undefined4 *)(param_7 + 4),0);
    iVar5 = FUN_0c695980(param_7,iVar5 + -100,*(undefined4 *)(param_7 + 4),1);
    fVar7 = (float)FUN_0c6952cc(param_5,(int)(float)(longlong)iVar4);
    fVar8 = (float)FUN_0c6952cc(param_5,(int)(float)(longlong)iVar6);
    fVar9 = (float)FUN_0c6952cc(param_6,(int)(float)(longlong)iVar1);
    fVar10 = (float)FUN_0c6952cc(param_6,(int)(float)(longlong)iVar3);
    fVar11 = (float)FUN_0c6952cc(param_7,(int)(float)(longlong)iVar2);
    fVar12 = (float)FUN_0c6952cc(param_7,(int)(float)(longlong)iVar5);
    if ((char)param_4[0x14] == '\0') {
      param_4[0x12] = (int)(param_3 * 0.25 + (float)param_4[0x12] * 0.85);
    }
    else {
      param_4[0x12] = (int)param_3;
      *(undefined1 *)(param_4 + 0x14) = 0;
    }
    fVar12 = fVar12 + (fVar11 - fVar12) * 0.5;
    param_4[0x13] = (int)fVar12;
    if ((param_8 != '\0') && (param_4[1] % 10 == 0)) {
      fVar8 = fVar8 + (fVar7 - fVar8) * 0.5;
      iVar4 = 0;
      if ((int)((uint)(fVar8 < param_1) << 0x1f) < 0) {
        iVar3 = (uint)((float)param_4[0xc] < fVar8) << 0x1f;
        if (iVar3 < 0) {
          iVar4 = param_4[0xe] + 1;
        }
        if (iVar3 < 0) {
          param_4[0xe] = iVar4;
        }
      }
      fVar10 = fVar10 + (fVar9 - fVar10) * 0.5;
      if ((int)((uint)(fVar10 < param_2) << 0x1f) < 0) {
        iVar3 = (uint)((float)param_4[0xd] < fVar10) << 0x1f;
        if (iVar3 < 0) {
          iVar4 = param_4[0xf] + 1;
        }
        if (iVar3 < 0) {
          param_4[0xf] = iVar4;
        }
      }
      if ((int)((uint)(fVar12 < (float)param_4[0x12]) << 0x1f) < 0) {
        fVar7 = (float)param_4[0x11];
        if (fVar12 != fVar7 && fVar12 < fVar7 == (NAN(fVar12) || NAN(fVar7))) {
          iVar4 = param_4[0x10] + 1;
        }
        if (fVar12 != fVar7 && fVar12 < fVar7 == (NAN(fVar12) || NAN(fVar7))) {
          param_4[0x10] = iVar4;
        }
      }
      iVar4 = param_4[0xe];
      if (param_4[0xf] <= param_4[0xe]) {
        iVar4 = param_4[0xf];
      }
      param_4[0xc] = (int)param_1;
      if (param_4[0x10] <= iVar4) {
        iVar4 = param_4[0x10];
      }
      param_4[0xd] = (int)param_2;
      param_4[0x11] = param_4[0x12];
      *param_4 = iVar4;
      return iVar4;
    }
  }
  return *param_4;
}


