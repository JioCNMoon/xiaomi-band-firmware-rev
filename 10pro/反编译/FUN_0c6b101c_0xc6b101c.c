// FUN_0c6b101c @ 0xc6b101c  (thumb)

void FUN_0c6b101c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 4);
    param_2[1] = iVar2;
    fVar4 = *(float *)(param_1 + 0xc);
    param_2[3] = (int)fVar4;
    iVar1 = (uint)((float)param_2[4] < *(float *)(param_1 + 0x10)) << 0x1f;
    if (iVar1 < 0) {
      param_2[4] = (int)*(float *)(param_1 + 0x10);
      param_3 = *(int *)(param_1 + 0x18);
    }
    fVar3 = (float)param_2[5];
    if (iVar1 < 0) {
      param_2[6] = param_3;
    }
    fVar5 = *(float *)(param_1 + 0x14);
    if (fVar3 != fVar5 && fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5))) {
      param_2[5] = (int)fVar5;
    }
    fVar4 = (float)param_2[2] - fVar4;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = -fVar4;
    }
    param_2[9] = (int)fVar4;
    param_2[7] = (int)(((float)param_2[7] + *(float *)(param_1 + 0x1c)) * 0.5);
    param_2[8] = (int)((float)(uint)(iVar2 - param_2[6]) / (float)(uint)(iVar2 - *param_2));
  }
  return;
}


