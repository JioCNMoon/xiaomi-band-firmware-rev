// system_geolocation_onRegister @ 0xc559268  (FUN_0c3a2658)

void system_geolocation_onRegister(void)

{
  undefined4 in_r3;
  
  if (iRam2011cc48 != 0) {
    func_0x0c130d20(6,0x2cbd5b9c,0x2cbd4ddc,0x2cd36aec,in_r3);
    func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 8),1);
    func_0x0c4c7dc8(0,*(undefined4 *)(iRam2011cc48 + 8));
    func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0xc),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x10),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x1c),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x24),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0xbc),1);
    if (iRam2011cc30 != 0) {
      func_0x0c2239dc();
    }
    *(ushort *)(*(int *)(iRam2011cc48 + 4) + 0x18) =
         *(ushort *)(*(int *)(iRam2011cc48 + 4) + 0x18) & 0xfe7f | 0x80;
    return;
  }
  func_0x0c130d20(3,0x2cbd5b7c,0x2cbd4ddc,0x2cd36aec,in_r3);
  return;
}


