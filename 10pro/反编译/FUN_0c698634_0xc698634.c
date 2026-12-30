// FUN_0c698634 @ 0xc698634  (thumb)

void FUN_0c698634(undefined4 param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float *unaff_r9;
  float *unaff_r10;
  int unaff_r11;
  float *pfVar4;
  float *in_r12;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  while( true ) {
    if (unaff_r7 != 0) {
      pfVar5 = (float *)((int)param_3 + unaff_r5);
      pfVar3 = param_2;
      do {
        fVar6 = *param_3;
        param_3 = param_3 + 1;
        fVar7 = *in_r12;
        in_r12 = in_r12 + 1;
        *pfVar3 = fVar7 + *pfVar3 * fVar6;
        pfVar3 = pfVar3 + 1;
      } while (param_3 != pfVar5);
      param_2 = (float *)((int)param_2 + unaff_r5);
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == unaff_r8) break;
    param_3 = unaff_r10;
    in_r12 = unaff_r9;
    if (unaff_r6 != 0) {
      pfVar5 = unaff_r10 + 4;
      pfVar4 = unaff_r9 + 4;
      pfVar3 = param_2;
      do {
        *pfVar3 = pfVar4[-4] + *pfVar3 * pfVar5[-4];
        pfVar3[1] = pfVar4[-3] + pfVar3[1] * pfVar5[-3];
        pfVar3[2] = pfVar4[-2] + pfVar3[2] * pfVar5[-2];
        pfVar1 = pfVar5 + -1;
        pfVar2 = pfVar4 + -1;
        pfVar5 = pfVar5 + 4;
        pfVar4 = pfVar4 + 4;
        pfVar3[3] = *pfVar2 + pfVar3[3] * *pfVar1;
        pfVar3 = pfVar3 + 4;
      } while (pfVar5 != param_4);
      param_2 = (float *)((int)param_2 + unaff_r11);
      param_3 = param_6;
      in_r12 = param_5;
    }
  }
  return;
}


