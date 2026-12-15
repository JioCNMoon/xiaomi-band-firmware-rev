// sleep_hrv_switch_2 @ 0xc6bc854  (thumb)

void sleep_hrv_switch_2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam20108df8 + 0x34))();
  if (cRam20108df5 == '\0') {
    if (iVar1 != 0) {
      FUN_0c6bdc34(5,0);
      FUN_0c8a991c(0x430006);
      iVar2 = (**(code **)(iRam20108df8 + 0x30))(0,1);
      if (((iVar2 != 0) && (iVar3 = (**(code **)(iRam20108df8 + 0x54))(), iVar3 != 0)) &&
         (iVar2 = (**(code **)(iRam20108df8 + 0x40))(iVar2,0), iVar2 == 0)) {
        FUN_0ca4ef40(6,0,0x2cc6ae08,0x2cbd1080,0x2cdd1080);
        FUN_0c8f7474(0xf0011,0,0);
      }
    }
  }
  else if (iVar1 == 0) {
    FUN_0c8f7474(0xf0015,0,0);
    cRam20108df5 = (char)iVar1;
    return;
  }
  cRam20108df5 = (char)iVar1;
  return;
}


