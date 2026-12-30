// TOUCH_DOUBLE_CLICK @ 0xc7108a0  (thumb)

undefined4 * TOUCH_DOUBLE_CLICK(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)hidd_receive_report_cb(0x12);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x10;
      puVar3 = (undefined2 *)hidd_receive_report_cb(0x22);
      if (puVar3 == (undefined2 *)0x0) {
        FUN_0c5f9cf0(puVar2);
      }
      else {
        *puVar3 = 0x20;
        puVar4 = (undefined2 *)hidd_receive_report_cb(0x22);
        if (puVar4 != (undefined2 *)0x0) {
          *puVar4 = 0x20;
          *puVar1 = puVar2;
          puVar1[1] = puVar3;
          puVar1[2] = puVar4;
          return puVar1;
        }
        FUN_0c5f9cf0(puVar2);
        FUN_0c5f9cf0(puVar3);
      }
    }
    FUN_0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


