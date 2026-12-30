// ble_util_buf_acl_tx_free_patch @ 0xc75751c  (thumb)

undefined4 ble_util_buf_acl_tx_free_patch(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)ctrl_data_init(0xc);
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  uVar2 = FUN_0c75216c(&UNK_0c812815);
  return uVar2;
}


