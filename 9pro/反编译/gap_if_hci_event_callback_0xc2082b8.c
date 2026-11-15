// gap_if_hci_event_callback @ 0xc2082b8  (thumb)

void gap_if_hci_event_callback(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 0x7f) == 7)) {
    if (cRam200c8d28 == '\0') {
      func_0x0c06b0e8(6,0x2c695359,0x2c695608,0x2c696842);
    }
    else {
      func_0x0c06b0e8(6,0x2c69533b,0x2c695608,0x2c696842);
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      FUN_0c207cb8();
      FUN_0c2074b8(uVar1);
    }
    func_0x0c3e39a8(0x1b0000);
  }
  return;
}


