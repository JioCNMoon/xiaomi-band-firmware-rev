// FUN_0c3075b8 @ 0xc3075b8  (thumb)

int FUN_0c3075b8(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  piVar2 = *(int **)(param_1 + iVar1 + 0x16c);
  while( true ) {
    if ((int *)(param_1 + iVar1 + 0x16c) == piVar2) {
      return 0;
    }
    if (piVar2[9] == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  if ((int)((uint)*(byte *)((int)piVar2 + -0xb) << 0x1e) < 0) {
    return 0;
  }
  return (int)(piVar2 + -3);
}


