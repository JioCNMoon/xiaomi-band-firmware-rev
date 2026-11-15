/* cpu_soft_reset @ 0xc568da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpu_soft_reset(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c568364(param_1,_DAT_0c568dc4);
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d74(3,uRam0c568dd0,uRam0c568dcc,uRam0c568dc8);
  return iVar1;
}

