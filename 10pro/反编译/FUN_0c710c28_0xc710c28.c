// FUN_0c710c28 @ 0xc710c28  (thumb)

undefined4 * FUN_0c710c28(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)hidd_receive_report_cb(0x22);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x20;
      puVar3 = (undefined2 *)hidd_receive_report_cb(0x82);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x80;
        *puVar1 = puVar2;
        puVar1[1] = puVar3;
        return puVar1;
      }
      FUN_0c5f9cf0(puVar2);
    }
    FUN_0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


