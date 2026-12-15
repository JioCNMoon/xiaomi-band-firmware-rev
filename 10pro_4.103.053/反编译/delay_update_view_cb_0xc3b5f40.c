// delay_update_view_cb @ 0xc3b5f40  (thumb)

undefined4 * delay_update_view_cb(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a34ec(puVar1,param_2);
    puVar1[0xe] = 0;
    puVar1[0xf] = 3;
    *puVar1 = 0x2cda49c8;
    puVar1[0x10] = puVar1 + 0x10;
    puVar1[0x11] = puVar1 + 0x10;
    puVar1[0x12] = 0;
  }
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  return puVar1;
}


