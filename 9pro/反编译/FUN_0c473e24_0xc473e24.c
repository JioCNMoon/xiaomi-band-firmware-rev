// FUN_0c473e24 @ 0xc473e24  (thumb)

void FUN_0c473e24(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((param_1 != 0) && (piVar1 = (int *)FUN_0c071170(0x10), piVar1 != (int *)0x0)) {
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    piVar1[1] = *(int *)(param_1 + 0x9c);
    *piVar1 = param_1 + 0x98;
    **(int **)(param_1 + 0x9c) = (int)piVar1;
    *(int **)(param_1 + 0x9c) = piVar1;
  }
  return;
}


