// FUN_0c880fc4 @ 0xc880fc4  (thumb)

float FUN_0c880fc4(int param_1,int param_2,int param_3)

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
  int iStack_34;
  undefined1 auStack_30 [12];
  
  fVar8 = *(float *)(param_1 + 0x88);
  param_3 = param_3 + -1;
  if ((*(int *)(param_1 + 0x58) < 1) || (*(char *)(param_1 + 0x6c) != '\x02')) {
    fVar8 = -((float)(longlong)param_3 * *(float *)(param_1 + 0x54) * 0.5) +
            (float)(longlong)param_2 * *(float *)(param_1 + 0x54) + fVar8;
  }
  else {
    FUN_0c880f14(param_1,auStack_30);
    iVar6 = *(int *)(param_1 + 0x34);
    iVar5 = iStack_34 - iVar6 / 2;
    if (iVar5 < 1) {
      fVar8 = -((float)(longlong)param_3 * *(float *)(param_1 + 0x54) * 0.5) +
              *(float *)(param_1 + 0x54) * (float)(longlong)param_2 + fVar8;
    }
    else {
      param_3 = param_3 / 2;
      if (param_3 < param_2) {
        iVar1 = 1;
        fVar9 = 0.0;
        iVar2 = 0;
        do {
          iVar4 = iVar6;
          if ((iVar2 != 0) && (iVar4 = *(int *)(param_1 + 0x3c), iVar2 == 1)) {
            iVar4 = *(int *)(param_1 + 0x38);
          }
          iVar3 = *(int *)(param_1 + 0x3c);
          if (iVar1 == 1) {
            iVar3 = *(int *)(param_1 + 0x38);
          }
          iVar2 = iVar2 + 1;
          fVar9 = fVar9 + (float)(longlong)*(int *)(param_1 + 0x58) +
                          (float)(longlong)(iVar3 + iVar4) * 0.5;
          iVar1 = iVar1 + 1;
        } while (param_2 - param_3 != iVar2);
      }
      else {
        fVar9 = 0.0;
        if (param_2 < param_3) {
          iVar1 = *(int *)(param_1 + 0x3c);
          fVar7 = (float)(longlong)*(int *)(param_1 + 0x58);
          for (param_3 = param_3 - (param_2 + 1); param_3 != 0; param_3 = param_3 + -1) {
            iVar2 = iVar6;
            if ((0 < param_3) && (iVar2 = iVar1, param_3 == 1)) {
              fVar9 = fVar9 - (fVar7 + (float)(longlong)(iVar1 + *(int *)(param_1 + 0x38)) * 0.5);
              break;
            }
            fVar9 = fVar9 - (fVar7 + (float)(longlong)(iVar1 + iVar2) * 0.5);
          }
          fVar9 = fVar9 - (fVar7 + (float)(longlong)(*(int *)(param_1 + 0x38) + iVar6) * 0.5);
        }
      }
      fVar7 = (fVar8 * 3.1415927) / 180.0;
      fVar8 = (float)FUN_0caa3cac(fVar7);
      fVar8 = fVar8 - fVar9 / (float)(longlong)iVar5;
      if (fVar8 == 1.0 || fVar8 < 1.0 != NAN(fVar8)) {
        if ((int)((uint)(fVar8 < -1.0) << 0x1f) < 0) {
          fVar8 = -1.0;
        }
      }
      else {
        fVar8 = 1.0;
      }
      fVar8 = (float)FUN_0caa3994(fVar8);
      fVar8 = (fVar8 * 180.0) / 3.1415927;
      fVar9 = (float)FUN_0ca9f248(fVar7);
      if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
        fVar8 = 360.0 - fVar8;
      }
    }
  }
  return fVar8;
}


