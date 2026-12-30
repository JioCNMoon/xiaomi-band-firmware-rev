// FUN_0c6ceb08 @ 0xc6ceb08  (thumb)

void FUN_0c6ceb08(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  FUN_0c6cdca8(*(undefined4 *)(param_3 + 0x804),*(undefined4 *)(param_3 + 0x800),param_3,
               param_3 + 0x808,param_1,param_2,0x20,0x40);
  fVar5 = (float)FUN_0c6cd9fc(param_2,0x40);
  fVar6 = (float)FUN_0c6cda74(fVar5 * 0.015625,param_2,0x40);
  fVar6 = (float)FUN_0c36f0d8(fVar6 * 0.015625 + 1e-05);
  pfVar3 = param_2;
  pfVar4 = (float *)(param_3 + 0x908);
  do {
    *pfVar3 = pfVar4[0x40] + ((*pfVar3 - fVar5 * 0.015625) / fVar6) * *pfVar4;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  } while (param_2 + 0x40 != pfVar3);
  fVar5 = *(float *)(param_3 + 0xb08);
  iVar2 = 0;
  do {
    fVar6 = *param_2;
    iVar1 = (uint)(fVar6 < 0.0) << 0x1f;
    if (iVar1 < 0) {
      fVar6 = fVar6 * fVar5;
    }
    iVar2 = iVar2 + 1;
    if (iVar1 < 0) {
      *param_2 = fVar6;
    }
    param_2 = param_2 + 1;
  } while (iVar2 != 0x40);
  return;
}


