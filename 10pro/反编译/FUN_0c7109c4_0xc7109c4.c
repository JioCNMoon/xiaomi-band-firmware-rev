// FUN_0c7109c4 @ 0xc7109c4  (thumb)

undefined4 * FUN_0c7109c4(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  puVar1 = (undefined2 *)hidd_receive_report_cb();
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0c5f9cf0();
  }
  else {
    *puVar1 = 0x10;
    puVar2 = (undefined2 *)hidd_receive_report_cb(0x22);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x20;
      *unaff_r4 = unaff_r5;
      unaff_r4[1] = puVar1;
      unaff_r4[2] = puVar2;
      return unaff_r4;
    }
    FUN_0c5f9cf0();
    FUN_0c5f9cf0(puVar1);
  }
  FUN_0c5f9cf0();
  return (undefined4 *)0x0;
}


