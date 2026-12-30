// FUN_0c228e54 @ 0xc228e54  (thumb)

void FUN_0c228e54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  uRam200cb72c = 0;
  uRam200cb738 = param_1;
  uRam200cb73c = param_2;
  if (iRam200cb730 != 0) {
    pcVar1 = *(code **)(iRam200cb730 + 0x4c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iRam200cb730,0,*(undefined4 *)(iRam200cb730 + 0x54),pcVar1,param_4);
    }
    FUN_0c3dcb1c(iRam200cb730);
    if (iRam200cb730 != 0) {
      FUN_0c1d8498();
    }
    iRam200cb730 = 0;
  }
  uRam200cb7e4 = 0;
  FUN_0c22899c();
  FUN_0c06b0e8(6,0x2c69f61f,0x2c69592c,0x2c6a0cc7);
  return;
}


