/* alipay_refresh_qrcode @ 0xc7dd9e8 */

undefined4 alipay_refresh_qrcode(int param_1)

{
  if (*(int *)(param_1 + 8) != 0x10000000) {
    return 0;
  }
  func_0x0c7de9c4(*(undefined4 *)(*(int *)(param_1 + 4) + 8));
  return 0;
}

