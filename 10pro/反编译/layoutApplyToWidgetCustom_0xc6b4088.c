// layoutApplyToWidgetCustom @ 0xc6b4088  (thumb)

undefined4 * layoutApplyToWidgetCustom(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    bthci_send(puVar1,0,0x2c);
  }
  return puVar1;
}


