// FUN_0c6b70c0 @ 0xc6b70c0  (thumb)

float FUN_0c6b70c0(int param_1,uint param_2)

{
  float *pfVar1;
  float fVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    fVar2 = 0.0;
  }
  else {
    FUN_0c6b7022(param_1,0,param_2 - 1 & 0xffff,param_2);
    if ((int)(param_2 << 0x1f) < 0) {
      fVar2 = *(float *)(param_1 + ((int)(param_2 - 1) >> 1) * 4);
    }
    else {
      pfVar1 = (float *)(param_1 + (param_2 >> 1) * 4);
      fVar2 = (pfVar1[-1] + *pfVar1) * 0.5;
    }
  }
  return fVar2;
}


