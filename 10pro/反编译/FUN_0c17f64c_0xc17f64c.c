// FUN_0c17f64c @ 0xc17f64c  (FUN_0c3a2658)

int * FUN_0c17f64c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x440);
  if (piVar2 == (int *)0x0) {
    if (*(int *)(param_1 + 0x448) == 0) {
      *(undefined4 *)(param_1 + 0x444) = 0;
      *(undefined4 *)(param_1 + 0x430) = 0;
      *(int *)(param_1 + 0x448) = param_1 + 0x430;
      *(int *)(param_1 + 0x44c) = param_1 + 0x430;
    }
  }
  else if (param_2 != 0) {
    do {
      iVar1 = func_0x0c4c9518(piVar2[1],param_2);
      if (iVar1 == 0) {
        if ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0) {
          return (int *)0x0;
        }
        if (piVar2[2] == 0) {
          return (int *)0x0;
        }
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return (int *)0x0;
}


