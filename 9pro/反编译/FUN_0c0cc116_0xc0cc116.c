// FUN_0c0cc116 @ 0xc0cc116  (thumb)

int * FUN_0c0cc116(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x9c);
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar1 <= piVar2) {
      return (int *)0x0;
    }
    if ((*piVar2 == param_2) && (piVar2[3] != 0)) break;
    piVar2 = piVar2 + 4;
  }
  return piVar2;
}


