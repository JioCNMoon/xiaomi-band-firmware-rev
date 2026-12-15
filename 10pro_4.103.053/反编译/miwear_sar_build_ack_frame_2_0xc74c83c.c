// miwear_sar_build_ack_frame_2 @ 0xc74c83c  (thumb)

int miwear_sar_build_ack_frame_2(void)

{
  int iVar1;
  
  iVar1 = iRam2010d244;
  if (iRam2010d244 != 0) {
    iVar1 = *(int *)(iRam2010d244 + 8);
  }
  return iVar1;
}


