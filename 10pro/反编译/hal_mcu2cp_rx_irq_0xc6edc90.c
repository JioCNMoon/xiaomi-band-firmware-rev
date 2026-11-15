// hal_mcu2cp_rx_irq @ 0xc6edc90  (FUN_0c3a2658)

void hal_mcu2cp_rx_irq(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 auStack_9 [9];
  
  auStack_9[0] = 10;
  if (param_3 == '\0') {
    func_0x0c6f2508(0x2cd88178,0x24,auStack_9,1);
  }
  else {
    iVar1 = func_0x0c6eda8c(param_1,param_2);
    if (iVar1 != 0) {
      func_0x0c6f2da4(0x2cd8811c,0x2cd87ef4,0x2cd87ee9,0x2cd88280,0x85);
      func_0x0c6f2508(0x2cd88150,0x24,auStack_9,1);
    }
  }
  return;
}


