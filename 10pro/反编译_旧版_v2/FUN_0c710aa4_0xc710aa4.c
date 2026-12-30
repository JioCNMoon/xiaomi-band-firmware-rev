// FUN_0c710aa4 @ 0xc710aa4  (FUN_0c3a2658)

undefined4 * FUN_0c710aa4(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)reminder_data_list_add(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined1 *)reminder_data_list_add(0x21);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined2 *)reminder_data_list_add(0x42);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x40;
        *puVar1 = puVar2;
        puVar1[1] = puVar3;
        return puVar1;
      }
      func_0x0c5f9cf0(puVar2);
    }
    func_0x0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


