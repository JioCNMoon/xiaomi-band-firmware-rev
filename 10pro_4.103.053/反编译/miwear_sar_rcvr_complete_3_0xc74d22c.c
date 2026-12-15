// miwear_sar_rcvr_complete_3 @ 0xc74d22c  (thumb)

undefined4 miwear_sar_rcvr_complete_3(void)

{
  int iVar1;
  
  if ((*(char *)(iRam2010d248 + 0x49) == '\0') &&
     (*(undefined4 **)(iRam2010d248 + 0x38) != (undefined4 *)0x0)) {
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x38));
    if (iVar1 != 0) {
      return 7;
    }
    return 4;
  }
  return 4;
}


