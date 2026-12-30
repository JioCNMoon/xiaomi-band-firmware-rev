// FUN_0c6cfe4e @ 0xc6cfe4e  (thumb)

void FUN_0c6cfe4e(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,undefined4 param_6,float *param_7)

{
  int iVar1;
  int in_r12;
  float *in_lr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s13;
  float fVar8;
  float fVar9;
  float in_s15;
  
  fVar9 = in_s15 + *(float *)(in_r12 + 0x24) * *param_3;
  in_lr[1] = fVar9;
  fVar9 = fVar9 + *(float *)(in_r12 + 0x2c) * param_3[1];
  in_lr[1] = fVar9;
  fVar8 = in_s13 + *(float *)(in_r12 + 0x70);
  *in_lr = fVar8;
  fVar9 = fVar9 + *(float *)(in_r12 + 0x74);
  in_lr[1] = fVar9;
  fVar6 = *param_4;
  fVar2 = *(float *)(in_r12 + 0x54);
  fVar7 = param_4[1];
  fVar3 = *(float *)(in_r12 + 0x5c);
  fVar4 = *(float *)(in_r12 + 0x7c);
  fVar5 = param_7[1];
  *in_lr = fVar8 + *param_7 *
                   (in_s15 + *(float *)(in_r12 + 0x50) * fVar6 + *(float *)(in_r12 + 0x58) * fVar7 +
                   *(float *)(in_r12 + 0x78));
  in_lr[1] = fVar9 + fVar5 * (in_s15 + fVar6 * fVar2 + fVar7 * fVar3 + fVar4);
  iVar1 = 0;
  do {
    fVar2 = (float)_fusion_lyra_service_online(*in_lr);
    iVar1 = iVar1 + 1;
    *in_lr = fVar2;
    in_lr = in_lr + 1;
  } while (iVar1 != 2);
  return;
}


