// on_le_scan_failed @ 0xc208250  (thumb)

void on_le_scan_failed(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = func_0x0c3c8910();
  func_0x0c06b0e8(6,0x2c6952fc,0x2c695608,0x2c696ae5,iVar1,*(undefined4 *)(iVar2 + 8),cRam200ca838);
  if (((*(int *)(iVar2 + 8) == 1) && (iVar1 == 2)) && (cRam200ca838 != '\0')) {
    func_0x0c3dca68(param_2,0xffffffff);
    cRam200ca838 = '\0';
    bts_service_transport_poll_start();
  }
  return;
}


