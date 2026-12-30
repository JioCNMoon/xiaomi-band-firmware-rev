// FUN_0c466578 @ 0xc466578  (thumb)

void FUN_0c466578(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(unaff_r5 + 0x1b4);
  iVar3 = param_3 * param_2 + param_1;
  fVar4 = -fVar5;
  iVar2 = *(int *)(unaff_r5 + 0x1bc);
  if ((int)((uint)(fVar4 < *(float *)(iVar3 + 0x34c)) << 0x1f) < 0) {
    *(float *)(iVar3 + 0x34c) = fVar4;
  }
  *(float *)(iVar3 + 0x344) = fVar4;
  fVar5 = fVar5 + *(float *)(param_3 * param_2 + param_1 + 0x340);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  param_1 = param_2 * 0x28 + param_1;
  iVar1 = *(int *)(param_1 + 0x350);
  *(int *)(iVar3 + 0x33c) = iVar2;
  *(float *)(param_1 + 0x35c) = fVar5;
  *(float *)(param_1 + 0x358) =
       (float)(uint)(iVar2 - iVar1) / (float)(uint)(iVar2 - *(int *)(param_1 + 0x338));
  return;
}


