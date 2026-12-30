// uv_brightness @ 0xc710aa4  (thumb)

undefined4 * uv_brightness(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined1 *)hidd_receive_report_cb(0x21);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined2 *)hidd_receive_report_cb(0x42);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x40;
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


