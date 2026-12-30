// FUN_0c4c161c @ 0xc4c161c  (thumb)

char FUN_0c4c161c(char *param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    if (*param_2 << 0x1d < 0) {
      param_1[2] = '\x01';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
    }
    else {
      if (param_1[2] == '\0') {
        if (param_1[3] == '\0') {
          return cVar1;
        }
      }
      else {
        param_1[2] = '\0';
        param_1[3] = '\x01';
      }
      if (-1 < (int)((uint)(*(float *)(param_1 + 8) < 2.0) << 0x1f)) {
        param_1[3] = '\0';
        param_1[8] = '\0';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        return cVar1;
      }
      *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + (float)param_2[5] * 1e-06;
    }
    cVar1 = '\0';
  }
  return cVar1;
}


