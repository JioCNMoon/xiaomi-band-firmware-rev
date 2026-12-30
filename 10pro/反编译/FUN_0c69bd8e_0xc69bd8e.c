// FUN_0c69bd8e @ 0xc69bd8e  (thumb)

void FUN_0c69bd8e(float *param_1,float *param_2,int param_3,float *param_4,undefined4 param_5,
                 float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float *in_r12;
  float *in_lr;
  float fVar3;
  float fVar4;
  float in_s15;
  float fVar5;
  
  do {
    in_r12[-1] = in_s15;
    fVar5 = in_s15 + param_4[-3] * param_2[-3];
    in_r12[-1] = fVar5;
    fVar5 = fVar5 + param_4[-2] * param_2[-2];
    in_r12[-1] = fVar5;
    fVar5 = fVar5 + param_4[-1] * param_2[-1];
    param_4 = param_4 + 4;
    param_2 = param_2 + 4;
    in_r12[-1] = fVar5;
    if (param_4 == in_lr) {
      param_1 = (float *)((int)param_1 + unaff_r11);
      pfVar2 = param_6;
      do {
        pfVar1 = param_1;
        if (unaff_r7 != 0) {
          fVar5 = in_r12[-1];
          pfVar1 = (float *)((int)param_1 + unaff_r6);
          do {
            fVar3 = *param_1;
            param_1 = param_1 + 1;
            fVar4 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            fVar5 = fVar5 + fVar3 * fVar4;
            in_r12[-1] = fVar5;
          } while (param_1 != pfVar1);
        }
        param_1 = pfVar1;
        if (unaff_r9 == param_3 + 1) {
          return;
        }
        param_3 = param_3 + 1;
        fVar5 = *unaff_r4;
        unaff_r4 = unaff_r4 + 1;
        *in_r12 = fVar5;
        in_r12 = in_r12 + 1;
        pfVar2 = unaff_r8;
      } while (unaff_r5 == 0);
      param_4 = param_1 + 4;
      param_2 = unaff_r8 + 4;
      in_lr = (float *)((int)param_1 + unaff_r10);
    }
    in_s15 = fVar5 + param_4[-4] * param_2[-4];
  } while( true );
}


