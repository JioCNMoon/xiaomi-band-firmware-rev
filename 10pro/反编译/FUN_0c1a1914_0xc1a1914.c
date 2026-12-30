// FUN_0c1a1914 @ 0xc1a1914  (thumb)

int * FUN_0c1a1914(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0xcca8;
  piVar1 = (int *)0x2ccdf490;
  do {
    if (param_1 == iVar2) {
      return piVar1;
    }
    piVar1 = piVar1 + 4;
    iVar2 = *piVar1;
  } while (iVar2 != 0);
  return (int *)0x0;
}


