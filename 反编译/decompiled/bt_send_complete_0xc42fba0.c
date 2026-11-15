/* bt_send_complete @ 0xc42fba0 */

void bt_send_complete(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x1d4) = param_3;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1e0) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x1e8) = uVar1;
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x18);
  func_0x0c4c7b0c();
  return;
}

