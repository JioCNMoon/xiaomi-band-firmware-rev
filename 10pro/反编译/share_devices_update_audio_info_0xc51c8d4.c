// share_devices_update_audio_info @ 0xc51c8d4  (FUN_0c3a2658)

void share_devices_update_audio_info
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(param_1 + 0xc),0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbc5540,0x2cbc5528,0x2cd2d670);
    if (iRam20118404 != 0) {
      func_0x0c4c8c08();
    }
    iRam20118404 = 0;
    uRam201183fc = 0;
    return;
  }
  func_0x0c4c9188(iVar1,9,0);
  switch(cRam201183fd) {
  case '\0':
    func_0x0c4c8c08(iRam20118404);
    iRam20118404 = 0;
    uRam201183fc = 0;
    func_0x0c4056cc(0xe);
    func_0x0c9aeb4c(0x2cbc55d0,0);
    return;
  case '\x01':
    func_0x0c4c7fa0(iVar1,0x2cbc55ac);
    cRam201183fd = cRam201183fd + -1;
    break;
  case '\x02':
    func_0x0c4c7fa0(iVar1,0x2cbc5588);
    cRam201183fd = cRam201183fd + -1;
    break;
  case '\x03':
    if (iRam20118400 != 0) {
      func_0x0c4c8de8();
      iRam20118400 = 0;
    }
    func_0x0c4c7fa0(iVar1,0x2cbc5564);
  default:
    cRam201183fd = cRam201183fd + -1;
  }
  return;
}


