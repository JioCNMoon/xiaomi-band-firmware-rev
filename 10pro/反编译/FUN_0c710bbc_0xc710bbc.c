// FUN_0c710bbc @ 0xc710bbc  (thumb)

undefined4 * FUN_0c710bbc(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined1 *)hidd_receive_report_cb(0x21);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined2 *)hidd_receive_report_cb(0x12);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x10;
        *puVar1 = puVar3;
        puVar1[1] = puVar2;
        *(undefined1 *)(puVar1 + 2) = 0;
        return puVar1;
      }
      FUN_0c5f9cf0(puVar2);
    }
    FUN_0c5f9cf0(puVar1);
  }
  return (undefined4 *)0x0;
}


