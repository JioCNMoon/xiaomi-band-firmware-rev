// FUN_0c2af5d4 @ 0xc2af5d4  (thumb)

int * FUN_0c2af5d4(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 0) && (piVar1 = (int *)(*pcRam200d3018)(0x170), piVar1 != (int *)0x0)) {
    func_0x0c596e18(piVar1,0,0x170);
    *piVar1 = param_1;
    piVar1[0x5a] = 1;
    if (*(int *)(param_1 + 8) == 0) {
      *(int **)(param_1 + 4) = piVar1;
    }
    else {
      *(int **)(*(int *)(param_1 + 8) + 4) = piVar1;
    }
    *(int **)(param_1 + 8) = piVar1;
    return piVar1;
  }
  return (int *)0x0;
}


