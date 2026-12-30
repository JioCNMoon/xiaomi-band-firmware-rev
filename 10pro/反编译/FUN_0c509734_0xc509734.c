// FUN_0c509734 @ 0xc509734  (thumb)

void FUN_0c509734(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 uVar2;
  
  uVar2 = *in_r3;
  uVar1 = FUN_0c125c38(0x2cbc1374);
  FUN_0c40a950(uVar2,uVar1);
  te_gpio_irq_handler(uRam20117634,1);
  FUN_0c508da4(uRam2011760c,1);
  return;
}


