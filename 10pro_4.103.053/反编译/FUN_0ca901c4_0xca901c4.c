// FUN_0ca901c4 @ 0xca901c4  (thumb)

int * FUN_0ca901c4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0xcca8;
  piVar1 = (int *)0x2ce37d50;
  do {
    if (param_1 == iVar2) {
      return piVar1;
    }
    piVar1 = piVar1 + 4;
    iVar2 = *piVar1;
  } while (iVar2 != 0);
  return (int *)0x0;
}


