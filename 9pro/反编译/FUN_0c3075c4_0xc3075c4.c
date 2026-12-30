// FUN_0c3075c4 @ 0xc3075c4  (thumb)

int FUN_0c3075c4(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + param_4 * param_3 + 0x16c);
  while( true ) {
    if ((int *)(param_1 + param_4 * param_3 + 0x16c) == piVar1) {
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


