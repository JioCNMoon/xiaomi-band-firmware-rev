// FUN_0c807fe0 @ 0xc807fe0  (thumb)

void FUN_0c807fe0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c8056e4();
    }
    FUN_0ca57f88(piVar1);
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


