// FUN_0c694f80 @ 0xc694f80  (thumb)

void FUN_0c694f80(float param_1,undefined4 param_2,undefined4 param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  float *pfVar4;
  float *pfVar5;
  int in_lr;
  char in_ZR;
  float fVar6;
  float fVar7;
  float in_s14;
  float in_s15;
  
  pfVar5 = (float *)(param_5 + 4);
  pfVar4 = (float *)(unaff_r6 + 4);
  if (in_ZR == '\0') {
    iVar3 = 0;
    pfVar1 = pfVar5;
    pfVar2 = pfVar4;
    do {
      fVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + 1;
      *param_4 = param_4[1] + in_s14 * fVar6 + fVar7 * -(param_1 + in_s15);
      param_4 = param_4 + 1;
    } while (iVar3 != in_lr + -2);
    iVar3 = in_lr + 0x3ffffffe;
    pfVar5 = pfVar5 + iVar3;
    pfVar4 = pfVar4 + iVar3;
    param_4 = (float *)(unaff_r4 + iVar3 * 4);
  }
  *param_4 = -(*pfVar4 * (param_1 + in_s15)) + in_s14 * *pfVar5;
  return;
}


