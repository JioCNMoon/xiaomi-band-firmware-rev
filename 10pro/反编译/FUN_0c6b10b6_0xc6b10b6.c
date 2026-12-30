// FUN_0c6b10b6 @ 0xc6b10b6  (thumb)

void FUN_0c6b10b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 != 0) {
    iVar3 = param_2 * 0x14 + param_1;
    iVar2 = param_2 * 0x28 + param_1;
    iVar1 = *(int *)(iVar3 + 0x144);
    *(int *)(iVar2 + 0x2c4) = iVar1;
    fVar5 = *(float *)(iVar3 + 0x13c);
    fVar4 = -fVar5;
    *(float *)(iVar2 + 0x2cc) = fVar4;
    if ((int)((uint)(fVar4 < *(float *)(iVar2 + 0x2d4)) << 0x1f) < 0) {
      *(float *)(iVar2 + 0x2d4) = fVar4;
    }
    fVar5 = fVar5 + *(float *)(param_2 * 0x28 + param_1 + 0x2c8);
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = -fVar5;
    }
    param_1 = param_2 * 0x28 + param_1;
    *(float *)(param_1 + 0x2e4) = fVar5;
    *(float *)(param_1 + 0x2e0) =
         (float)(uint)(iVar1 - *(int *)(param_1 + 0x2d8)) /
         (float)(uint)(iVar1 - *(int *)(param_1 + 0x2c0));
  }
  return;
}


