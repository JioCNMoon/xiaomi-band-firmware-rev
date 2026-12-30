// hal_gpio_pin_get_val @ 0xc2fb84a  (FUN_0c3a2658)

undefined4 hal_gpio_pin_get_val(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c75731c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb5539c,0x2ccff4d4,iVar1,in_r3);
  }
  return 1;
}


