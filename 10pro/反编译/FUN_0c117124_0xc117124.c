// FUN_0c117124 @ 0xc117124  (thumb)

int FUN_0c117124(int param_1,uint param_2)

{
  int *piVar1;
  
  param_1 = param_1 + ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  piVar1 = *(int **)(param_1 + 0x16c);
  while( true ) {
    if ((int *)(param_1 + 0x16c) == piVar1) {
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


