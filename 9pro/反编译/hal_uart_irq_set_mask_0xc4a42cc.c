// hal_uart_irq_set_mask @ 0xc4a42cc  (thumb)

undefined4 hal_uart_irq_set_mask(uint param_1)

{
  undefined4 uVar1;
  
  if ((cRam200e9b78 == '\0') || (5 < bRam20096540)) {
    func_0x0c434630(0x42,0x2c7a4747,cRam200e9b78,bRam20096540);
    func_0x0c434630(0x42,0x2c7a4786,param_1 >> 4,param_1 & 0xf);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c4349d0();
    if (bRam20096540 == 0) {
      bRam20096540 = 1;
      uRam20096569 = (char)param_1;
      func_0x0c4b1dcc(0,0x20096569);
    }
    else {
      *(char *)(bRam20096540 + 0x20096540) = (char)param_1;
      bRam20096540 = bRam20096540 + 1;
    }
    func_0x0c4347c8(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


