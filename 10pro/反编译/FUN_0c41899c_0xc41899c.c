// FUN_0c41899c @ 0xc41899c  (thumb)

void FUN_0c41899c(void)

{
  FUN_0c130d20(4,0x2cb900a0,0x2cb8e884,0x2cd1c880);
  uRam2010e560 = 0;
  SeApi_Set_DefaulCard_lower_layer(0x2cb900bc);
  if (cRam2010e561 == '\0') {
    FUN_0c130d20(4,0x2cb900c8,0x2cb8e884,0x2cd1c880);
    FUN_0c4173bc();
  }
  else {
    FUN_0c130d20(4,0x2cb900f4,0x2cb8e884,0x2cd1c880);
    if (iRam2010e564 != 0) {
      func_0x0c4c8de8();
      iRam2010e564 = 0;
    }
  }
  FUN_0c130d20(4,0x2cb8fff4,0x2cb8e884,0x2cd1c880,cRam2010e55f);
  if (cRam2010e55f != '\0') {
    cRam2010e55f = '\0';
  }
  if (iRam2010e568 != 0) {
    FUN_0c98151c();
    iRam2010e568 = 0;
  }
  uRam2010e56c = 0;
  return;
}


