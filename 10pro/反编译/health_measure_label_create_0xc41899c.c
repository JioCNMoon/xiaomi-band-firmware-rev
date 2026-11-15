// health_measure_label_create @ 0xc41899c  (FUN_0c3a2658)

void health_measure_label_create(void)

{
  func_0x0c130d20(4,0x2cb900a0,0x2cb8e884,0x2cd1c880);
  uRam2010e560 = 0;
  func_0x0c9d9d5c(0x2cb900bc);
  if (cRam2010e561 == '\0') {
    func_0x0c130d20(4,0x2cb900c8,0x2cb8e884,0x2cd1c880);
    func_0x0c4173bc();
  }
  else {
    func_0x0c130d20(4,0x2cb900f4,0x2cb8e884,0x2cd1c880);
    if (iRam2010e564 != 0) {
      func_0x0c4c8de8();
      iRam2010e564 = 0;
    }
  }
  func_0x0c130d20(4,0x2cb8fff4,0x2cb8e884,0x2cd1c880,cRam2010e55f);
  if (cRam2010e55f != '\0') {
    cRam2010e55f = '\0';
  }
  if (iRam2010e568 != 0) {
    func_0x0c98151c();
    iRam2010e568 = 0;
  }
  uRam2010e56c = 0;
  return;
}


