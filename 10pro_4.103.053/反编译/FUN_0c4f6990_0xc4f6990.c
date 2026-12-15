// FUN_0c4f6990 @ 0xc4f6990  (thumb)

float FUN_0c4f6990(undefined4 param_1,float *param_2)

{
  float fVar1;
  
  switch(param_1) {
  case 0:
    goto code_r0x0c4f69c0;
  default:
    fVar1 = *param_2;
    if (fVar1 != 0.0) {
      fVar1 = 1.4013e-45;
    }
    return fVar1;
  case 4:
    if (!NAN(*param_2)) {
      return (float)(uint)(*param_2 != 0.0);
    }
code_r0x0c4f69c0:
    return 0.0;
  case 5:
    fVar1 = (float)(uint)*(byte *)*param_2;
    if (fVar1 != 0.0) {
      fVar1 = 1.4013e-45;
    }
    return fVar1;
  }
}


