// share_device_start_searching @ 0xc134514  (thumb)

undefined4 share_device_start_searching(void)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  func_0x0c452054();
  if ((iRam200bd5f4 == 0) && (iVar1 = func_0x0c452078(), iVar1 != 0)) {
    func_0x0c452100();
  }
  else {
    func_0x0c452100();
    iVar1 = report_share_device_player_data_to_ui(auStack_14);
    if (iVar1 == 0) {
      return auStack_14[0];
    }
  }
  return 0;
}


