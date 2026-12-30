// FUN_0c694ff0 @ 0xc694ff0  (thumb)

void FUN_0c694ff0(float param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar8;
  float fVar9;
  float in_s14;
  
  if (!in_ZR && in_NG == in_OV) {
    pfVar5 = (float *)(param_2 + 0x18);
    param_1 = param_1 + *(float *)(param_2 + 0x18);
    pfVar7 = (float *)(param_5 + 4);
    pfVar6 = (float *)(*(int *)(param_2 + 0xc) + 4);
    if (in_lr != 2) {
      iVar4 = 0;
      pfVar1 = pfVar7;
      pfVar2 = pfVar6;
      pfVar3 = pfVar5;
      do {
        fVar8 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        fVar9 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        iVar4 = iVar4 + 1;
        *pfVar3 = pfVar3[1] + in_s14 * fVar8 + fVar9 * -param_1;
        pfVar3 = pfVar3 + 1;
      } while (iVar4 != in_lr + -2);
      iVar4 = in_lr + 0x3ffffffe;
      pfVar7 = pfVar7 + iVar4;
      pfVar6 = pfVar6 + iVar4;
      pfVar5 = pfVar5 + iVar4;
    }
    *pfVar5 = -(*pfVar6 * param_1) + in_s14 * *pfVar7;
  }
  return;
}


