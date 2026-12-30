// FUN_0c694f44 @ 0xc694f44  (thumb)

void FUN_0c694f44(int param_1,undefined4 param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int in_lr;
  char in_ZR;
  float fVar8;
  float fVar9;
  float in_s14;
  float fVar10;
  
  if ((in_ZR == '\0') && (*(undefined1 *)(param_1 + 4) = 1, 1 < in_lr)) {
    pfVar6 = (float *)(param_1 + 0x18);
    do {
      fVar10 = *param_3;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      *pfVar6 = in_s14 * fVar10;
      pfVar6 = pfVar6 + 1;
    } while (param_4 != in_lr + -1);
    pfVar6 = *(float **)(param_1 + 8);
    fVar10 = *pfVar6;
  }
  else {
    pfVar6 = *(float **)(param_1 + 8);
    fVar10 = *pfVar6;
    if (in_lr < 2) {
      return;
    }
  }
  pfVar4 = (float *)(param_1 + 0x18);
  fVar10 = in_s14 * fVar10 + *pfVar4;
  pfVar6 = pfVar6 + 1;
  pfVar7 = (float *)(*(int *)(param_1 + 0xc) + 4);
  if (in_lr != 2) {
    iVar5 = 0;
    pfVar1 = pfVar6;
    pfVar2 = pfVar7;
    pfVar3 = pfVar4;
    do {
      fVar8 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar9 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar5 = iVar5 + 1;
      *pfVar3 = pfVar3[1] + in_s14 * fVar8 + fVar9 * -fVar10;
      pfVar3 = pfVar3 + 1;
    } while (iVar5 != in_lr + -2);
    iVar5 = in_lr + 0x3ffffffe;
    pfVar6 = pfVar6 + iVar5;
    pfVar7 = pfVar7 + iVar5;
    pfVar4 = pfVar4 + iVar5;
  }
  *pfVar4 = -(*pfVar7 * fVar10) + in_s14 * *pfVar6;
  return;
}


