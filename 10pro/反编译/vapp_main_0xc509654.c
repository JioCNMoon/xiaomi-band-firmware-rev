// vapp_main @ 0xc509654  (FUN_0c3a2658)

void vapp_main(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam20117638 == 0) {
    iRam20117638 = func_0x0c981450(0x1d0002,&UNK_0c5c9725,0);
  }
  else {
    func_0x0c130d20(3,0x2cbc024c,0x2cbb5dbc,0x2cd2c4fc);
  }
  uVar1 = te_gpio_irq_handler(param_1,0);
  uVar2 = func_0x0c125c38(0x2cbc1374);
  uRam20117608 = func_0x0c40a6c4(uVar1,uVar2,0,0,0);
  func_0x0c40a9a4(uRam20117608,0xffffff);
  func_0x0c4c83f8(uRam20117608,0,0);
  func_0x0c508da4(uVar1,0);
  return;
}


