// FUN_0c6cfe18 @ 0xc6cfe18  (thumb)

void FUN_0c6cfe18(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *param_2 = 0.0;
  fVar8 = *(float *)(param_1 + 0x20) * *param_3 + 0.0;
  *param_2 = fVar8;
  fVar8 = fVar8 + *(float *)(param_1 + 0x28) * param_3[1];
  param_2[1] = 0.0;
  *param_2 = fVar8;
  fVar9 = *(float *)(param_1 + 0x24) * *param_3 + 0.0;
  param_2[1] = fVar9;
  fVar9 = fVar9 + *(float *)(param_1 + 0x2c) * param_3[1];
  param_2[1] = fVar9;
  fVar8 = fVar8 + *(float *)(param_1 + 0x70);
  *param_2 = fVar8;
  fVar9 = fVar9 + *(float *)(param_1 + 0x74);
  param_2[1] = fVar9;
  fVar6 = *param_4;
  fVar2 = *(float *)(param_1 + 0x54);
  fVar7 = param_4[1];
  fVar3 = *(float *)(param_1 + 0x5c);
  fVar4 = *(float *)(param_1 + 0x7c);
  fVar5 = param_5[1];
  *param_2 = fVar8 + *param_5 *
                     (*(float *)(param_1 + 0x50) * fVar6 + 0.0 + *(float *)(param_1 + 0x58) * fVar7
                     + *(float *)(param_1 + 0x78));
  param_2[1] = fVar9 + fVar5 * (fVar6 * fVar2 + 0.0 + fVar7 * fVar3 + fVar4);
  iVar1 = 0;
  do {
    fVar2 = (float)_fusion_lyra_service_online(*param_2);
    iVar1 = iVar1 + 1;
    *param_2 = fVar2;
    param_2 = param_2 + 1;
  } while (iVar1 != 2);
  return;
}


