// FUN_0c9b50ea @ 0xc9b50ea  (thumb)

undefined4
FUN_0c9b50ea(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0ca00710(0x2cdbbfd8,param_4);
  func_0x0ca000b8(uVar1,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
    nfc_stop_card_emulation(param_2);
  }
  return uVar1;
}


