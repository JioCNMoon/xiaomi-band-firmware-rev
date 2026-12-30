// FUN_0c47575e @ 0xc47575e  (thumb)

void FUN_0c47575e(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_0c12d15a(param_1 + 8,piVar1,0);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  *(undefined4 *)(param_2 + 0x2b0) = 0;
  return;
}


