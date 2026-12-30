// FUN_0c016264 @ 0xc016264  (thumb)

float * FUN_0c016264(float *param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 != (float *)0x0) {
    if (param_2 != 0) {
      fVar4 = *param_1;
      param_1 = param_1 + 1;
      pfVar1 = (float *)0x0;
      for (uVar2 = 1; (int)uVar2 < param_2; uVar2 = uVar2 + 1) {
        fVar3 = *param_1;
        param_1 = param_1 + 1;
        if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
          pfVar1 = (float *)(uVar2 & 0xff);
          fVar4 = fVar3;
        }
      }
      return pfVar1;
    }
    param_1 = (float *)0x0;
  }
  return param_1;
}


