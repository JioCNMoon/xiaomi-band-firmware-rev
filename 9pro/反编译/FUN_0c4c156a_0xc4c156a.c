// FUN_0c4c156a @ 0xc4c156a  (thumb)

undefined4 FUN_0c4c156a(float param_1,float param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_4 + 0xc);
  *param_3 = *param_3 + *(float *)(param_4 + 8);
  fVar2 = *(float *)(param_4 + 0x10);
  param_3[1] = param_3[1] + fVar1;
  fVar3 = *(float *)(param_4 + 0x14);
  param_3[2] = param_3[2] + fVar2;
  fVar2 = fVar3 + param_3[3];
  param_3[3] = fVar2;
  fVar1 = (float)((int)param_3[4] + 1);
  param_3[4] = fVar1;
  if ((fVar3 == param_2 || fVar3 < param_2 != (NAN(fVar3) || NAN(param_2))) ||
     (-1 < (int)((uint)(fVar3 < param_1) << 0x1f))) {
    if (((fVar2 == param_2 || fVar2 < param_2 != (NAN(fVar2) || NAN(param_2))) ||
        (-1 < (int)((uint)(fVar2 < param_1) << 0x1f))) && ((int)fVar1 < 5)) {
      return 0;
    }
    fVar1 = 1.0 / (float)(longlong)(int)fVar1;
    *param_3 = *param_3 * fVar1;
    param_3[1] = param_3[1] * fVar1;
    param_3[2] = param_3[2] * fVar1;
  }
  return 1;
}


