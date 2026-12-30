// FUN_0c6ce444 @ 0xc6ce444  (thumb)

void FUN_0c6ce444(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  FUN_0c6cdeac(*(undefined4 *)(param_3 + 0x1084),*(undefined4 *)(param_3 + 0x1080),param_3,
               param_3 + 0x1088,param_1,param_2,0x42,0x20);
  fVar5 = (float)FUN_0c6cd9fc(param_2,0x20);
  fVar6 = (float)FUN_0c6cda74(fVar5 * 0.03125,param_2,0x20);
  fVar6 = (float)FUN_0c36f0d8(fVar6 * 0.03125 + 1e-05);
  pfVar2 = (float *)(param_3 + 0x1108);
  pfVar4 = param_2;
  do {
    *pfVar4 = pfVar2[0x20] + ((*pfVar4 - fVar5 * 0.03125) / fVar6) * *pfVar2;
    pfVar4 = pfVar4 + 1;
    pfVar2 = pfVar2 + 1;
  } while (param_2 + 0x20 != pfVar4);
  fVar5 = *(float *)(param_3 + 0x1208);
  iVar3 = 0;
  do {
    fVar6 = *param_2;
    iVar1 = (uint)(fVar6 < 0.0) << 0x1f;
    if (iVar1 < 0) {
      fVar6 = fVar6 * fVar5;
    }
    iVar3 = iVar3 + 1;
    if (iVar1 < 0) {
      *param_2 = fVar6;
    }
    param_2 = param_2 + 1;
  } while (iVar3 != 0x20);
  return;
}


