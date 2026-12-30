// FUN_0c46656e @ 0xc46656e  (thumb)

void FUN_0c46656e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = param_2 * 0x14 + param_1;
  fVar5 = *(float *)(iVar3 + 0x1b4);
  iVar2 = param_2 * 0x28 + param_1;
  fVar4 = -fVar5;
  iVar3 = *(int *)(iVar3 + 0x1bc);
  if ((int)((uint)(fVar4 < *(float *)(iVar2 + 0x34c)) << 0x1f) < 0) {
    *(float *)(iVar2 + 0x34c) = fVar4;
  }
  *(float *)(iVar2 + 0x344) = fVar4;
  fVar5 = fVar5 + *(float *)(param_2 * 0x28 + param_1 + 0x340);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  param_1 = param_2 * 0x28 + param_1;
  iVar1 = *(int *)(param_1 + 0x350);
  *(int *)(iVar2 + 0x33c) = iVar3;
  *(float *)(param_1 + 0x35c) = fVar5;
  *(float *)(param_1 + 0x358) =
       (float)(uint)(iVar3 - iVar1) / (float)(uint)(iVar3 - *(int *)(param_1 + 0x338));
  return;
}


