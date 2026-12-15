// parse_first_row @ 0xc4ca601  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * parse_first_row(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = _DAT_0c4ca62c;
  piVar2 = param_1 + -2;
  *param_1 = _DAT_0c4ca62c + 0x68;
  param_1[-2] = iVar1;
  func_0x0c4c8920(piVar2);
  func_0x0c9c1eac(piVar2,400);
  return piVar2;
}


