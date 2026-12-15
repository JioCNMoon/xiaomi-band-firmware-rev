// miwear_sar_rx_rcvr_handler_8 @ 0xc7453b0  (thumb)

void miwear_sar_rx_rcvr_handler_8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((-1 < param_3) && (param_3 < iRam2010ce60)) {
    iVar1 = param_3 * 0x18;
    if ((*(char *)(iVar1 + 0x2010ce78) == '\0') &&
       ((FUN_0c5f7534(param_2,0,*(undefined4 *)(param_3 * 0x18 + 0x2010ce64),
                      *(undefined4 *)(iVar1 + 0x2010ce68),0,*(undefined1 *)(iVar1 + 0x2010ce70)),
        *(int *)(iVar1 + 0x2010ce6c) != 1 || (param_2 = FUN_0c5f7a38(param_2), param_2 != 0)))) {
      func_0x0c5964a8(param_2,&UNK_0c745435);
      func_0x0c595e50(param_2,&UNK_0c745435,7,param_3);
      (*(code *)0x1c029345)(param_2,4);
      return;
    }
  }
  return;
}


