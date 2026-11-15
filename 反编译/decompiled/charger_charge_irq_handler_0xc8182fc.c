/* charger_charge_irq_handler @ 0xc8182fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * charger_charge_irq_handler(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_3 + 0x1f);
  *(undefined4 *)(uint)bVar1 = _DAT_0c818314;
  func_0x0c15caa8();
  return (undefined4 *)(uint)bVar1;
}

