// FUN_0c9d6d0c @ 0xc9d6d0c  (thumb)

void FUN_0c9d6d0c(undefined4 param_1)

{
  if (cRam20140121 == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2ccb4b7c,0x2ccb4b1c,0x2cdbf348,param_1);
  if ((cRam20140120 != '\0') && (cRam20140121 != '\0')) {
    FUN_0c130d20(6,0x2ccb4ba0,0x2ccb4b1c,0x2cdbf328,param_1);
    cRam20140120 = '\0';
    FUN_0c981584(0x15,0);
  }
  cRam20140121 = 0;
  backOut(&UNK_0ca96c7d);
  return;
}


