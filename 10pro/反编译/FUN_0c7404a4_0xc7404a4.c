// FUN_0c7404a4 @ 0xc7404a4  (thumb)

int * FUN_0c7404a4(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)*puRam2013bdbc;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      do {
        if (*(ushort *)(piVar1 + 0x1d) == param_2) {
          return piVar1;
        }
        piVar1 = (int *)piVar1[-2];
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        if ((param_1 == *piVar1) && (*(ushort *)(piVar1 + 0x1d) == param_2)) {
          return piVar1;
        }
        piVar1 = (int *)piVar1[-2];
      } while (piVar1 != (int *)0x0);
    }
  }
  return piVar1;
}


