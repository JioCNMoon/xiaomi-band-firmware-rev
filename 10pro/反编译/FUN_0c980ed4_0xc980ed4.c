// FUN_0c980ed4 @ 0xc980ed4  (thumb)

undefined4 FUN_0c980ed4(undefined4 param_1)

{
  int iVar1;
  
  iRam2013dbe4 = on_sleep_reminder_create();
  if (iRam2013dbe4 != 0) {
    FUN_0c2ef26c(iRam2013dbe4,param_1);
    __stopPropagation__(iRam2013dbe4,0x2cdb9504);
    iVar1 = FUN_0c2ef4f4(iRam2013dbe4);
    if ((iVar1 == 4) && (cRam2013dbe8 != '\x04')) {
      FUN_0c130d20(6,0x2cca9b5c,0x2cca9b04,0x2cdb9480);
      uRam2013dbe0 = FUN_0c9e5048(0x2cdc3088,&UNK_0ca40de5,0);
    }
    cRam2013dbe8 = (char)iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cca9b6c,0x2cca9b04,0x2cdb94e8);
  return 0xffffffff;
}


