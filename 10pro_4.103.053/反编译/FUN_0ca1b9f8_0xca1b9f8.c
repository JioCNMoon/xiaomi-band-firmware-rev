// FUN_0ca1b9f8 @ 0xca1b9f8  (thumb)

undefined4 FUN_0ca1b9f8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (piVar2 == param_2) {
    piVar1 = (int *)(param_1 + 0x28);
  }
  else {
    do {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    } while (param_2 != piVar2);
  }
  *piVar1 = *param_2;
  return 0;
}


