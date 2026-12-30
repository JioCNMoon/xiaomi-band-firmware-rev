// Read_Page_Timeout @ 0xc509724  (thumb)

void Read_Page_Timeout(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam20117608;
  if (*param_1 != 0x1d0002) {
    return;
  }
  uVar2 = FUN_0c125c38(0x2cbc1374);
  FUN_0c40a950(uVar1,uVar2);
  te_gpio_irq_handler(uRam20117634,1);
  FUN_0c508da4(uRam2011760c,1);
  return;
}


