// hal_gpio_pin_set @ 0xc2fb8b0  (FUN_0c3a2658)

undefined4 hal_gpio_pin_set(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7576ec();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb553dc,0x2ccff49c,iVar1,in_r3);
  }
  return 1;
}


