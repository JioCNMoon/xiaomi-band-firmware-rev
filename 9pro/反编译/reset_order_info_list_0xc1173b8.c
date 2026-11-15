// reset_order_info_list @ 0xc1173b8  (thumb)

void reset_order_info_list(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uVar2 = param_4;
    if (iRam200bcde4 != 0) {
      FUN_0c10e620();
      param_4 = 0;
      iRam200bcde4 = 0;
    }
    func_0x0c4349f0(0x200bcddc,param_2,0x108,param_4,uVar2);
    iRam200bcde4 = FUN_0c10e820(uRam200bcde0);
    if (iRam200bcde4 != 0) {
      func_0x0c4349f0(iRam200bcde4,*(undefined4 *)(param_2 + 8),uRam200bcde0);
    }
  }
  if (param_1 == 3) {
    if (iRam200bcd40 == 2) {
      return;
    }
    if (iRam200bcd40 == 0xff) {
      return;
    }
    iRam200bcd40 = 2;
    if (iRam200bcde4 != 0) {
      FUN_0c10e620();
      iRam200bcde4 = 0;
    }
    func_0x0c4349c0(0x200bcddc,0,0x108);
  }
  else {
    if (3 < param_1) {
      if (param_1 != 0x22) {
        return;
      }
      if (iRam200bcde4 != 0) {
        FUN_0c10e620();
        iRam200bcde4 = 0;
      }
      func_0x0c4349c0(0x200bcddc,0,0x108);
      FUN_0c10f2e4(0x22,0x200bcddc);
      return;
    }
    if (param_1 == 1) {
      if ((bRam200bbe98 & 0xfb) != 0) {
        return;
      }
      button_event_cb(1);
      iRam200bcd40 = 1;
      return;
    }
    if (param_1 != 2) {
      return;
    }
  }
  if ((bRam200bbe98 != 0) && (iVar1 = on_stop(), iVar1 == 0)) {
    uRam200bcd44 = 1;
  }
  return;
}


