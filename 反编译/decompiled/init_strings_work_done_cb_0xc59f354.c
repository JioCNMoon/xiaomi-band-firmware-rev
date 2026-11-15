/* init_strings_work_done_cb @ 0xc59f354 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_strings_work_done_cb(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  
  piVar1 = _DAT_0c59f36c;
  if (*_DAT_0c59f36c != 0) {
    return;
  }
  iVar2 = func_0x0c9e509c(_DAT_0c59f374,_DAT_0c59f370,0,in_r3,in_r3);
  *piVar1 = iVar2;
  return;
}

