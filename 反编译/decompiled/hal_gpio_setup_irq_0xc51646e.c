/* hal_gpio_setup_irq @ 0xc51646e */

void hal_gpio_setup_irq(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  func_0x0c223a30(uRam0c5164b0);
  puVar1 = puRam0c5164b8;
  *puRam0c5164b4 = 0;
  *puVar1 = 0;
  func_0x0c9b6e4c();
  iVar2 = func_0x0c9b2330();
  if ((iVar2 == 5000) && (iVar2 = func_0x0c533824(), iVar2 != 0)) {
    func_0x0c9b32e4(uRam0c5164bc);
    return;
  }
  return;
}

