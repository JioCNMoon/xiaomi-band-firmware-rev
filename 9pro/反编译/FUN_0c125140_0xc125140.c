// FUN_0c125140 @ 0xc125140  (thumb)

void FUN_0c125140(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x968);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(byte *)(*piVar1 + 0x20) == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_0c12d15a(param_1 + 0x968,piVar1,0);
  return;
}


