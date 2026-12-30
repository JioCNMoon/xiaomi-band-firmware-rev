// FUN_0c238364 @ 0xc238364  (thumb)

void FUN_0c238364(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[6] = 0;
    FUN_0c23759c();
    FUN_0c06b0e8(6,0x2c6a53c5,0x2c6a5183,0x2c6a8499,*(undefined1 *)(param_1 + 2),param_1[1],*param_1
                 ,*(undefined1 *)(param_1 + 10),param_1[5]);
    if (((*(char *)(param_1 + 2) == '\0') && (*(char *)(param_1 + 10) == '\x01')) &&
       (iVar1 = FUN_0c2382bc(param_1), iVar1 != 0)) {
      bt_drv_tx_pwr_init();
    }
  }
  return;
}


