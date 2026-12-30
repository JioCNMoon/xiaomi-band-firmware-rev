// FUN_0c239b0c @ 0xc239b0c  (thumb)

void FUN_0c239b0c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if ((int)((uint)*(byte *)(piVar1 + 5) << 0x1f) < 0) {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
      return;
    }
    piVar1 = (int *)piVar1[1];
  } while (piVar1 != (int *)0x0);
  return;
}


