// interconnect_control_cmd @ 0xc1c1348  (thumb)

undefined4 interconnect_control_cmd(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200b3750;
  if (param_1 != 0) {
    iVar1 = send_search_devices_cmd();
  }
  if (iVar1 == 0) {
    iVar1 = iRam200b3750;
  }
  return *(undefined4 *)(iVar1 + 8);
}


