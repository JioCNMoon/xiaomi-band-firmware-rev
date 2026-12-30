// FUN_0c6cfc9e @ 0xc6cfc9e  (thumb)

void FUN_0c6cfc9e(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  float *in_r12;
  float fVar2;
  float fVar3;
  float in_s15;
  
  *in_r12 = in_s15;
  fVar2 = in_s15 + *(float *)(param_1 + 0x10) * *param_3;
  *in_r12 = fVar2;
  fVar2 = fVar2 + *(float *)(param_1 + 0x18) * param_3[1];
  in_r12[1] = in_s15;
  *in_r12 = fVar2;
  fVar3 = in_s15 + *(float *)(param_1 + 0x14) * *param_3;
  in_r12[1] = fVar3;
  fVar3 = fVar3 + *(float *)(param_1 + 0x1c) * param_3[1];
  in_r12[1] = fVar3;
  fVar2 = in_s15 + *(float *)(param_1 + 0x40) * *param_4 + *(float *)(param_1 + 0x48) * param_4[1] +
          fVar2;
  fVar3 = in_s15 + *param_4 * *(float *)(param_1 + 0x44) + param_4[1] * *(float *)(param_1 + 0x4c) +
          fVar3;
  *in_r12 = fVar2;
  in_r12[1] = fVar3;
  *in_r12 = *(float *)(param_1 + 0x68) + fVar2;
  in_r12[1] = *(float *)(param_1 + 0x6c) + fVar3;
  iVar1 = 0;
  do {
    fVar2 = (float)bes_nand_markbad(-*in_r12);
    iVar1 = iVar1 + 1;
    *in_r12 = 1.0 / (fVar2 + 1.0);
    in_r12 = in_r12 + 1;
  } while (iVar1 != 2);
  return;
}


