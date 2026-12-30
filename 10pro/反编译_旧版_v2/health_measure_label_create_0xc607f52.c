// health_measure_label_create @ 0xc607f52  (FUN_0c3a2658)

void health_measure_label_create
               (undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  if (cRam2012556c != '\0') {
    cRam2012556c = param_3;
  }
  cRam2012556e = param_3;
  if (iRam20125568 != 0) {
    func_0x0c12aea0();
    iRam20125568 = 0;
  }
  if (iRam20125564 != 0) {
    func_0x0c12aea0();
    iRam20125564 = 0;
  }
  if (iRam20125574 != 0) {
    func_0x0c138ff8();
    iRam20125574 = 0;
  }
  if (iRam20125570 != 0) {
    func_0x0c138ff8();
    iRam20125570 = 0;
  }
  func_0x0c130d20(1,0x2cc0436c,0x2cd470a0,0xc1,param_4);
  return;
}


