// _PROMPT2 @ 0xc710b74  (thumb)

undefined4 * _PROMPT2(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)hidd_receive_report_cb(0x82);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x80;
      *puVar1 = puVar2;
      return puVar1;
    }
    FUN_0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


