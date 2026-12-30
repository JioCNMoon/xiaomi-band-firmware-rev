// FUN_0c5f2e08 @ 0xc5f2e08  (thumb)

undefined4 FUN_0c5f2e08(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(3,0x2cbfd878,0x2cbfc1cc);
  if (cRam20124ca8 == '\0') {
    func_0x0c4c8980(0x20124bf8,0,0xb0);
    if (iRam20124a9c == 0) {
      iRam20124a9c = report_screen_on_count_power_event(0x270);
      FUN_0c21c9a0();
    }
    if (iRam20124a98 == 0) {
      iRam20124a98 = report_screen_on_count_power_event(0x88);
      FUN_0c223994(iRam20124a9c);
    }
    iVar1 = FUN_0c223b84(iRam20124a98,&UNK_0c6b2dcd,1000,0,500,0);
    if (iVar1 != 0) {
      uVar2 = FUN_0c21e1b4();
      FUN_0c130d20(3,0x2cbfd894,0x2cbfc1cc,uVar2);
    }
    FUN_0c2214e8(iRam20124a9c,0x20124a28,&UNK_0c6b2c31);
    iVar1 = FUN_0c2264f4(iRam20124a9c,0x20124bf8,0x2cd45110,0,&UNK_0c6b2c61);
    if (iVar1 < 0) {
      FUN_0c5ed29c(0x2cbfd8b4);
      FUN_0c2239dc(iRam20124a98);
      return 0;
    }
    FUN_0c135d0c(300000);
    FUN_0c5ed29c(0x2cbfd8c8);
    cRam20124ca8 = '\x01';
    iVar1 = FUN_0c21b9a4(iRam20124a9c,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbfd8dc,0x2cbfc1cc);
      return 0;
    }
  }
  else {
    FUN_0c130d20(4,0x2cbfd8fc,0x2cbfc1cc);
  }
  return 1;
}


