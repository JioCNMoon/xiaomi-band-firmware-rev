// FUN_0c1cfe88 @ 0xc1cfe88  (thumb)

void FUN_0c1cfe88(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  while (piVar1 = *(int **)(param_2 + 0x34), piVar1 != (int *)0x0) {
    FUN_0c1d7ece(param_2 + 0x30,piVar1);
    if ((*piVar1 != 0) && (-1 < (int)((uint)*(byte *)(piVar1 + 4) << 0x1f))) {
      FUN_0c1d8498();
    }
    FUN_0c1d9b8c(piVar1 + 2);
    FUN_0c1d8498(piVar1);
  }
  return;
}


