// get_battery_present @ 0xc832329  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_present(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c597210(param_1,1);
  if (iVar1 == 0) {
    uVar2 = _DAT_0c83236c;
  }
  else {
    iVar1 = func_0x0c597210(iVar1,0);
    if (iVar1 != 0) {
      iVar1 = func_0x0c597788();
      if (iVar1 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c595e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e0c)();
      return;
    }
    uVar2 = _DAT_0c83237c;
  }
  func_0x0ca4ef40(3,0,_DAT_0c832378,_DAT_0c832374,_DAT_0c832370,uVar2);
  return;
}


