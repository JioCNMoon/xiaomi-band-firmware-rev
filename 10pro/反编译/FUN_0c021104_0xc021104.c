// FUN_0c021104 @ 0xc021104  (thumb)

undefined4 FUN_0c021104(float param_1,float param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  if (((0.0 < param_1) && (0.0 < param_2)) && (param_4 != 0)) {
    if (param_3 == 0) {
      fVar1 = param_1 * 32.6936 + param_2 * 0.2085 + -(float)(longlong)param_4 * 0.0153;
      fVar2 = 142.1859;
    }
    else {
      if (param_3 != 1) {
        return 1;
      }
      fVar1 = param_1 * 31.0714 + param_2 * 0.3484 + -(float)(longlong)param_4 * 0.2519;
      fVar2 = 62.7689;
    }
    *param_5 = (fVar1 - fVar2) / 86400.0;
    return 0;
  }
  return 2;
}


