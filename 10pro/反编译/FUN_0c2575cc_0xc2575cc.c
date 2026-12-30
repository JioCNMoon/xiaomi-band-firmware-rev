// FUN_0c2575cc @ 0xc2575cc  (thumb)

void FUN_0c2575cc(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x978);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(byte *)(*piVar1 + 0x20) == param_2) {
      FUN_0c250450(param_1 + 0x978,piVar1,0);
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}


