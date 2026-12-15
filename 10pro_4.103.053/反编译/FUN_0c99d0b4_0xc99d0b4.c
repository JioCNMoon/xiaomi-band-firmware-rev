// FUN_0c99d0b4 @ 0xc99d0b4  (thumb)

int * FUN_0c99d0b4(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    return param_1;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0ca46224(iVar1);
    FUN_0ca57f88(iVar1);
    *param_1 = 0;
    return (int *)0x0;
  }
  return (int *)0x1;
}


