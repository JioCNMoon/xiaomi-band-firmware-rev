/* ble_util_buf_acl_tx_elt_get_patch @ 0xc7574b6 */

undefined4 ble_util_buf_acl_tx_elt_get_patch(undefined4 *param_1)

{
  char in_ZR;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  if (in_ZR == '\0') {
    return 0x101;
  }
  uStack_14 = *param_1;
  uStack_10 = *(undefined2 *)(param_1 + 1);
  uStack_e = 0x200;
  uStack_c = 2;
  func_0x0c7511b0(0,&uStack_14);
  return 0;
}

