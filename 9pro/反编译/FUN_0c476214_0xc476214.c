// FUN_0c476214 @ 0xc476214  (thumb)

void FUN_0c476214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)uRam200bc748;
  if ((int)(uVar2 << 0x19) < 0) {
    if ((int)(uVar2 << 0x18) < 0) {
      uVar1 = 0xffbf;
    }
    else {
      uVar1 = 0xffaf;
    }
    uRam200bc748 = uRam200bc748 & uVar1;
    if (iRam200bc824 != 0) {
      FUN_0c10e620();
    }
    iRam200bc824 = iRam200bc820;
    iRam200bc820 = 0;
  }
  else if (((cRam200bc878 == '\x05') && (cRam200bc878 = '\x06', cRam200bc76a == '\x05')) &&
          (cRam200bc76e != cRam200bc76d)) {
    uRam200bc748 = (ushort)(uVar2 | 1);
    uRam200bc850 = param_1;
    get_widget_v3_group_list(0x200bc840,1,2,uVar2 | 1,param_4);
  }
  else {
    FUN_0c4761d8();
  }
  return;
}


