// FUN_0cb07e04 @ 0xcb07e04  (thumb)

void FUN_0cb07e04(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  FUN_0cb075a8(*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x2c),param_3,
               param_3 + 0x34,param_1,param_2,7,3);
  fVar3 = (float)FUN_0cb070f8(param_2,3);
  fVar3 = fVar3 / 3.0;
  fVar4 = (float)FUN_0cb07170(fVar3,param_2,3);
  fVar4 = (float)FUN_0c5614a8(fVar4 / 3.0 + 1e-05);
  *param_2 = *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x40) * ((*param_2 - fVar3) / fVar4);
  param_2[1] = *(float *)(param_3 + 0x50) +
               ((param_2[1] - fVar3) / fVar4) * *(float *)(param_3 + 0x44);
  param_2[2] = *(float *)(param_3 + 0x54) +
               ((param_2[2] - fVar3) / fVar4) * *(float *)(param_3 + 0x48);
  fVar3 = *(float *)(param_3 + 0x58);
  iVar2 = 0;
  do {
    fVar4 = *param_2;
    iVar1 = (uint)(fVar4 < 0.0) << 0x1f;
    if (iVar1 < 0) {
      fVar4 = fVar4 * fVar3;
    }
    iVar2 = iVar2 + 1;
    if (iVar1 < 0) {
      *param_2 = fVar4;
    }
    param_2 = param_2 + 1;
  } while (iVar2 != 3);
  return;
}


