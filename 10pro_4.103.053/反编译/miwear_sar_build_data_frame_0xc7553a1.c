// miwear_sar_build_data_frame @ 0xc7553a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((-1 < param_3) && (param_3 < *_DAT_0c75540c)) {
    iVar1 = _DAT_0c755410 + param_3 * 0x18;
    if (*(char *)(iVar1 + 0x14) == '\0') {
      func_0x0c5f7534(param_2,0,*(undefined4 *)(_DAT_0c755410 + param_3 * 0x18),
                      *(undefined4 *)(iVar1 + 4),0,*(undefined1 *)(iVar1 + 0xc));
      iVar1 = func_0x0c5f7a38(param_2);
      if (iVar1 != 0) {
        func_0x0c5964a8(iVar1,_DAT_0c755414);
        func_0x0c595e50(iVar1,_DAT_0c755414,7,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c5964bc)(iVar1,4);
        return;
      }
    }
  }
  return;
}


