// get_battery_present @ 0xc832495  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_present(void)

{
  int iVar1;
  
  if (*_DAT_0c832500 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c83251c,_DAT_0c832518,_DAT_0c832514,_DAT_0c832510);
    return;
  }
  iVar1 = func_0x0c895d3c();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x30) == 0)) ||
     (iVar1 = func_0x0c597210(*(int *)(iVar1 + 0x30),1), iVar1 == 0)) {
    *_DAT_0c83250c = 0;
  }
  else {
    func_0x0c596ea8(iVar1,0,0,1);
    func_0x0c595e50(iVar1,_DAT_0c832504,0xd,0);
    if (*_DAT_0c832508 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c596708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c59670c)(*_DAT_0c832508,0xff,0);
      return;
    }
  }
  return;
}


