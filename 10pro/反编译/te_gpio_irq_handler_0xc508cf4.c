// te_gpio_irq_handler @ 0xc508cf4  (FUN_0c3a2658)

undefined4 te_gpio_irq_handler(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    uRam2011760c = func_0x0c4c8d58();
  }
  switch(uRam20117518) {
  case 1:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0e48);
    break;
  case 2:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0e78);
    break;
  case 3:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0ea8);
    break;
  case 4:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0ed8);
    break;
  case 5:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0f08);
    break;
  case 6:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0f38);
    break;
  case 7:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc0f68);
    break;
  default:
    func_0x0c4c7fa0(uRam2011760c,0x2cbc02d0);
  }
  func_0x0c4c8628(uRam2011760c,0x150,0x1e0);
  func_0x0c4c9188(uRam2011760c,9,0,0,param_4);
  return uRam2011760c;
}


