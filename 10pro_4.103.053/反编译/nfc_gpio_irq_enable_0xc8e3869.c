// nfc_gpio_irq_enable @ 0xc8e3869  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_gpio_irq_enable(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c1a00b4(param_1,1,_DAT_0c8e38bc);
  iVar2 = func_0x0c597228(*puVar1);
  if (iVar2 == 0) {
    func_0x0c19e0bc(param_1);
    return 1;
  }
  func_0x0c19e294(param_1,iVar2);
  func_0x0c19e5e0(param_1,_DAT_0c8e38c0);
  iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar3 < 1) {
    iVar2 = func_0x0c8e3600(param_1,iVar2);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  return 1;
}


