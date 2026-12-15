// miwear_sar_rcvr_complete_2 @ 0xc74ca74  (thumb)

int miwear_sar_rcvr_complete_2(void)

{
  int iVar1;
  
  iVar1 = iRam2010d244;
  if (iRam2010d244 != 0) {
    iVar1 = *(int *)(iRam2010d244 + 8);
  }
  return iVar1;
}


