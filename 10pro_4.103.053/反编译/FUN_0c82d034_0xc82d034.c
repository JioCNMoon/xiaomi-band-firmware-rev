// FUN_0c82d034 @ 0xc82d034  (thumb)

void FUN_0c82d034(void)

{
  FUN_0ca4ef40(6,0,0x2ccabf10,0x2ccb1358,0x2cded0c0);
  if (cRam2011582a != '\0') {
    cRam2011582a = '\0';
    if (iRam201157a0 != 0) {
      (**(code **)(iRam201157a0 + 0xc))(iRam201157a0,1);
    }
    if (iRam20115834 != 0) {
      FUN_0c90f194(0);
      FUN_0c81ea58();
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x110))(iRam201157a0,iRam20115834,0);
      }
      if (iRam20115798 != 0) {
        func_0x0c596ec8();
        iRam20115798 = 0;
      }
      (*(code *)0x2c6c89)(uRam2011583c,&UNK_0c82d245);
      return;
    }
  }
  return;
}


