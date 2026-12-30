// FUN_0c6a1650 @ 0xc6a1650  (thumb)

void FUN_0c6a1650(float *param_1,float *param_2,int param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  int unaff_r4;
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float fVar4;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    fVar4 = 0.0;
    pfVar3 = (float *)((int)param_1 + unaff_r9);
    pfVar2 = param_1;
    for (uVar1 = param_6; uVar1 != 0; uVar1 = uVar1 - 1 & 0xffff) {
      fVar4 = fVar4 + *pfVar2 + *(float *)((int)pfVar2 + in_lr) + *pfVar3 +
              *(float *)((int)pfVar3 + in_lr);
      pfVar2 = (float *)((int)pfVar2 + unaff_r8);
      pfVar3 = (float *)((int)pfVar3 + unaff_r8);
    }
    pfVar2 = (float *)((int)param_1 + unaff_r4);
    for (uVar1 = unaff_r10; uVar1 != 0; uVar1 = uVar1 - 1 & 0xffff) {
      fVar4 = fVar4 + *pfVar2;
      pfVar2 = (float *)((int)pfVar2 + in_lr);
    }
    in_r12 = in_r12 + 1;
    *param_2 = fVar4 / (float)(longlong)param_3;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    in_OV = SBORROW4(param_4,in_r12);
    in_NG = param_4 - in_r12 < 0;
    in_ZR = param_4 == in_r12;
  }
  return;
}


