// FUN_0c115d90 @ 0xc115d90  (thumb)

void FUN_0c115d90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0x4001) {
    if (iRam200bcd40 == 2) {
      FUN_0c10f2e4(0x21,0x200bcddc,param_3,2,param_4);
      iRam200bcd40 = 0;
    }
    else {
      FUN_0c10f2e4(0x11,0x200bcddc,param_3,iRam200bcd40,param_4);
    }
    if (iRam200bcde4 != 0) {
      FUN_0c10e620();
      iRam200bcde4 = 0;
    }
  }
  return;
}


