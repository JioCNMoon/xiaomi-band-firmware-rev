// miwear_sar_rx_rcvr_handler @ 0xc7453b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((-1 < param_3) && (param_3 < *_DAT_0c745428)) {
    iVar1 = _DAT_0c74542c + param_3 * 0x18;
    if ((*(char *)(iVar1 + 0x14) == '\0') &&
       ((func_0x0c5f7534(param_2,0,*(undefined4 *)(_DAT_0c74542c + param_3 * 0x18),
                         *(undefined4 *)(iVar1 + 4),0,*(undefined1 *)(iVar1 + 0xc)),
        *(int *)(iVar1 + 8) != 1 || (param_2 = func_0x0c5f7a38(param_2), param_2 != 0)))) {
      func_0x0c5964a8(param_2,_DAT_0c745430);
      func_0x0c595e50(param_2,_DAT_0c745430,7,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964bc)(param_2,4);
      return;
    }
  }
  return;
}


