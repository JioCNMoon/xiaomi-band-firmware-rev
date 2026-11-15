/* get_parent @ 0xc3fdd88 */

/* WARNING: Removing unreachable block (ram,0x0c3fddc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_parent(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iStack_110;
  byte bStack_10c;
  undefined4 uStack_c;
  
  uStack_c = param_2[1];
  iVar1 = func_0x0c31ae04(_DAT_0c3fddd0,&iStack_110,_DAT_0c3fddcc,*param_2);
  if (-1 < iVar1) {
    if ((iStack_110 != _DAT_0c3fddd4) || (bStack_10c != 0)) {
      bStack_10c = 1;
    }
    bRam0000001c = bStack_10c ^ 1;
    func_0x0c9a5654();
  }
  return;
}

