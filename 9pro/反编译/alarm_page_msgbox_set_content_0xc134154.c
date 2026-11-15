// alarm_page_msgbox_set_content @ 0xc134154  (thumb)

undefined4 * alarm_page_msgbox_set_content(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x2c65721c;
  do {
    puVar2 = (undefined4 *)*puVar3;
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = free_incoming_data(*puVar2,param_1);
    puVar3 = puVar3 + 1;
  } while (iVar1 == 0);
  return puVar2;
}


