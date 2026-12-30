// FUN_0c6cfd58 @ 0xc6cfd58  (thumb)

void FUN_0c6cfd58(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  *param_2 = 0.0;
  fVar2 = *param_1 * *param_3 + 0.0;
  *param_2 = fVar2;
  fVar2 = fVar2 + param_1[2] * param_3[1];
  param_2[1] = 0.0;
  *param_2 = fVar2;
  fVar3 = param_1[1] * *param_3 + 0.0;
  param_2[1] = fVar3;
  fVar3 = fVar3 + param_1[3] * param_3[1];
  param_2[1] = fVar3;
  fVar2 = param_1[0xc] * *param_4 + 0.0 + param_1[0xe] * param_4[1] + fVar2;
  fVar3 = *param_4 * param_1[0xd] + 0.0 + param_4[1] * param_1[0xf] + fVar3;
  *param_2 = fVar2;
  param_2[1] = fVar3;
  *param_2 = param_1[0x18] + fVar2;
  param_2[1] = param_1[0x19] + fVar3;
  iVar1 = 0;
  do {
    fVar2 = (float)bes_nand_markbad(-*param_2);
    iVar1 = iVar1 + 1;
    *param_2 = 1.0 / (fVar2 + 1.0);
    param_2 = param_2 + 1;
  } while (iVar1 != 2);
  return;
}


