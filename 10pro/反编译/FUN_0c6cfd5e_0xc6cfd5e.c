// FUN_0c6cfd5e @ 0xc6cfd5e  (thumb)

void FUN_0c6cfd5e(float *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  float *in_r12;
  float fVar2;
  float fVar3;
  float in_s15;
  
  *in_r12 = in_s15;
  fVar2 = in_s15 + *param_1 * *param_3;
  *in_r12 = fVar2;
  fVar2 = fVar2 + param_1[2] * param_3[1];
  in_r12[1] = in_s15;
  *in_r12 = fVar2;
  fVar3 = in_s15 + param_1[1] * *param_3;
  in_r12[1] = fVar3;
  fVar3 = fVar3 + param_1[3] * param_3[1];
  in_r12[1] = fVar3;
  fVar2 = in_s15 + param_1[0xc] * *param_4 + param_1[0xe] * param_4[1] + fVar2;
  fVar3 = in_s15 + *param_4 * param_1[0xd] + param_4[1] * param_1[0xf] + fVar3;
  *in_r12 = fVar2;
  in_r12[1] = fVar3;
  *in_r12 = param_1[0x18] + fVar2;
  in_r12[1] = param_1[0x19] + fVar3;
  iVar1 = 0;
  do {
    fVar2 = (float)bes_nand_markbad(-*in_r12);
    iVar1 = iVar1 + 1;
    *in_r12 = 1.0 / (fVar2 + 1.0);
    in_r12 = in_r12 + 1;
  } while (iVar1 != 2);
  return;
}


