// _requestCacheMap @ 0xc2f73e0  (thumb)

int _requestCacheMap(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = 0;
    for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      param_1 = param_1 + *(int *)(piVar1[0x21] + 8);
    }
  }
  return param_1;
}


