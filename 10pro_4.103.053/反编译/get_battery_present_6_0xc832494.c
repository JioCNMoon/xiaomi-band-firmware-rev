// get_battery_present_6 @ 0xc832494  (thumb)

void get_battery_present_6(void)

{
  int iVar1;
  
  if (iRam201159f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded648,0x2ccbe4d8);
    return;
  }
  iVar1 = FUN_0c895d3c();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x30) == 0)) ||
     (iVar1 = func_0x0c597210(*(int *)(iVar1 + 0x30),1), iVar1 == 0)) {
    uRam20115909 = 0;
  }
  else {
    func_0x0c596ea8(iVar1,0,0,1);
    func_0x0c595e50(iVar1,0xc8316f5,0xd,0);
    if (iRam20115a04 != 0) {
      (*(code *)0x2c5ca5)(iRam20115a04,0xff,0);
      return;
    }
  }
  return;
}


