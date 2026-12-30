// FUN_0c6cfc98 @ 0xc6cfc98  (thumb)

void FUN_0c6cfc98(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  *param_2 = 0.0;
  fVar2 = *(float *)(param_1 + 0x10) * *param_3 + 0.0;
  *param_2 = fVar2;
  fVar2 = fVar2 + *(float *)(param_1 + 0x18) * param_3[1];
  param_2[1] = 0.0;
  *param_2 = fVar2;
  fVar3 = *(float *)(param_1 + 0x14) * *param_3 + 0.0;
  param_2[1] = fVar3;
  fVar3 = fVar3 + *(float *)(param_1 + 0x1c) * param_3[1];
  param_2[1] = fVar3;
  fVar2 = *(float *)(param_1 + 0x40) * *param_4 + 0.0 + *(float *)(param_1 + 0x48) * param_4[1] +
          fVar2;
  fVar3 = *param_4 * *(float *)(param_1 + 0x44) + 0.0 + param_4[1] * *(float *)(param_1 + 0x4c) +
          fVar3;
  *param_2 = fVar2;
  param_2[1] = fVar3;
  *param_2 = *(float *)(param_1 + 0x68) + fVar2;
  param_2[1] = *(float *)(param_1 + 0x6c) + fVar3;
  iVar1 = 0;
  do {
    fVar2 = (float)bes_nand_markbad(-*param_2);
    iVar1 = iVar1 + 1;
    *param_2 = 1.0 / (fVar2 + 1.0);
    param_2 = param_2 + 1;
  } while (iVar1 != 2);
  return;
}


