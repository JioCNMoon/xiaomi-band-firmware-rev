/* F8a @ 0xc020850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 F8a(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (_DAT_0c020ab4 == 0) {
    uVar1 = 2;
  }
  else if (param_2 == 0) {
    func_0x0c029618(2,_DAT_0c020880,uRam0c020888,(int)*(char *)(_DAT_0c020884 + 2),_DAT_0c020880,0,
                    param_3);
    uVar1 = 3;
  }
  else {
    *(int *)(_DAT_0c020ab4 + 0x50) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

