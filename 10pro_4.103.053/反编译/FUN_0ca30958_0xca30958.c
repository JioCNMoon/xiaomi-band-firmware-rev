// FUN_0ca30958 @ 0xca30958  (thumb)

int FUN_0ca30958(int param_1,uint param_2)

{
  int *piVar1;
  
  param_1 = param_1 + ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  piVar1 = *(int **)(param_1 + 0x174);
  while( true ) {
    if ((int *)(param_1 + 0x174) == piVar1) {
      return 0;
    }
    if (piVar1[9] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  if ((int)((uint)*(byte *)((int)piVar1 + -0xb) << 0x1e) < 0) {
    return 0;
  }
  return (int)(piVar1 + -3);
}


