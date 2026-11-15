// gap_if_delete_linkey_callback @ 0xc2086f8  (thumb)

void gap_if_delete_linkey_callback(int param_1)

{
  undefined4 uVar1;
  
  if (iRam200ca968 == 0) {
    uVar1 = 0x2c69545e;
  }
  else {
    if (*(int *)(iRam200ca968 + 8) != 0) {
      if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
        return;
      }
      func_0x0c3bfd68(*(int *)(iRam200ca968 + 8),0);
      func_0x0c1bc880(*(undefined4 *)(iRam200ca968 + 8));
      return;
    }
    uVar1 = 0x2c695464;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696819,uVar1);
  return;
}


