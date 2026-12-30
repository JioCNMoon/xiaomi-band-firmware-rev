// FUN_0c6b103c @ 0xc6b103c  (thumb)

void FUN_0c6b103c(int param_1,int *param_2,int param_3,int param_4)

{
  int in_fpscr;
  float fVar1;
  float in_s14;
  int in_s15;
  float fVar2;
  
  if (in_fpscr < 0) {
    param_2[4] = in_s15;
    param_3 = *(int *)(param_1 + 0x18);
  }
  fVar1 = (float)param_2[5];
  if (in_fpscr < 0) {
    param_2[6] = param_3;
  }
  fVar2 = *(float *)(param_1 + 0x14);
  if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    param_2[5] = (int)fVar2;
  }
  fVar1 = (float)param_2[2] - in_s14;
  if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
    fVar1 = -fVar1;
  }
  param_2[9] = (int)fVar1;
  param_2[7] = (int)(((float)param_2[7] + *(float *)(param_1 + 0x1c)) * 0.5);
  param_2[8] = (int)((float)(uint)(param_4 - param_2[6]) / (float)(uint)(param_4 - *param_2));
  return;
}


