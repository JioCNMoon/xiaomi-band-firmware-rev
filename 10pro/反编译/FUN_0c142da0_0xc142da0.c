// FUN_0c142da0 @ 0xc142da0  (thumb)

void FUN_0c142da0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  while ((piVar1 != (int *)0x0 && (-1 < (int)((uint)*(byte *)(piVar1 + 1) << 0x1d)))) {
    piVar1 = (int *)*piVar1;
  }
  return;
}


