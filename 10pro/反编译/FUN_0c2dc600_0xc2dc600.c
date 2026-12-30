// FUN_0c2dc600 @ 0xc2dc600  (thumb)

float * FUN_0c2dc600(float *param_1,float *param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 1) != *(char *)(param_1 + 1)) {
    return (float *)0x0;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    if ((!NAN(*param_1)) || (!NAN(*param_2))) {
      iVar1 = (uint)(ABS(*param_1 - *param_2) < 0.0001) << 0x1f;
      if (iVar1 < 0) {
        param_1 = (float *)0x1;
      }
      if (-1 < iVar1) {
        param_1 = (float *)0x0;
      }
      return param_1;
    }
  }
  return (float *)0x1;
}


