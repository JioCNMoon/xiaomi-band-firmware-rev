// gps_log_file_push_back @ 0xc009646  (thumb)

uint gps_log_file_push_back(undefined4 param_1,ushort param_2)

{
  bool bVar1;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  byte unaff_r6;
  ushort uStack0000000e;
  
  uStack0000000e = param_2 | 3;
  FUN_0c006504();
  w11xx_check_dataready(100);
  BreamHandler_Uninit(0,1,0);
  BreamHandler_Uninit(1,1,0);
  FUN_0c00882c(0);
  *unaff_r5 = unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  return (uint)unaff_r6;
}


