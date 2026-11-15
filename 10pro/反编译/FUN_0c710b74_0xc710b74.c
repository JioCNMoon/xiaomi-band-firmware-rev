// FUN_0c710b74 @ 0xc710b74  (FUN_0c3a2658)

undefined4 * FUN_0c710b74(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined4 *)reminder_data_list_add(4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)reminder_data_list_add(0x82);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x80;
      *puVar1 = puVar2;
      return puVar1;
    }
    func_0x0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


