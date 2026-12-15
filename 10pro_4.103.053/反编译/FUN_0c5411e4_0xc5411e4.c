// FUN_0c5411e4 @ 0xc5411e4  (thumb)

int FUN_0c5411e4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c8);
  if (piVar2 != (int *)0x0) {
    iVar1 = 0;
    do {
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
    } while (piVar2 != (int *)0x0);
    return iVar1;
  }
  return 0;
}


