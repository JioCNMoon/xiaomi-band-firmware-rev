// create_fixed_status_bar @ 0xc4d65bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * create_fixed_status_bar(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = _DAT_0c4d65ec;
  piVar2 = param_1 + -2;
  *param_1 = _DAT_0c4d65ec + 0x50;
  param_1[-2] = iVar1;
  func_0x0c4cabdc(piVar2);
  func_0x0c4cab98(piVar2);
  func_0x0c9c1eac(piVar2,0x50);
  return piVar2;
}


