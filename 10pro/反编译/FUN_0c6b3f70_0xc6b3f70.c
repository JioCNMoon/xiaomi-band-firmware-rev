// FUN_0c6b3f70 @ 0xc6b3f70  (thumb)

void FUN_0c6b3f70(float param_1,float *param_2,byte *param_3,float *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  float fVar3;
  
  if (param_2 != (float *)0x0) {
    pbVar2 = param_3 + param_5;
    for (; param_3 != pbVar2; param_3 = param_3 + 1) {
      bVar1 = *param_3;
      fVar3 = *param_4;
      param_4 = param_4 + 1;
      *param_2 = *param_2 + param_1;
      param_2[1] = param_2[1] + (float)bVar1 * param_1;
      param_2[2] = param_2[2] + (float)*param_3 * (float)bVar1 * param_1;
      param_2[4] = param_2[4] + fVar3 * param_1;
      param_2[3] = param_2[3] + (float)*param_3 * fVar3 * param_1;
    }
  }
  return;
}


