// bts_ble_disconnect @ 0xc2085f8  (thumb)

void bts_ble_disconnect(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c06b0e8(6,0x2c695441,0x2c69902c,0x2c696bb1);
  if (iRam200ca968 == 0) {
    uVar1 = 0x2c69545e;
  }
  else {
    if (*(int *)(iRam200ca968 + 8) != 0) {
      if (sRam200ca78a == 0x2cf) {
        func_0x0c3bfe44(*(int *)(iRam200ca968 + 8),0);
        func_0x0c1bc880(*(undefined4 *)(iRam200ca968 + 8));
      }
      uRam200ca8ba = 0;
      if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
        uRam200ca8ba = 0;
        return;
      }
      func_0x0c3bff20(*(undefined4 *)(iRam200ca968 + 8),0);
      func_0x0c1bc880(*(undefined4 *)(iRam200ca968 + 8));
      return;
    }
    uVar1 = 0x2c695464;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696bb1,uVar1);
  return;
}


