// FUN_0c694f60 @ 0xc694f60  (thumb)

void FUN_0c694f60(int param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *unaff_r4;
  int unaff_r5;
  float *pfVar5;
  float *pfVar6;
  int in_lr;
  float fVar7;
  float fVar8;
  float fVar9;
  float in_s14;
  float in_s15;
  
  while( true ) {
    param_4 = param_4 + 1;
    *param_2 = in_s15;
    param_2 = param_2 + 1;
    if (param_4 == unaff_r5) break;
    fVar7 = *param_3;
    param_3 = param_3 + 1;
    in_s15 = in_s14 * fVar7;
  }
  fVar7 = in_s14 * **(float **)(param_1 + 8) + *(float *)(param_1 + 0x18);
  pfVar6 = *(float **)(param_1 + 8) + 1;
  pfVar5 = (float *)(*(int *)(param_1 + 0xc) + 4);
  if (in_lr != 2) {
    iVar4 = 0;
    pfVar1 = pfVar6;
    pfVar2 = pfVar5;
    pfVar3 = unaff_r4;
    do {
      fVar8 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar9 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar4 + 1;
      *pfVar3 = pfVar3[1] + in_s14 * fVar8 + fVar9 * -fVar7;
      pfVar3 = pfVar3 + 1;
    } while (iVar4 != in_lr + -2);
    iVar4 = in_lr + 0x3ffffffe;
    pfVar6 = pfVar6 + iVar4;
    pfVar5 = pfVar5 + iVar4;
    unaff_r4 = unaff_r4 + iVar4;
  }
  *unaff_r4 = -(*pfVar5 * fVar7) + in_s14 * *pfVar6;
  return;
}


