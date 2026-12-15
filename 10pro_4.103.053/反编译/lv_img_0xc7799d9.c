// lv_img @ 0xc7799d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_img(void)

{
  int iVar1;
  
  iVar1 = func_0x0c76b72c();
  if (iVar1 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c779a18,_LAB_0c779a14,_LAB_0c779a10);
    if (*_LAB_0c779a1c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595ea4)();
      return;
    }
  }
  return;
}


