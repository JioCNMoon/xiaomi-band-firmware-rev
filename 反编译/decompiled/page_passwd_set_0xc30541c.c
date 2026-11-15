/* page_passwd_set @ 0xc30541c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 page_passwd_set(int param_1)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c12a864(uRam0c305468,param_1);
  }
  else {
    if (*(int *)(_DAT_0c305460 + param_1 * 0x10) != 0) {
      iVar1 = func_0x0c2f03d8();
      if (iVar1 == 0) {
        func_0x0c12a864(uRam0c305464,param_1);
        return 0;
      }
      return 0xfffffff7;
    }
    func_0x0c12a864(uRam0c30546c,param_1);
  }
  return 0xfffffffc;
}

