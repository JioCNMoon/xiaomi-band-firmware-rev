// ALWAYS @ 0xc710a4c  (thumb)

undefined1 * ALWAYS(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)hidd_receive_report_cb(0x10);
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)hidd_receive_report_cb(0x20);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined1 **)(puVar1 + 8) = puVar2;
      *puVar1 = 0;
      return puVar1;
    }
    FUN_0c5f9cf0(puVar1);
  }
  return (undefined1 *)0x0;
}


