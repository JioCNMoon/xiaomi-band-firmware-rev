// FUN_0c0a0966 @ 0xc0a0966  (thumb)

int FUN_0c0a0966(int *param_1)

{
  int *piVar1;
  
  if (((param_1[0x10] != 0) && (piVar1 = *(int **)(param_1[0x10] + 0x220), piVar1 != (int *)0x0)) ||
     (piVar1 = *(int **)(*param_1 + 0x6c), piVar1 != (int *)0x0)) {
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}


